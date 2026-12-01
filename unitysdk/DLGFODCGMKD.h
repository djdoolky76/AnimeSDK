#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define DLGFODCGMKD_FCBOCNLEAJG_OFFSET UNITYSDK_OFFSET(0x855FF0)
#define DLGFODCGMKD_FIHOMOBHHLK_OFFSET UNITYSDK_OFFSET(0x404D30)

inline static constexpr unsigned int DLGFODCGMKD_TypeDefinitionIndex = 56886;

struct alignas(4) DLGFODCGMKD
{
	::System::Single GCLGPANBPLF; // 0x10
	::UnityEngine::Vector3 _AJEGJDAAKML_k__BackingField; // 0x14

	::UnityEngine::Vector3 FIHOMOBHHLK()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + DLGFODCGMKD_FIHOMOBHHLK_OFFSET))(this);
	}

	::System::Void FCBOCNLEAJG(::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + DLGFODCGMKD_FCBOCNLEAJG_OFFSET))(this, HNKPIJBBEMN);
	}
};
