#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define ABFLFKFCFHB_ODDMEIKOMJP_DBIJFOGLCNP_OFFSET UNITYSDK_OFFSET(0x13A5DDF0)
#define ABFLFKFCFHB_ODDMEIKOMJP_PHBLGBDKOLI_OFFSET UNITYSDK_OFFSET(0x13A5DE00)
#define ABFLFKFCFHB_ODDMEIKOMJP__CTOR_OFFSET UNITYSDK_OFFSET(0x13A5DDE0)

inline static constexpr unsigned int ABFLFKFCFHB_ODDMEIKOMJP_TypeDefinitionIndex = 79089;

class ABFLFKFCFHB_ODDMEIKOMJP : public ::System::Object
{
public:
	::System::Action* HFDCCPOBOJC; // 0x10
	::System::Action* ACBMFMFOMBH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_ODDMEIKOMJP__CTOR_OFFSET))(this);
	}

	::System::Void DBIJFOGLCNP(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_ODDMEIKOMJP_DBIJFOGLCNP_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void PHBLGBDKOLI(::CAJPOMFEFDH* MCEDDBJIHHF)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_ODDMEIKOMJP_PHBLGBDKOLI_OFFSET))(this, MCEDDBJIHHF);
	}
};
