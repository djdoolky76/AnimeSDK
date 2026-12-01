#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LIHFANAGOFI.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define JIFKKLOAGCC_NHAEDHIEIGI_BCCHMGBPBDH_OFFSET UNITYSDK_OFFSET(0x165CA970)
#define JIFKKLOAGCC_NHAEDHIEIGI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x801280)
#define JIFKKLOAGCC_NHAEDHIEIGI_KLOIOCDONJE_OFFSET UNITYSDK_OFFSET(0x801290)
#define JIFKKLOAGCC_NHAEDHIEIGI__CTOR_OFFSET UNITYSDK_OFFSET(0x404ED0)

inline static constexpr unsigned int JIFKKLOAGCC_NHAEDHIEIGI_TypeDefinitionIndex = 60081;

struct alignas(8) JIFKKLOAGCC_NHAEDHIEIGI
{
	::LIHFANAGOFI PBJKAHKDDEB; // 0x10
	::System::Byte _padding0[0x4];
	::System::String* DEGFEPAIIAC; // 0x18

	::System::Void _ctor(::LIHFANAGOFI KKIJDKPKICJ, ::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::LIHFANAGOFI, ::System::String*))((::PBYTE)hIl2Cpp + JIFKKLOAGCC_NHAEDHIEIGI__CTOR_OFFSET))(this, KKIJDKPKICJ, GDNBCIDDGGF);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIFKKLOAGCC_NHAEDHIEIGI_DISPOSE_OFFSET))(this);
	}

	/*
	static ::JIFKKLOAGCC_NHAEDHIEIGI BCCHMGBPBDH()
	{
		return ((::JIFKKLOAGCC_NHAEDHIEIGI(*)())((::PBYTE)hIl2Cpp + JIFKKLOAGCC_NHAEDHIEIGI_BCCHMGBPBDH_OFFSET))();
	}
	*/

	::System::Boolean KLOIOCDONJE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JIFKKLOAGCC_NHAEDHIEIGI_KLOIOCDONJE_OFFSET))(this);
	}
};
