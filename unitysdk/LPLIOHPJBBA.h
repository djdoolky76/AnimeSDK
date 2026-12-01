#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ONONJCFPCMH_JAOPFONAOHL.h"

#define LPLIOHPJBBA_BCCHMGBPBDH_OFFSET UNITYSDK_OFFSET(0x13F6A440)
#define LPLIOHPJBBA_IHFEMHAMIFB_OFFSET UNITYSDK_OFFSET(0x780380)
#define LPLIOHPJBBA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7844B0)
#define LPLIOHPJBBA__CTOR_OFFSET UNITYSDK_OFFSET(0x7844A0)

inline static constexpr unsigned int LPLIOHPJBBA_TypeDefinitionIndex = 85575;

struct alignas(4) LPLIOHPJBBA
{
	::System::Boolean KLLAHKCLKMB; // 0x10
	::System::Byte _padding0[0x3];
	::System::Int32 CNIINENCPOI; // 0x14
	::System::Int32 EJCBCKBGMGK; // 0x18

	::System::Void _ctor(::System::Int32 JAKCIDFOKPL, ::System::Int32 NGBLHOLNIAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + LPLIOHPJBBA__CTOR_OFFSET))(this, JAKCIDFOKPL, NGBLHOLNIAA);
	}

	::System::Void _ctor_1(::ONONJCFPCMH_JAOPFONAOHL KONECGGDAJA)
	{
		return ((::System::Void(*)(::PVOID, ::ONONJCFPCMH_JAOPFONAOHL))((::PBYTE)hIl2Cpp + LPLIOHPJBBA__CTOR_1_OFFSET))(this, KONECGGDAJA);
	}

	/*
	static ::LPLIOHPJBBA BCCHMGBPBDH()
	{
		return ((::LPLIOHPJBBA(*)())((::PBYTE)hIl2Cpp + LPLIOHPJBBA_BCCHMGBPBDH_OFFSET))();
	}
	*/

	::System::Boolean IHFEMHAMIFB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LPLIOHPJBBA_IHFEMHAMIFB_OFFSET))(this);
	}
};
