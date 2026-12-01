#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define BGGHMCDPJLA_LHEPEFPKAJJ_DEDGDJLGEJI_OFFSET UNITYSDK_OFFSET(0x114CBEF0)
#define BGGHMCDPJLA_LHEPEFPKAJJ_HCAOEAGBMNL_OFFSET UNITYSDK_OFFSET(0x114CBF00)
#define BGGHMCDPJLA_LHEPEFPKAJJ__CTOR_OFFSET UNITYSDK_OFFSET(0x114CBEE0)

inline static constexpr unsigned int BGGHMCDPJLA_LHEPEFPKAJJ_TypeDefinitionIndex = 76542;

class BGGHMCDPJLA_LHEPEFPKAJJ : public ::System::Object
{
public:
	::System::Action* BIOHJAKCKMP; // 0x10
	::System::Action* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGGHMCDPJLA_LHEPEFPKAJJ__CTOR_OFFSET))(this);
	}

	::System::Void DEDGDJLGEJI(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGGHMCDPJLA_LHEPEFPKAJJ_DEDGDJLGEJI_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void HCAOEAGBMNL(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGGHMCDPJLA_LHEPEFPKAJJ_HCAOEAGBMNL_OFFSET))(this, CEJDBPLDPBK);
	}
};
