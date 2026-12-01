#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AIPEACJMGLP.h"

namespace System { class String; }

#define AKDNKDNBHGN_DLCCGCFGBAL_OFFSET UNITYSDK_OFFSET(0x157927E0)
#define AKDNKDNBHGN_HDPFGJDCONP_OFFSET UNITYSDK_OFFSET(0x15792730)
#define AKDNKDNBHGN__CTOR_OFFSET UNITYSDK_OFFSET(0x157927D0)

inline static constexpr unsigned int AKDNKDNBHGN_TypeDefinitionIndex = 72495;

class AKDNKDNBHGN : public ::AIPEACJMGLP
{
public:
	::System::String* OHPKKLKPBBK; // 0x18
	::System::Boolean GEFIJKGOAMN; // 0x20
	::System::Byte _padding0[0x3];
	::System::Int32 GKPLOLILHCO; // 0x24
	::System::Int32 KGLIAGABODH; // 0x28
	::System::Int32 DKAPIDHMENN; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKDNKDNBHGN__CTOR_OFFSET))(this);
	}

	::System::String* HDPFGJDCONP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKDNKDNBHGN_HDPFGJDCONP_OFFSET))(this);
	}

	::System::String* DLCCGCFGBAL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKDNKDNBHGN_DLCCGCFGBAL_OFFSET))(this);
	}
};
