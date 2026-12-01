#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define FBCGJGGMPGD_CJDGMGIPALG_OFFSET UNITYSDK_OFFSET(0x76BC40)
#define FBCGJGGMPGD_HKDKNCIJDGJ_OFFSET UNITYSDK_OFFSET(0x76BBB0)
#define FBCGJGGMPGD__CTOR_OFFSET UNITYSDK_OFFSET(0x76BB90)

inline static constexpr unsigned int FBCGJGGMPGD_TypeDefinitionIndex = 54437;

struct alignas(4) FBCGJGGMPGD
{
	::System::Boolean MKJAMJALFEE; // 0x10
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector2 PJOMHLJCHBI; // 0x14
	::UnityEngine::Vector2 LLHCFGDGBDL; // 0x1C
	::System::Single PEFJKCIGKCG; // 0x24

	::System::Void _ctor(::UnityEngine::Vector2 PHJLHGEAHOP, ::UnityEngine::Vector2 IPNPMONADKJ, ::System::Single LHFNFFKFDBB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single))((::PBYTE)hIl2Cpp + FBCGJGGMPGD__CTOR_OFFSET))(this, PHJLHGEAHOP, IPNPMONADKJ, LHFNFFKFDBB);
	}

	::System::Boolean HKDKNCIJDGJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FBCGJGGMPGD_HKDKNCIJDGJ_OFFSET))(this);
	}

	::System::Boolean CJDGMGIPALG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FBCGJGGMPGD_CJDGMGIPALG_OFFSET))(this);
	}
};
