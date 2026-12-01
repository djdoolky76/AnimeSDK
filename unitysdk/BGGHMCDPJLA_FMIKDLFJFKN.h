#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define BGGHMCDPJLA_FMIKDLFJFKN_MPDLPLHMHMI_OFFSET UNITYSDK_OFFSET(0x114CBDC0)
#define BGGHMCDPJLA_FMIKDLFJFKN__CTOR_OFFSET UNITYSDK_OFFSET(0x114CBDB0)

inline static constexpr unsigned int BGGHMCDPJLA_FMIKDLFJFKN_TypeDefinitionIndex = 76548;

class BGGHMCDPJLA_FMIKDLFJFKN : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGGHMCDPJLA_FMIKDLFJFKN__CTOR_OFFSET))(this);
	}

	::System::Void MPDLPLHMHMI(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGGHMCDPJLA_FMIKDLFJFKN_MPDLPLHMHMI_OFFSET))(this, CEJDBPLDPBK);
	}
};
