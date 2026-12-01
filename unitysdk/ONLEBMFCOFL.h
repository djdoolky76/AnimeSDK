#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Animations/AnimatorControllerPlayable.h"

#define ONLEBMFCOFL_IGBJPLONOJB_OFFSET UNITYSDK_OFFSET(0x7BA3F0)
#define ONLEBMFCOFL_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x7BA320)
#define ONLEBMFCOFL_PPFGMLPJOJM_OFFSET UNITYSDK_OFFSET(0x663B90)
#define ONLEBMFCOFL__CCTOR_OFFSET UNITYSDK_OFFSET(0x14A694A0)
#define ONLEBMFCOFL__CTOR_OFFSET UNITYSDK_OFFSET(0x404E40)

inline static constexpr unsigned int ONLEBMFCOFL_TypeDefinitionIndex = 50810;

struct alignas(4) ONLEBMFCOFL
{
	static ::ONLEBMFCOFL* StaticGet_OHKEJAAEFID()
	{
		return (::ONLEBMFCOFL*)Il2CppClass::FromTypeDefinitionIndex(ONLEBMFCOFL_TypeDefinitionIndex)->GetStaticField(0x127C0);
	}
	::System::Int32 NJMHAMBMCJA; // 0x10
	::System::Byte _padding0[0x4];
	::UnityEngine::Animations::AnimatorControllerPlayable AEAOLBBBFMM; // 0x18

	::System::Void _ctor(::System::Int32 AJMAADBGCFL, ::UnityEngine::Animations::AnimatorControllerPlayable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Animations::AnimatorControllerPlayable))((::PBYTE)hIl2Cpp + ONLEBMFCOFL__CTOR_OFFSET))(this, AJMAADBGCFL, BCHJBMHGNIM);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ONLEBMFCOFL__CCTOR_OFFSET))();
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONLEBMFCOFL_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Boolean PPFGMLPJOJM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ONLEBMFCOFL_PPFGMLPJOJM_OFFSET))(this);
	}

	::System::Void IGBJPLONOJB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONLEBMFCOFL_IGBJPLONOJB_OFFSET))(this);
	}
};
