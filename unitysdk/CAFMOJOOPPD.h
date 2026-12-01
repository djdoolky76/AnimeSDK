#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GPMNIDCFEFI.h"
#include "unitysdk/NGHEILFBPCH_IKAIJMBBNBG.h"

namespace System { class String; }

#define CAFMOJOOPPD_AAOHIACOOEL_OFFSET UNITYSDK_OFFSET(0x15429810)
#define CAFMOJOOPPD_PHPAFEBELHA_OFFSET UNITYSDK_OFFSET(0x15429710)
#define CAFMOJOOPPD__CTOR_OFFSET UNITYSDK_OFFSET(0x15429700)

inline static constexpr unsigned int CAFMOJOOPPD_TypeDefinitionIndex = 84626;

class CAFMOJOOPPD : public ::GPMNIDCFEFI
{
public:
	::System::Int32 LEFADNJFODC; // 0x18

	::System::Void _ctor(::System::Int32 GNJCJAEENOA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CAFMOJOOPPD__CTOR_OFFSET))(this, GNJCJAEENOA);
	}

	::NGHEILFBPCH_IKAIJMBBNBG PHPAFEBELHA(::System::String* PFEAOIGHEFN)
	{
		return ((::NGHEILFBPCH_IKAIJMBBNBG(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CAFMOJOOPPD_PHPAFEBELHA_OFFSET))(this, PFEAOIGHEFN);
	}

	::NGHEILFBPCH_IKAIJMBBNBG AAOHIACOOEL(::System::String* JHCNJMPAMGC)
	{
		return ((::NGHEILFBPCH_IKAIJMBBNBG(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CAFMOJOOPPD_AAOHIACOOEL_OFFSET))(this, JHCNJMPAMGC);
	}
};
