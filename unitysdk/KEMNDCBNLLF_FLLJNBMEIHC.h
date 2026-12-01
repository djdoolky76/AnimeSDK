#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define KEMNDCBNLLF_FLLJNBMEIHC_CKFDGCGPOGD_OFFSET UNITYSDK_OFFSET(0x17F182D0)
#define KEMNDCBNLLF_FLLJNBMEIHC__CTOR_OFFSET UNITYSDK_OFFSET(0x17F182C0)

inline static constexpr unsigned int KEMNDCBNLLF_FLLJNBMEIHC_TypeDefinitionIndex = 62892;

class KEMNDCBNLLF_FLLJNBMEIHC : public ::System::Object
{
public:
	::System::String* KGEJPCPFELG; // 0x10
	::System::String* DDJCKKIGONA; // 0x18
	::System::String* PIBOPPBCCEH; // 0x20
	::System::Int32 MMLFALCNCLP; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEMNDCBNLLF_FLLJNBMEIHC__CTOR_OFFSET))(this);
	}

	static ::System::Int32 CKFDGCGPOGD(::KEMNDCBNLLF_FLLJNBMEIHC* HFAIOONFDOI, ::KEMNDCBNLLF_FLLJNBMEIHC* OCFFNINIBGP)
	{
		return ((::System::Int32(*)(::KEMNDCBNLLF_FLLJNBMEIHC*, ::KEMNDCBNLLF_FLLJNBMEIHC*))((::PBYTE)hIl2Cpp + KEMNDCBNLLF_FLLJNBMEIHC_CKFDGCGPOGD_OFFSET))(HFAIOONFDOI, OCFFNINIBGP);
	}
};
