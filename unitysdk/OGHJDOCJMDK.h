#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Unreal/FName.h"
#include "unitysdk/System/ValueType.h"

#define OGHJDOCJMDK_GET_NAME_OFFSET UNITYSDK_OFFSET(0x2A8C30)
#define OGHJDOCJMDK_RESET_OFFSET UNITYSDK_OFFSET(0x7EDFB0)

inline static constexpr unsigned int OGHJDOCJMDK_TypeDefinitionIndex = 63805;

struct alignas(4) OGHJDOCJMDK
{
	::Foundation::Unreal::FName COLGGBKFMPH; // 0x10
	::System::Single ENHAGBINNFN; // 0x18

	::Foundation::Unreal::FName get_Name()
	{
		return ((::Foundation::Unreal::FName(*)(::PVOID))((::PBYTE)hIl2Cpp + OGHJDOCJMDK_GET_NAME_OFFSET))(this);
	}

	::System::Void Reset(::Foundation::Unreal::FName NEMKIJAJPDC)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::Unreal::FName))((::PBYTE)hIl2Cpp + OGHJDOCJMDK_RESET_OFFSET))(this, NEMKIJAJPDC);
	}
};
