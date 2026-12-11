#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AB726E028615A5D0.h"
#include "unitysdk/BA98A12533078F7B_EProcessReason.h"

namespace System::Collections { class IEnumerator; }

#define B4F4CBEC25FC764E_A5094FC5E32EFC80_OFFSET UNITYSDK_OFFSET(0xBD33370)
#define B4F4CBEC25FC764E_AAF6F7449369C67D_OFFSET UNITYSDK_OFFSET(0xBD33660)
#define B4F4CBEC25FC764E_F0E5EC324C5583D4_OFFSET UNITYSDK_OFFSET(0xBD33540)
#define B4F4CBEC25FC764E_FC84FF03317EFF14_OFFSET UNITYSDK_OFFSET(0xBD33450)
#define B4F4CBEC25FC764E__CTOR_OFFSET UNITYSDK_OFFSET(0xBD33440)

inline static constexpr unsigned int B4F4CBEC25FC764E_TypeDefinitionIndex = 10588;

class B4F4CBEC25FC764E : public ::AB726E028615A5D0
{
public:
	::System::Boolean FD66CD7F31A2311D; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B4F4CBEC25FC764E__CTOR_OFFSET))(this);
	}

	::System::Void A5094FC5E32EFC80(::System::UInt64 F91819856C862CCF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + B4F4CBEC25FC764E_A5094FC5E32EFC80_OFFSET))(this, F91819856C862CCF);
	}

	::System::Collections::IEnumerator* FC84FF03317EFF14()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + B4F4CBEC25FC764E_FC84FF03317EFF14_OFFSET))(this);
	}

	::System::Void F0E5EC324C5583D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B4F4CBEC25FC764E_F0E5EC324C5583D4_OFFSET))(this);
	}

	::System::Boolean AAF6F7449369C67D(::BA98A12533078F7B_EProcessReason ABF0A19B81CAB3C5)
	{
		return ((::System::Boolean(*)(::PVOID, ::BA98A12533078F7B_EProcessReason))((::PBYTE)hIl2Cpp + B4F4CBEC25FC764E_AAF6F7449369C67D_OFFSET))(this, ABF0A19B81CAB3C5);
	}
};
