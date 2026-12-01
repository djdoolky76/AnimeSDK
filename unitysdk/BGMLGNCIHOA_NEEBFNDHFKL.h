#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define BGMLGNCIHOA_NEEBFNDHFKL_BDHMKHMICKN_OFFSET UNITYSDK_OFFSET(0x17FC8270)
#define BGMLGNCIHOA_NEEBFNDHFKL_PJMFNNOFMME_OFFSET UNITYSDK_OFFSET(0x17FC8280)
#define BGMLGNCIHOA_NEEBFNDHFKL__CTOR_OFFSET UNITYSDK_OFFSET(0x17FC8260)

inline static constexpr unsigned int BGMLGNCIHOA_NEEBFNDHFKL_TypeDefinitionIndex = 79312;

class BGMLGNCIHOA_NEEBFNDHFKL : public ::System::Object
{
public:
	::System::Action* HFDCCPOBOJC; // 0x10
	::System::Action* BIOHJAKCKMP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_NEEBFNDHFKL__CTOR_OFFSET))(this);
	}

	::System::Void BDHMKHMICKN(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_NEEBFNDHFKL_BDHMKHMICKN_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void PJMFNNOFMME(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_NEEBFNDHFKL_PJMFNNOFMME_OFFSET))(this, CEJDBPLDPBK);
	}
};
