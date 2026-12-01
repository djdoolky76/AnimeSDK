#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define BPBBOPNNJFH__CTOR_OFFSET UNITYSDK_OFFSET(0x847EE0)

inline static constexpr unsigned int BPBBOPNNJFH_TypeDefinitionIndex = 73823;

struct alignas(4) BPBBOPNNJFH
{
	::UnityEngine::Vector3 JPEKKMGBGCC; // 0x10
	::UnityEngine::Quaternion FGDJKAMJKAA; // 0x1C
	::System::Single HJJFNIJOBKB; // 0x2C
	::System::Single HGNMFAOLIEI; // 0x30

	::System::Void _ctor(::UnityEngine::Vector3 DKMPFCGALJJ, ::UnityEngine::Quaternion GPFCLIJHAMB, ::System::Single GCLGPANBPLF, ::System::Single NBLMFJGGNOO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + BPBBOPNNJFH__CTOR_OFFSET))(this, DKMPFCGALJJ, GPFCLIJHAMB, GCLGPANBPLF, NBLMFJGGNOO);
	}
};
