#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FPFPDIFCDPM.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Bounds.h"

#define GCEDNAKIOOA_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x788A10)
#define GCEDNAKIOOA_NEOCLCHDDFP_OFFSET UNITYSDK_OFFSET(0x398120)
#define GCEDNAKIOOA_OFIIGHHHNBB_OFFSET UNITYSDK_OFFSET(0x788B00)
#define GCEDNAKIOOA_PJDHPCJLILK_OFFSET UNITYSDK_OFFSET(0x788AE0)
#define GCEDNAKIOOA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7889C0)
#define GCEDNAKIOOA__CTOR_OFFSET UNITYSDK_OFFSET(0x788950)

inline static constexpr unsigned int GCEDNAKIOOA_TypeDefinitionIndex = 45059;

struct alignas(4) GCEDNAKIOOA
{
	::UnityEngine::Bounds _NLEMMBMKOGH_k__BackingField; // 0x10
	::FPFPDIFCDPM _GJKHNIEOGOK_k__BackingField; // 0x28
	::FPFPDIFCDPM _BGMDBFKIEHH_k__BackingField; // 0x58

	::System::Void _ctor(::UnityEngine::Bounds FBJHJKMMLCN, ::FPFPDIFCDPM EEHLFPNAAPB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Bounds, ::FPFPDIFCDPM))((::PBYTE)hIl2Cpp + GCEDNAKIOOA__CTOR_OFFSET))(this, FBJHJKMMLCN, EEHLFPNAAPB);
	}

	::System::Void _ctor_1(::UnityEngine::Bounds FBJHJKMMLCN, ::FPFPDIFCDPM EEHLFPNAAPB, ::System::Single FEFLDILBLMD)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Bounds, ::FPFPDIFCDPM, ::System::Single))((::PBYTE)hIl2Cpp + GCEDNAKIOOA__CTOR_1_OFFSET))(this, FBJHJKMMLCN, EEHLFPNAAPB, FEFLDILBLMD);
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GCEDNAKIOOA_JGJAKAFHLCD_OFFSET))(this);
	}

	::FPFPDIFCDPM PJDHPCJLILK()
	{
		return ((::FPFPDIFCDPM(*)(::PVOID))((::PBYTE)hIl2Cpp + GCEDNAKIOOA_PJDHPCJLILK_OFFSET))(this);
	}

	::FPFPDIFCDPM OFIIGHHHNBB()
	{
		return ((::FPFPDIFCDPM(*)(::PVOID))((::PBYTE)hIl2Cpp + GCEDNAKIOOA_OFIIGHHHNBB_OFFSET))(this);
	}

	::UnityEngine::Bounds NEOCLCHDDFP()
	{
		return ((::UnityEngine::Bounds(*)(::PVOID))((::PBYTE)hIl2Cpp + GCEDNAKIOOA_NEOCLCHDDFP_OFFSET))(this);
	}
};
