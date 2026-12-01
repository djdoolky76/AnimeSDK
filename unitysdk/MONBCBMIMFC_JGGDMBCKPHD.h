#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define MONBCBMIMFC_JGGDMBCKPHD_DPIHKJJKOAE_OFFSET UNITYSDK_OFFSET(0x14921C10)
#define MONBCBMIMFC_JGGDMBCKPHD__CTOR_OFFSET UNITYSDK_OFFSET(0x14921C00)

inline static constexpr unsigned int MONBCBMIMFC_JGGDMBCKPHD_TypeDefinitionIndex = 60421;

class MONBCBMIMFC_JGGDMBCKPHD : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONBCBMIMFC_JGGDMBCKPHD__CTOR_OFFSET))(this);
	}

	::System::Void DPIHKJJKOAE(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MONBCBMIMFC_JGGDMBCKPHD_DPIHKJJKOAE_OFFSET))(this, KGJJFADDCOI);
	}
};
