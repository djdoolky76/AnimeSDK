#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define LANHIGCEJEN_MIBONAOIPNC_BHHHHJILDNB_OFFSET UNITYSDK_OFFSET(0x183B6350)
#define LANHIGCEJEN_MIBONAOIPNC_HJGGOBGHCPB_OFFSET UNITYSDK_OFFSET(0x183B6340)
#define LANHIGCEJEN_MIBONAOIPNC__CTOR_OFFSET UNITYSDK_OFFSET(0x183B6330)

inline static constexpr unsigned int LANHIGCEJEN_MIBONAOIPNC_TypeDefinitionIndex = 54229;

class LANHIGCEJEN_MIBONAOIPNC : public ::System::Object
{
public:
	::System::Action* BIOHJAKCKMP; // 0x10
	::System::Action* HFDCCPOBOJC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LANHIGCEJEN_MIBONAOIPNC__CTOR_OFFSET))(this);
	}

	::System::Void HJGGOBGHCPB(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LANHIGCEJEN_MIBONAOIPNC_HJGGOBGHCPB_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void BHHHHJILDNB(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LANHIGCEJEN_MIBONAOIPNC_BHHHHJILDNB_OFFSET))(this, CEJDBPLDPBK);
	}
};
