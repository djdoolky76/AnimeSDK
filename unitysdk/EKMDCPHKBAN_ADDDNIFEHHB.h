#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define EKMDCPHKBAN_ADDDNIFEHHB_DKIGJPPBMON_OFFSET UNITYSDK_OFFSET(0x144663B0)
#define EKMDCPHKBAN_ADDDNIFEHHB_IEPAKOFJNBH_OFFSET UNITYSDK_OFFSET(0x14466320)
#define EKMDCPHKBAN_ADDDNIFEHHB_KLLAOFICEHH_OFFSET UNITYSDK_OFFSET(0x14466290)
#define EKMDCPHKBAN_ADDDNIFEHHB_LBIGNHNPGKA_OFFSET UNITYSDK_OFFSET(0x14466200)
#define EKMDCPHKBAN_ADDDNIFEHHB__CTOR_OFFSET UNITYSDK_OFFSET(0x144661F0)

inline static constexpr unsigned int EKMDCPHKBAN_ADDDNIFEHHB_TypeDefinitionIndex = 81463;

class EKMDCPHKBAN_ADDDNIFEHHB : public ::System::Object
{
public:
	::System::UInt32 FAMKLPJFBDB; // 0x10
	::System::Int32 MCOHOAKDFLK; // 0x14
	::System::Single BPMEDJFNFKI; // 0x18
	::System::UInt32 CPPPKIBFGGK; // 0x1C
	::System::Boolean JEPMKJIAPNE; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKMDCPHKBAN_ADDDNIFEHHB__CTOR_OFFSET))(this);
	}

	::System::String* LBIGNHNPGKA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKMDCPHKBAN_ADDDNIFEHHB_LBIGNHNPGKA_OFFSET))(this);
	}

	::System::String* KLLAOFICEHH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKMDCPHKBAN_ADDDNIFEHHB_KLLAOFICEHH_OFFSET))(this);
	}

	::System::String* IEPAKOFJNBH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKMDCPHKBAN_ADDDNIFEHHB_IEPAKOFJNBH_OFFSET))(this);
	}

	::System::String* DKIGJPPBMON()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKMDCPHKBAN_ADDDNIFEHHB_DKIGJPPBMON_OFFSET))(this);
	}
};
