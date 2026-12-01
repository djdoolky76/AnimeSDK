#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define BGGHMCDPJLA_EPMKBCMELIC_AFIECKBIBLL_OFFSET UNITYSDK_OFFSET(0x1833BD70)
#define BGGHMCDPJLA_EPMKBCMELIC_MDFBNDOBJCN_OFFSET UNITYSDK_OFFSET(0x1833BD80)
#define BGGHMCDPJLA_EPMKBCMELIC__CTOR_OFFSET UNITYSDK_OFFSET(0x1833BD60)

inline static constexpr unsigned int BGGHMCDPJLA_EPMKBCMELIC_TypeDefinitionIndex = 76546;

class BGGHMCDPJLA_EPMKBCMELIC : public ::System::Object
{
public:
	::System::Action* BIOHJAKCKMP; // 0x10
	::System::Action* HFDCCPOBOJC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGGHMCDPJLA_EPMKBCMELIC__CTOR_OFFSET))(this);
	}

	::System::Void AFIECKBIBLL(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGGHMCDPJLA_EPMKBCMELIC_AFIECKBIBLL_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void MDFBNDOBJCN(::CAJPOMFEFDH* MCEDDBJIHHF)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGGHMCDPJLA_EPMKBCMELIC_MDFBNDOBJCN_OFFSET))(this, MCEDDBJIHHF);
	}
};
