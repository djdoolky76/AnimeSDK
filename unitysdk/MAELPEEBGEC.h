#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AOHAIINDLMJ.h"
#include "unitysdk/BFCJLLBKIMK.h"

namespace System { class String; }

#define MAELPEEBGEC_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x11D5F4D0)
#define MAELPEEBGEC_CEPAOGEELIO_OFFSET UNITYSDK_OFFSET(0x11D5F3D0)
#define MAELPEEBGEC_DMCMALDCCNL_OFFSET UNITYSDK_OFFSET(0x11D5F4C0)
#define MAELPEEBGEC_HGGDOALBHOI_OFFSET UNITYSDK_OFFSET(0x11D5F2E0)
#define MAELPEEBGEC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x11D5F2F0)
#define MAELPEEBGEC__CTOR_OFFSET UNITYSDK_OFFSET(0x11D5F460)

inline static constexpr unsigned int MAELPEEBGEC_TypeDefinitionIndex = 63906;

class MAELPEEBGEC : public ::AOHAIINDLMJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAELPEEBGEC__CTOR_OFFSET))(this);
	}

	::BFCJLLBKIMK HGGDOALBHOI()
	{
		return ((::BFCJLLBKIMK(*)(::PVOID))((::PBYTE)hIl2Cpp + MAELPEEBGEC_HGGDOALBHOI_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAELPEEBGEC_TOSTRING_OFFSET))(this);
	}

	::System::Void CEPAOGEELIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAELPEEBGEC_CEPAOGEELIO_OFFSET))(this);
	}

	::System::Void DMCMALDCCNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAELPEEBGEC_DMCMALDCCNL_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAELPEEBGEC_BAFJFFOCDAC_OFFSET))(this);
	}
};
