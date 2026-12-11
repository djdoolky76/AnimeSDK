#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/NewMoveCmdType.h"

#define A422938D5285F38C_A5F1AB717EA3AF57_OFFSET UNITYSDK_OFFSET(0x8E67520)

inline static constexpr unsigned int A422938D5285F38C_TypeDefinitionIndex = 21555;

struct alignas(4) A422938D5285F38C
{
	::miHoYo::HYG::Entities::NewMoveCmdType B4593EAE260067F6; // 0x10
	::UnityEngine::Vector3 E736F40929BC751A; // 0x14
	::UnityEngine::Vector3 EACFBC68FEA4D35F; // 0x20
	::UnityEngine::Vector3 F34C30C76F1307D3; // 0x2C
	::UnityEngine::Vector3 EF56B0F76AF7E2EC; // 0x38
	::System::Boolean A0BAC918BF75B2E2; // 0x44
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector3 BD83579C3BFFE65E; // 0x48
	::UnityEngine::Vector3 B51B1375D6E5F2D5; // 0x54

	/*
	::System::Boolean A5F1AB717EA3AF57(::A422938D5285F38C EA7DFFDE8620248D)
	{
		return ((::System::Boolean(*)(::PVOID, ::A422938D5285F38C))((::PBYTE)hIl2Cpp + A422938D5285F38C_A5F1AB717EA3AF57_OFFSET))(this, EA7DFFDE8620248D);
	}
	*/
};
