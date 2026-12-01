#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Animations/AnimatorControllerPlayable.h"

#define FFAOGBLJMNC_IGBJPLONOJB_OFFSET UNITYSDK_OFFSET(0x81F300)
#define FFAOGBLJMNC_LKFGEHPMPCB_OFFSET UNITYSDK_OFFSET(0x81F3E0)
#define FFAOGBLJMNC_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x81F220)
#define FFAOGBLJMNC_PPFGMLPJOJM_OFFSET UNITYSDK_OFFSET(0x663B90)
#define FFAOGBLJMNC__CCTOR_OFFSET UNITYSDK_OFFSET(0x1733FA20)
#define FFAOGBLJMNC__CTOR_OFFSET UNITYSDK_OFFSET(0x81F200)

inline static constexpr unsigned int FFAOGBLJMNC_TypeDefinitionIndex = 93572;

struct alignas(4) FFAOGBLJMNC
{
	static ::FFAOGBLJMNC* StaticGet_OHKEJAAEFID()
	{
		return (::FFAOGBLJMNC*)Il2CppClass::FromTypeDefinitionIndex(FFAOGBLJMNC_TypeDefinitionIndex)->GetStaticField(0x11680);
	}
	::System::Int32 NJMHAMBMCJA; // 0x10
	::System::Boolean MBEAHMNPBLF; // 0x14
	::System::Byte _padding0[0x3];
	::UnityEngine::Animations::AnimatorControllerPlayable AEAOLBBBFMM; // 0x18

	::System::Void _ctor(::System::Int32 AJMAADBGCFL, ::System::Boolean LMABPCEMEEM, ::UnityEngine::Animations::AnimatorControllerPlayable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean, ::UnityEngine::Animations::AnimatorControllerPlayable))((::PBYTE)hIl2Cpp + FFAOGBLJMNC__CTOR_OFFSET))(this, AJMAADBGCFL, LMABPCEMEEM, BCHJBMHGNIM);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FFAOGBLJMNC__CCTOR_OFFSET))();
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAOGBLJMNC_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Boolean PPFGMLPJOJM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAOGBLJMNC_PPFGMLPJOJM_OFFSET))(this);
	}

	::System::Void IGBJPLONOJB(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FFAOGBLJMNC_IGBJPLONOJB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LKFGEHPMPCB(::System::Boolean AAAHGNDPJFJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FFAOGBLJMNC_LKFGEHPMPCB_OFFSET))(this, AAAHGNDPJFJ);
	}
};
