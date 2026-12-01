#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Unreal/FTransform3D.h"
#include "unitysdk/MLNMJOGIGBM.h"
#include "unitysdk/System/ValueType.h"

#define EJBFCJAMLKA__CTOR_OFFSET UNITYSDK_OFFSET(0x8162D0)

inline static constexpr unsigned int EJBFCJAMLKA_TypeDefinitionIndex = 88071;

struct alignas(4) EJBFCJAMLKA
{
	::Foundation::Unreal::FTransform3D DMADLAINKCP; // 0x10
	::MLNMJOGIGBM EKOCHNNKPOF; // 0x38

	::System::Void _ctor(::MLNMJOGIGBM IHLDAGIKMKN)
	{
		return ((::System::Void(*)(::PVOID, ::MLNMJOGIGBM))((::PBYTE)hIl2Cpp + EJBFCJAMLKA__CTOR_OFFSET))(this, IHLDAGIKMKN);
	}
};
