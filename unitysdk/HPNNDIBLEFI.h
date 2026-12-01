#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BAHHAALPBIE.h"
#include "unitysdk/BOJAPGEJOHM.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define HPNNDIBLEFI_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0xA18A00)
#define HPNNDIBLEFI_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xA188E0)
#define HPNNDIBLEFI_EQUALS_OFFSET UNITYSDK_OFFSET(0xA18830)
#define HPNNDIBLEFI_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x211F1040)
#define HPNNDIBLEFI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xA188F0)
#define HPNNDIBLEFI_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0xA18A80)
#define HPNNDIBLEFI_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0xA189A0)
#define HPNNDIBLEFI_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA18990)
#define HPNNDIBLEFI__CTOR_OFFSET UNITYSDK_OFFSET(0x30B7E0)

inline static constexpr unsigned int HPNNDIBLEFI_TypeDefinitionIndex = 18416;

struct alignas(4) HPNNDIBLEFI
{
	::BAHHAALPBIE FAKBHICADFM; // 0x10
	::BOJAPGEJOHM DOAPALGAOOJ; // 0x14

	::System::Void _ctor(::BAHHAALPBIE HLEOOIPMIAG, ::BOJAPGEJOHM KPIOOEIGMBG)
	{
		return ((::System::Void(*)(::PVOID, ::BAHHAALPBIE, ::BOJAPGEJOHM))((::PBYTE)hIl2Cpp + HPNNDIBLEFI__CTOR_OFFSET))(this, HLEOOIPMIAG, KPIOOEIGMBG);
	}

	/*
	::System::Boolean Equals(::HPNNDIBLEFI AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::HPNNDIBLEFI))((::PBYTE)hIl2Cpp + HPNNDIBLEFI_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HPNNDIBLEFI_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HPNNDIBLEFI_GETHASHCODE_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPNNDIBLEFI_TOSTRING_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HPNNDIBLEFI_KFOEDOONLKE_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPNNDIBLEFI_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HPNNDIBLEFI_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	/*
	static ::HPNNDIBLEFI FCMCFAJKCED(::BAHHAALPBIE HLEOOIPMIAG, ::BOJAPGEJOHM KPIOOEIGMBG)
	{
		return ((::HPNNDIBLEFI(*)(::BAHHAALPBIE, ::BOJAPGEJOHM))((::PBYTE)hIl2Cpp + HPNNDIBLEFI_FCMCFAJKCED_OFFSET))(HLEOOIPMIAG, KPIOOEIGMBG);
	}
	*/
};
