#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define LANHIGCEJEN_LBCDCENNJEM_DENBKPJDPAC_OFFSET UNITYSDK_OFFSET(0x168EEFE0)
#define LANHIGCEJEN_LBCDCENNJEM_FCGJPBNMBOP_OFFSET UNITYSDK_OFFSET(0x168EEFD0)
#define LANHIGCEJEN_LBCDCENNJEM__CTOR_OFFSET UNITYSDK_OFFSET(0x168EEFC0)

inline static constexpr unsigned int LANHIGCEJEN_LBCDCENNJEM_TypeDefinitionIndex = 54218;

class LANHIGCEJEN_LBCDCENNJEM : public ::System::Object
{
public:
	::System::Action* BIOHJAKCKMP; // 0x10
	::System::Action* HFDCCPOBOJC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LANHIGCEJEN_LBCDCENNJEM__CTOR_OFFSET))(this);
	}

	::System::Void FCGJPBNMBOP(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LANHIGCEJEN_LBCDCENNJEM_FCGJPBNMBOP_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void DENBKPJDPAC(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LANHIGCEJEN_LBCDCENNJEM_DENBKPJDPAC_OFFSET))(this, CEJDBPLDPBK);
	}
};
