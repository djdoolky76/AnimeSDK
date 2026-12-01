#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Animations/AnimatorControllerPlayable.h"

#define KOIFGKOIIFC_IGBJPLONOJB_OFFSET UNITYSDK_OFFSET(0x663BF0)
#define KOIFGKOIIFC_LKFGEHPMPCB_OFFSET UNITYSDK_OFFSET(0x663CD0)
#define KOIFGKOIIFC_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x663AA0)
#define KOIFGKOIIFC_PPFGMLPJOJM_OFFSET UNITYSDK_OFFSET(0x663B90)
#define KOIFGKOIIFC__CCTOR_OFFSET UNITYSDK_OFFSET(0x10BCBAB0)
#define KOIFGKOIIFC__CTOR_OFFSET UNITYSDK_OFFSET(0x663A70)

inline static constexpr unsigned int KOIFGKOIIFC_TypeDefinitionIndex = 87879;

struct alignas(4) KOIFGKOIIFC
{
	static ::KOIFGKOIIFC* StaticGet_OHKEJAAEFID()
	{
		return (::KOIFGKOIIFC*)Il2CppClass::FromTypeDefinitionIndex(KOIFGKOIIFC_TypeDefinitionIndex)->GetStaticField(0x11E10);
	}
	::System::Int32 NJMHAMBMCJA; // 0x10
	::System::Single MBEAHMNPBLF; // 0x14
	::UnityEngine::Animations::AnimatorControllerPlayable AEAOLBBBFMM; // 0x18

	::System::Void _ctor(::System::Int32 AJMAADBGCFL, ::System::Single LMABPCEMEEM, ::UnityEngine::Animations::AnimatorControllerPlayable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single, ::UnityEngine::Animations::AnimatorControllerPlayable))((::PBYTE)hIl2Cpp + KOIFGKOIIFC__CTOR_OFFSET))(this, AJMAADBGCFL, LMABPCEMEEM, BCHJBMHGNIM);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KOIFGKOIIFC__CCTOR_OFFSET))();
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOIFGKOIIFC_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Boolean PPFGMLPJOJM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KOIFGKOIIFC_PPFGMLPJOJM_OFFSET))(this);
	}

	::System::Void IGBJPLONOJB(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KOIFGKOIIFC_IGBJPLONOJB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single LKFGEHPMPCB(::System::Single AAAHGNDPJFJ)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KOIFGKOIIFC_LKFGEHPMPCB_OFFSET))(this, AAAHGNDPJFJ);
	}
};
