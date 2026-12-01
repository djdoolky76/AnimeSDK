#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Animations/AnimatorControllerPlayable.h"

#define HBJDKPPIING_IGBJPLONOJB_OFFSET UNITYSDK_OFFSET(0x7EAAB0)
#define HBJDKPPIING_LKFGEHPMPCB_OFFSET UNITYSDK_OFFSET(0x7EAB90)
#define HBJDKPPIING_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x7EA9D0)
#define HBJDKPPIING_PPFGMLPJOJM_OFFSET UNITYSDK_OFFSET(0x663B90)
#define HBJDKPPIING__CCTOR_OFFSET UNITYSDK_OFFSET(0x15C5FD70)
#define HBJDKPPIING__CTOR_OFFSET UNITYSDK_OFFSET(0x7EA9B0)

inline static constexpr unsigned int HBJDKPPIING_TypeDefinitionIndex = 84035;

struct alignas(4) HBJDKPPIING
{
	static ::HBJDKPPIING* StaticGet_OHKEJAAEFID()
	{
		return (::HBJDKPPIING*)Il2CppClass::FromTypeDefinitionIndex(HBJDKPPIING_TypeDefinitionIndex)->GetStaticField(0x105E0);
	}
	::System::Int32 NJMHAMBMCJA; // 0x10
	::System::Int32 MBEAHMNPBLF; // 0x14
	::UnityEngine::Animations::AnimatorControllerPlayable AEAOLBBBFMM; // 0x18

	::System::Void _ctor(::System::Int32 AJMAADBGCFL, ::System::Int32 LMABPCEMEEM, ::UnityEngine::Animations::AnimatorControllerPlayable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::UnityEngine::Animations::AnimatorControllerPlayable))((::PBYTE)hIl2Cpp + HBJDKPPIING__CTOR_OFFSET))(this, AJMAADBGCFL, LMABPCEMEEM, BCHJBMHGNIM);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HBJDKPPIING__CCTOR_OFFSET))();
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBJDKPPIING_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Boolean PPFGMLPJOJM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HBJDKPPIING_PPFGMLPJOJM_OFFSET))(this);
	}

	::System::Void IGBJPLONOJB(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HBJDKPPIING_IGBJPLONOJB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 LKFGEHPMPCB(::System::Int32 AAAHGNDPJFJ)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HBJDKPPIING_LKFGEHPMPCB_OFFSET))(this, AAAHGNDPJFJ);
	}
};
