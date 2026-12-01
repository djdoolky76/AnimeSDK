#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define LANHIGCEJEN_IBMNCIJCDKD_MAMLHJNCNGJ_OFFSET UNITYSDK_OFFSET(0x17F57110)
#define LANHIGCEJEN_IBMNCIJCDKD_NDAINBGIPMN_OFFSET UNITYSDK_OFFSET(0x17F57100)
#define LANHIGCEJEN_IBMNCIJCDKD__CTOR_OFFSET UNITYSDK_OFFSET(0x17F570F0)

inline static constexpr unsigned int LANHIGCEJEN_IBMNCIJCDKD_TypeDefinitionIndex = 54219;

class LANHIGCEJEN_IBMNCIJCDKD : public ::System::Object
{
public:
	::System::Action* BIOHJAKCKMP; // 0x10
	::System::Action* HFDCCPOBOJC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LANHIGCEJEN_IBMNCIJCDKD__CTOR_OFFSET))(this);
	}

	::System::Void NDAINBGIPMN(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LANHIGCEJEN_IBMNCIJCDKD_NDAINBGIPMN_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void MAMLHJNCNGJ(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LANHIGCEJEN_IBMNCIJCDKD_MAMLHJNCNGJ_OFFSET))(this, CEJDBPLDPBK);
	}
};
