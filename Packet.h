#pragma once

#ifndef __PACKET_H__
#define __PACKET_H__


enum class PacketType
{
    Move = 0,   // 클라이언트 -> 서버: 이동 방향
    Position,   // 서버 -> 클라이언트: 플레이어 위치
    C2S_File,   // 파일 전송
    S2C_File,   // 파일 요청
    Max
};

//방법 1.
//S2C_File을 만들 때,
//Data -> 파일 사이즈를 먼저 보내고 그 다음을 쭉 보냄.

//방법 2.
//파일을 먼저 보내고 짜른 형태로 보낸다. 그 후 다 보냈는지 신호를 보냄.


#pragma pack(push, 1)

// 공통 헤더: Size(데이터 크기) + Code(패킷 종류)
// 4(long) + 2(short)

struct PacketHeader
{
    unsigned long Size;
    unsigned short Code;
};

// 이동 방향 데이터 (클라이언트 -> 서버)
struct MoveData
{
    char Dir;   // 'W', 'A', 'S', 'D'
};

// 위치 데이터 (서버 -> 클라이언트)
struct PositionData
{
    int X;
    int Y;
};

#pragma pack(pop)

#endif // __PACKET_H__