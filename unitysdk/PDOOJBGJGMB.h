#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class RectTransform; }

#define PDOOJBGJGMB_AMFOMPMBIHI_OFFSET UNITYSDK_OFFSET(0x18E549A0)
#define PDOOJBGJGMB_DIIFIAGBAAM_OFFSET UNITYSDK_OFFSET(0x18E54980)
#define PDOOJBGJGMB_GOBOIMGJNGM_OFFSET UNITYSDK_OFFSET(0x18E54960)
#define PDOOJBGJGMB_HLMLOEAOCCO_OFFSET UNITYSDK_OFFSET(0x18E54950)
#define PDOOJBGJGMB_IKHPIJMLNCM_OFFSET UNITYSDK_OFFSET(0x18E54990)
#define PDOOJBGJGMB_LGFGGEHKJPJ_OFFSET UNITYSDK_OFFSET(0x18E54970)
#define PDOOJBGJGMB__CTOR_OFFSET UNITYSDK_OFFSET(0x18E54940)

inline static constexpr unsigned int PDOOJBGJGMB_TypeDefinitionIndex = 47841;

class PDOOJBGJGMB : public ::System::Object
{
public:
	::UnityEngine::RectTransform* _HGBMDEFBKJH_k__BackingField; // 0x10
	::UnityEngine::RectTransform* _HDHOAFCLFAO_k__BackingField; // 0x18
	::UnityEngine::RectTransform* _BEDNNHCOHIC_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDOOJBGJGMB__CTOR_OFFSET))(this);
	}

	::UnityEngine::RectTransform* HLMLOEAOCCO()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDOOJBGJGMB_HLMLOEAOCCO_OFFSET))(this);
	}

	::System::Void GOBOIMGJNGM(::UnityEngine::RectTransform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + PDOOJBGJGMB_GOBOIMGJNGM_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::RectTransform* LGFGGEHKJPJ()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDOOJBGJGMB_LGFGGEHKJPJ_OFFSET))(this);
	}

	::System::Void DIIFIAGBAAM(::UnityEngine::RectTransform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + PDOOJBGJGMB_DIIFIAGBAAM_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::RectTransform* IKHPIJMLNCM()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDOOJBGJGMB_IKHPIJMLNCM_OFFSET))(this);
	}

	::System::Void AMFOMPMBIHI(::UnityEngine::RectTransform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + PDOOJBGJGMB_AMFOMPMBIHI_OFFSET))(this, HNKPIJBBEMN);
	}
};
