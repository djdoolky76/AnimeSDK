#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define MONBCBMIMFC_BNPOHEIBAIN_AKINIPJAHAO_OFFSET UNITYSDK_OFFSET(0x159D7E50)
#define MONBCBMIMFC_BNPOHEIBAIN__CTOR_OFFSET UNITYSDK_OFFSET(0x159D7E40)

inline static constexpr unsigned int MONBCBMIMFC_BNPOHEIBAIN_TypeDefinitionIndex = 60435;

class MONBCBMIMFC_BNPOHEIBAIN : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONBCBMIMFC_BNPOHEIBAIN__CTOR_OFFSET))(this);
	}

	::System::Void AKINIPJAHAO(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MONBCBMIMFC_BNPOHEIBAIN_AKINIPJAHAO_OFFSET))(this, KGJJFADDCOI);
	}
};
