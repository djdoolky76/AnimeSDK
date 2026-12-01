#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define MONBCBMIMFC_OHJCKFNKAIJ_JKNIEBJGJCM_OFFSET UNITYSDK_OFFSET(0x127852B0)
#define MONBCBMIMFC_OHJCKFNKAIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x127852A0)

inline static constexpr unsigned int MONBCBMIMFC_OHJCKFNKAIJ_TypeDefinitionIndex = 60399;

class MONBCBMIMFC_OHJCKFNKAIJ : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONBCBMIMFC_OHJCKFNKAIJ__CTOR_OFFSET))(this);
	}

	::System::Void JKNIEBJGJCM(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MONBCBMIMFC_OHJCKFNKAIJ_JKNIEBJGJCM_OFFSET))(this, KGJJFADDCOI);
	}
};
