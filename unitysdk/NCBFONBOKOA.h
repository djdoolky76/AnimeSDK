#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GHPKIOCJMIF.h"
#include "unitysdk/UnityEngine/RectInt.h"

#define NCBFONBOKOA_DONEPNLILLA_OFFSET UNITYSDK_OFFSET(0x11EE2060)
#define NCBFONBOKOA_GET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0x11EE2030)
#define NCBFONBOKOA_GET_RECT_OFFSET UNITYSDK_OFFSET(0x11EE2020)
#define NCBFONBOKOA_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x11EE2070)
#define NCBFONBOKOA__CTOR_OFFSET UNITYSDK_OFFSET(0x11EE2040)

inline static constexpr unsigned int NCBFONBOKOA_TypeDefinitionIndex = 91722;

class NCBFONBOKOA : public ::GHPKIOCJMIF
{
public:
	::System::Boolean DICAFABFBBG; // 0x98
	::System::Byte _padding0[0x3];
	::UnityEngine::RectInt _LCJGAEPDLNH_k__BackingField; // 0x9C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCBFONBOKOA__CTOR_OFFSET))(this);
	}

	::UnityEngine::RectInt get_Rect()
	{
		return ((::UnityEngine::RectInt(*)(::PVOID))((::PBYTE)hIl2Cpp + NCBFONBOKOA_GET_RECT_OFFSET))(this);
	}

	::System::Boolean get_IsEmpty()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NCBFONBOKOA_GET_ISEMPTY_OFFSET))(this);
	}

	::System::Void DONEPNLILLA(::UnityEngine::RectInt HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectInt))((::PBYTE)hIl2Cpp + NCBFONBOKOA_DONEPNLILLA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KBMCCJFGBFI(::GHPKIOCJMIF* PHKNPFCHMMN)
	{
		return ((::System::Void(*)(::PVOID, ::GHPKIOCJMIF*))((::PBYTE)hIl2Cpp + NCBFONBOKOA_KBMCCJFGBFI_OFFSET))(this, PHKNPFCHMMN);
	}
};
