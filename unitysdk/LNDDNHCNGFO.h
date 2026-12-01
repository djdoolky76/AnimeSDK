#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define LNDDNHCNGFO_BJIEGJOJFCI_OFFSET UNITYSDK_OFFSET(0x1E557500)
#define LNDDNHCNGFO_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x1E557540)
#define LNDDNHCNGFO_GKOEDDLMEBD_OFFSET UNITYSDK_OFFSET(0x1E53E030)
#define LNDDNHCNGFO_NHBCNFOGCOL_OFFSET UNITYSDK_OFFSET(0x1E557460)

inline static constexpr unsigned int LNDDNHCNGFO_TypeDefinitionIndex = 35666;

class LNDDNHCNGFO : public ::System::Object
{
public:
	static ::System::String* GKOEDDLMEBD(::System::String* NEMKIJAJPDC)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + LNDDNHCNGFO_GKOEDDLMEBD_OFFSET))(NEMKIJAJPDC);
	}

	static ::System::Void NHBCNFOGCOL(::System::String* NEMKIJAJPDC)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + LNDDNHCNGFO_NHBCNFOGCOL_OFFSET))(NEMKIJAJPDC);
	}

	static ::System::Void BJIEGJOJFCI()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LNDDNHCNGFO_BJIEGJOJFCI_OFFSET))();
	}

	static ::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LNDDNHCNGFO_CIMGJNBCKKP_OFFSET))();
	}
};
