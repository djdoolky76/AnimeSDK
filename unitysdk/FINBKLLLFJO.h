#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define FINBKLLLFJO_AHDHFFOEBLM_OFFSET UNITYSDK_OFFSET(0x16036340)
#define FINBKLLLFJO_CIAMPAEDNOM_OFFSET UNITYSDK_OFFSET(0x160363D0)
#define FINBKLLLFJO_FGBMJENANOF_OFFSET UNITYSDK_OFFSET(0x16036390)
#define FINBKLLLFJO__CTOR_OFFSET UNITYSDK_OFFSET(0x16036330)

inline static constexpr unsigned int FINBKLLLFJO_TypeDefinitionIndex = 72668;

class FINBKLLLFJO : public ::System::Object
{
public:
	// static const ::System::String* DCJHDBDNBHD; // 0x0
	// static const ::System::String* MGFMDFENFKH; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FINBKLLLFJO__CTOR_OFFSET))(this);
	}

	static ::System::Void AHDHFFOEBLM(::System::String* FKGELHNAGCC, ::System::Boolean DINFJHFPEHE)
	{
		return ((::System::Void(*)(::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + FINBKLLLFJO_AHDHFFOEBLM_OFFSET))(FKGELHNAGCC, DINFJHFPEHE);
	}

	static ::System::Void FGBMJENANOF(::System::String* FKGELHNAGCC)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + FINBKLLLFJO_FGBMJENANOF_OFFSET))(FKGELHNAGCC);
	}

	static ::System::Void CIAMPAEDNOM(::System::Boolean HNKPIJBBEMN, ::System::String* HFEGNELAKNJ)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + FINBKLLLFJO_CIAMPAEDNOM_OFFSET))(HNKPIJBBEMN, HFEGNELAKNJ);
	}
};
