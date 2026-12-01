#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define LANHIGCEJEN_PPDNAEPJFOJ_EPCJAGOMPOE_OFFSET UNITYSDK_OFFSET(0x197586D0)
#define LANHIGCEJEN_PPDNAEPJFOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x197586C0)

inline static constexpr unsigned int LANHIGCEJEN_PPDNAEPJFOJ_TypeDefinitionIndex = 54205;

class LANHIGCEJEN_PPDNAEPJFOJ : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LANHIGCEJEN_PPDNAEPJFOJ__CTOR_OFFSET))(this);
	}

	::System::Void EPCJAGOMPOE(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LANHIGCEJEN_PPDNAEPJFOJ_EPCJAGOMPOE_OFFSET))(this, KGJJFADDCOI);
	}
};
