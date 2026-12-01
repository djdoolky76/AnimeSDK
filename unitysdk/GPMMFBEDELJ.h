#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define GPMMFBEDELJ__CTOR_OFFSET UNITYSDK_OFFSET(0x7ACC60)

inline static constexpr unsigned int GPMMFBEDELJ_TypeDefinitionIndex = 63122;

struct alignas(4) GPMMFBEDELJ
{
	// static const ::System::UInt64 PFFHIKCDDIE = 0x0; // 0x0
	::System::UInt64 CJFDJKAGMMA; // 0x10
	::System::Int32 EIHLHAHOKEK; // 0x18
	::UnityEngine::Vector3 MPCODKIMFOL; // 0x1C

	::System::Void _ctor(::System::UInt64 CFHFFBBCKJH, ::UnityEngine::Vector3 JOMFADIEDAC, ::System::Int32 IBCFHHIGMCB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::UnityEngine::Vector3, ::System::Int32))((::PBYTE)hIl2Cpp + GPMMFBEDELJ__CTOR_OFFSET))(this, CFHFFBBCKJH, JOMFADIEDAC, IBCFHHIGMCB);
	}
};
