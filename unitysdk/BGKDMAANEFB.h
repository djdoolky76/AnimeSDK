#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace System { class String; }

#define BGKDMAANEFB_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x140058A0)
#define BGKDMAANEFB_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x140059C0)
#define BGKDMAANEFB_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x14005930)
#define BGKDMAANEFB__CCTOR_OFFSET UNITYSDK_OFFSET(0x14005810)
#define BGKDMAANEFB__CTOR_OFFSET UNITYSDK_OFFSET(0x14005880)

inline static constexpr unsigned int BGKDMAANEFB_TypeDefinitionIndex = 55039;

class BGKDMAANEFB : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xE3; // 0x0
	::System::String* MPGLDPGLLHI; // 0x20
	::System::Boolean EEDFACHFECB; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BGKDMAANEFB__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGKDMAANEFB__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGKDMAANEFB_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGKDMAANEFB_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::System::String* GJAIDBBKNBF, ::System::Boolean JKBLOFHDLOD)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + BGKDMAANEFB_KBMCCJFGBFI_OFFSET))(this, GJAIDBBKNBF, JKBLOFHDLOD);
	}
};
