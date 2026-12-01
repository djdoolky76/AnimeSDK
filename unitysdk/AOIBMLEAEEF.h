#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define AOIBMLEAEEF_HCEHGMLFIBD_OFFSET UNITYSDK_OFFSET(0x18DB44C0)
#define AOIBMLEAEEF_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x85EDF0)
#define AOIBMLEAEEF__CTOR_OFFSET UNITYSDK_OFFSET(0x427DA0)

inline static constexpr unsigned int AOIBMLEAEEF_TypeDefinitionIndex = 87933;

struct alignas(4) AOIBMLEAEEF
{
	::UnityEngine::Vector3 MPCODKIMFOL; // 0x10
	::UnityEngine::Vector3 PMGIEEMJHIM; // 0x1C

	::System::Void _ctor(::UnityEngine::Vector3 JOMFADIEDAC, ::UnityEngine::Vector3 ECPIAFIGIBD)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + AOIBMLEAEEF__CTOR_OFFSET))(this, JOMFADIEDAC, ECPIAFIGIBD);
	}

	/*
	static ::AOIBMLEAEEF HCEHGMLFIBD()
	{
		return ((::AOIBMLEAEEF(*)())((::PBYTE)hIl2Cpp + AOIBMLEAEEF_HCEHGMLFIBD_OFFSET))();
	}
	*/

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AOIBMLEAEEF_JGJAKAFHLCD_OFFSET))(this);
	}
};
