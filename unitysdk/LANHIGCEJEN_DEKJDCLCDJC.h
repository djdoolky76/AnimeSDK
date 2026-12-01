#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define LANHIGCEJEN_DEKJDCLCDJC_BBMIGLGPHAG_OFFSET UNITYSDK_OFFSET(0x13F270A0)
#define LANHIGCEJEN_DEKJDCLCDJC_JAFCLLJBPOC_OFFSET UNITYSDK_OFFSET(0x13F270B0)
#define LANHIGCEJEN_DEKJDCLCDJC__CTOR_OFFSET UNITYSDK_OFFSET(0x13F27090)

inline static constexpr unsigned int LANHIGCEJEN_DEKJDCLCDJC_TypeDefinitionIndex = 54223;

class LANHIGCEJEN_DEKJDCLCDJC : public ::System::Object
{
public:
	::System::Action* HFDCCPOBOJC; // 0x10
	::System::Action* BIOHJAKCKMP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LANHIGCEJEN_DEKJDCLCDJC__CTOR_OFFSET))(this);
	}

	::System::Void BBMIGLGPHAG(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LANHIGCEJEN_DEKJDCLCDJC_BBMIGLGPHAG_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void JAFCLLJBPOC(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LANHIGCEJEN_DEKJDCLCDJC_JAFCLLJBPOC_OFFSET))(this, CEJDBPLDPBK);
	}
};
