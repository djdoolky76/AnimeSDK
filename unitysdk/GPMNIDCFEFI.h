#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NGHEILFBPCH_IKAIJMBBNBG.h"

namespace System { class String; }

#define GPMNIDCFEFI_AAOHIACOOEL_OFFSET UNITYSDK_OFFSET(0x17E250B0)
#define GPMNIDCFEFI_PHPAFEBELHA_OFFSET UNITYSDK_OFFSET(0x17E25010)
#define GPMNIDCFEFI__CTOR_OFFSET UNITYSDK_OFFSET(0x17E25090)

inline static constexpr unsigned int GPMNIDCFEFI_TypeDefinitionIndex = 66566;

class GPMNIDCFEFI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPMNIDCFEFI__CTOR_OFFSET))(this);
	}

	::NGHEILFBPCH_IKAIJMBBNBG PHPAFEBELHA(::System::String* PFEAOIGHEFN)
	{
		return ((::NGHEILFBPCH_IKAIJMBBNBG(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GPMNIDCFEFI_PHPAFEBELHA_OFFSET))(this, PFEAOIGHEFN);
	}

	::NGHEILFBPCH_IKAIJMBBNBG AAOHIACOOEL(::System::String* JHCNJMPAMGC)
	{
		return ((::NGHEILFBPCH_IKAIJMBBNBG(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GPMNIDCFEFI_AAOHIACOOEL_OFFSET))(this, JHCNJMPAMGC);
	}
};
