#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EE741F9DB5EF83D8.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/DataSharing/NpcActionSpace/NpcActionScoreFailure.h"

namespace System { class String; }

#define A70F5E652D15B58E_A3E2D202E72155BE_OFFSET UNITYSDK_OFFSET(0x9EBB5F0)
#define A70F5E652D15B58E_A96D232DF9AE60EC_OFFSET UNITYSDK_OFFSET(0x9EBB840)
#define A70F5E652D15B58E_B2AD75593946B919_OFFSET UNITYSDK_OFFSET(0x9EBB770)
#define A70F5E652D15B58E_BD0E925945BBA464_OFFSET UNITYSDK_OFFSET(0x9EBB600)

inline static constexpr unsigned int A70F5E652D15B58E_TypeDefinitionIndex = 23287;

struct alignas(8) A70F5E652D15B58E
{
	::miHoYo::HYG::DataSharing::NpcActionSpace::NpcActionScoreFailure A22FCFF6294A7AB5; // 0x10
	::System::Byte _padding0[0x4];
	::System::String* F638C44A039FB1E6; // 0x18
	::System::Boolean FD67C1780705AC38; // 0x20
	::System::Byte _padding1[0x3];
	::System::Single E910CC2D7C12C854; // 0x24
	::System::Single F25BCCA8A5722CC2; // 0x28
	::System::Single B782F0E622A6C8DD; // 0x2C
	::System::Single F1EDE9C54EE8791F; // 0x30
	::System::Single BDA4A1EFB33AD11A; // 0x34
	::System::Single ADAFD3C833DC6898; // 0x38
	::System::Single E1C6BC2051B56ACC; // 0x3C
	::UnityEngine::Vector3 F88156C72EB68B8F; // 0x40
	::UnityEngine::Vector3 F7F2AABD3545DE00; // 0x4C
	::UnityEngine::Vector3 A81BABB953C88FC8; // 0x58
	::System::Byte _padding2[0x4];
	::System::UInt64 E0F0831143C5DBD6; // 0x68
	::System::UInt64 EE6B452260429BCE; // 0x70
	::System::Int32 E7509511F4E6184D; // 0x78
	::System::Int32 B932845607EFF56F; // 0x7C
	::EE741F9DB5EF83D8 ACF48B430CCC27CD; // 0x80
	::EE741F9DB5EF83D8 E96CADFBFC87ABF2; // 0xA0

	::System::Boolean A3E2D202E72155BE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A70F5E652D15B58E_A3E2D202E72155BE_OFFSET))(this);
	}

	/*
	static ::A70F5E652D15B58E BD0E925945BBA464(::UnityEngine::Vector3 F9EF1CDB5AE4F0DF)
	{
		return ((::A70F5E652D15B58E(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + A70F5E652D15B58E_BD0E925945BBA464_OFFSET))(F9EF1CDB5AE4F0DF);
	}
	*/

	::System::String* B2AD75593946B919()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A70F5E652D15B58E_B2AD75593946B919_OFFSET))(this);
	}

	/*
	static ::A70F5E652D15B58E A96D232DF9AE60EC(::miHoYo::HYG::DataSharing::NpcActionSpace::NpcActionScoreFailure E8C5157633D4CECE, ::UnityEngine::Vector3 F9EF1CDB5AE4F0DF, ::System::String* BB78E6FF30C50DDC)
	{
		return ((::A70F5E652D15B58E(*)(::miHoYo::HYG::DataSharing::NpcActionSpace::NpcActionScoreFailure, ::UnityEngine::Vector3, ::System::String*))((::PBYTE)hIl2Cpp + A70F5E652D15B58E_A96D232DF9AE60EC_OFFSET))(E8C5157633D4CECE, F9EF1CDB5AE4F0DF, BB78E6FF30C50DDC);
	}
	*/
};
