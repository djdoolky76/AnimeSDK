#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Unreal/FName.h"
#include "unitysdk/Foundation/Unreal/FTransform3D.h"
#include "unitysdk/MLNMJOGIGBM.h"
#include "unitysdk/System/ValueType.h"

#define BOADIGBALMH_OAFNGKDPEOC_GET_NAME_OFFSET UNITYSDK_OFFSET(0x2A8C30)
#define BOADIGBALMH_OAFNGKDPEOC_RESET_OFFSET UNITYSDK_OFFSET(0x7DB4C0)

inline static constexpr unsigned int BOADIGBALMH_OAFNGKDPEOC_TypeDefinitionIndex = 57659;

struct alignas(4) BOADIGBALMH_OAFNGKDPEOC
{
	::Foundation::Unreal::FName COLGGBKFMPH; // 0x10
	::Foundation::Unreal::FTransform3D MDFGOPICEHJ; // 0x18
	::MLNMJOGIGBM PELFLKCDLFM; // 0x40

	::Foundation::Unreal::FName get_Name()
	{
		return ((::Foundation::Unreal::FName(*)(::PVOID))((::PBYTE)hIl2Cpp + BOADIGBALMH_OAFNGKDPEOC_GET_NAME_OFFSET))(this);
	}

	::System::Void Reset(::Foundation::Unreal::FName NEMKIJAJPDC)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::Unreal::FName))((::PBYTE)hIl2Cpp + BOADIGBALMH_OAFNGKDPEOC_RESET_OFFSET))(this, NEMKIJAJPDC);
	}
};
