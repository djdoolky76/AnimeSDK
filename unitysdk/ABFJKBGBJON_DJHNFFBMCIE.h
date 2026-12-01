#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ABFJKBGBJON_KHEKMKBCHFC;

#define ABFJKBGBJON_DJHNFFBMCIE_HJLEJDAHBGN_OFFSET UNITYSDK_OFFSET(0x19919D00)
#define ABFJKBGBJON_DJHNFFBMCIE__CTOR_OFFSET UNITYSDK_OFFSET(0x19919CF0)

inline static constexpr unsigned int ABFJKBGBJON_DJHNFFBMCIE_TypeDefinitionIndex = 83023;

class ABFJKBGBJON_DJHNFFBMCIE : public ::System::Object
{
public:
	::ABFJKBGBJON_KHEKMKBCHFC* JOKIHLJDNPP; // 0x10
	::System::Int32 NIFLAMDJJKA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFJKBGBJON_DJHNFFBMCIE__CTOR_OFFSET))(this);
	}

	::System::Void HJLEJDAHBGN(::System::Int32 LJIPFHBDKIE, ::System::Int32 KOELPFMOFAO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + ABFJKBGBJON_DJHNFFBMCIE_HJLEJDAHBGN_OFFSET))(this, LJIPFHBDKIE, KOELPFMOFAO);
	}
};
