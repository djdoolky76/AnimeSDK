#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GPMNIDCFEFI.h"
#include "unitysdk/NGHEILFBPCH_IKAIJMBBNBG.h"

namespace System { class String; }

#define JGKJALBBAPM_AAOHIACOOEL_OFFSET UNITYSDK_OFFSET(0x1627AC20)
#define JGKJALBBAPM_PHPAFEBELHA_OFFSET UNITYSDK_OFFSET(0x1627AAE0)
#define JGKJALBBAPM__CTOR_OFFSET UNITYSDK_OFFSET(0x1627AAC0)

inline static constexpr unsigned int JGKJALBBAPM_TypeDefinitionIndex = 95708;

class JGKJALBBAPM : public ::GPMNIDCFEFI
{
public:
	::System::Int32 EKJIAJECNMC; // 0x18

	::System::Void _ctor(::System::Int32 LIGMCBPBNKD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JGKJALBBAPM__CTOR_OFFSET))(this, LIGMCBPBNKD);
	}

	::NGHEILFBPCH_IKAIJMBBNBG PHPAFEBELHA(::System::String* PFEAOIGHEFN)
	{
		return ((::NGHEILFBPCH_IKAIJMBBNBG(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JGKJALBBAPM_PHPAFEBELHA_OFFSET))(this, PFEAOIGHEFN);
	}

	::NGHEILFBPCH_IKAIJMBBNBG AAOHIACOOEL(::System::String* JHCNJMPAMGC)
	{
		return ((::NGHEILFBPCH_IKAIJMBBNBG(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JGKJALBBAPM_AAOHIACOOEL_OFFSET))(this, JHCNJMPAMGC);
	}
};
