#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LPFBGFHMKPO_BJDKMCPALGN;

#define LPFBGFHMKPO_NCJEECNJOGH_BFNCDKAMGGF_OFFSET UNITYSDK_OFFSET(0x13F6A2D0)
#define LPFBGFHMKPO_NCJEECNJOGH_MONKKJGDELE_OFFSET UNITYSDK_OFFSET(0x13F6A350)
#define LPFBGFHMKPO_NCJEECNJOGH__CTOR_OFFSET UNITYSDK_OFFSET(0x13F6A2C0)

inline static constexpr unsigned int LPFBGFHMKPO_NCJEECNJOGH_TypeDefinitionIndex = 53518;

class LPFBGFHMKPO_NCJEECNJOGH : public ::System::Object
{
public:
	::LPFBGFHMKPO_BJDKMCPALGN* JOKIHLJDNPP; // 0x10
	::System::Single FMFNCMCILOL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_NCJEECNJOGH__CTOR_OFFSET))(this);
	}

	::System::Void BFNCDKAMGGF(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_NCJEECNJOGH_BFNCDKAMGGF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single MONKKJGDELE()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_NCJEECNJOGH_MONKKJGDELE_OFFSET))(this);
	}
};
