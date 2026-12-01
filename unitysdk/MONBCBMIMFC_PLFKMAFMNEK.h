#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define MONBCBMIMFC_PLFKMAFMNEK_JPHNEIIKOHM_OFFSET UNITYSDK_OFFSET(0x13DF5800)
#define MONBCBMIMFC_PLFKMAFMNEK__CTOR_OFFSET UNITYSDK_OFFSET(0x13DF57F0)

inline static constexpr unsigned int MONBCBMIMFC_PLFKMAFMNEK_TypeDefinitionIndex = 60395;

class MONBCBMIMFC_PLFKMAFMNEK : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONBCBMIMFC_PLFKMAFMNEK__CTOR_OFFSET))(this);
	}

	::System::Void JPHNEIIKOHM(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MONBCBMIMFC_PLFKMAFMNEK_JPHNEIIKOHM_OFFSET))(this, KGJJFADDCOI);
	}
};
