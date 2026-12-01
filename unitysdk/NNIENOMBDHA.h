#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GPMNIDCFEFI.h"
#include "unitysdk/NGHEILFBPCH_IKAIJMBBNBG.h"

namespace System { class String; }

#define NNIENOMBDHA_AAOHIACOOEL_OFFSET UNITYSDK_OFFSET(0x140FB8D0)
#define NNIENOMBDHA_PHPAFEBELHA_OFFSET UNITYSDK_OFFSET(0x140FB790)
#define NNIENOMBDHA__CTOR_OFFSET UNITYSDK_OFFSET(0x140FB780)

inline static constexpr unsigned int NNIENOMBDHA_TypeDefinitionIndex = 57484;

class NNIENOMBDHA : public ::GPMNIDCFEFI
{
public:
	::System::Int32 APLLEJACEPC; // 0x18

	::System::Void _ctor(::System::Int32 JKFDPAJJIAP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NNIENOMBDHA__CTOR_OFFSET))(this, JKFDPAJJIAP);
	}

	::NGHEILFBPCH_IKAIJMBBNBG PHPAFEBELHA(::System::String* PFEAOIGHEFN)
	{
		return ((::NGHEILFBPCH_IKAIJMBBNBG(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NNIENOMBDHA_PHPAFEBELHA_OFFSET))(this, PFEAOIGHEFN);
	}

	::NGHEILFBPCH_IKAIJMBBNBG AAOHIACOOEL(::System::String* JHCNJMPAMGC)
	{
		return ((::NGHEILFBPCH_IKAIJMBBNBG(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NNIENOMBDHA_AAOHIACOOEL_OFFSET))(this, JHCNJMPAMGC);
	}
};
