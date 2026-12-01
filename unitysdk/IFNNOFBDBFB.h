#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace System { class String; }

#define IFNNOFBDBFB_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x11BB06B0)
#define IFNNOFBDBFB_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x11BB0590)
#define IFNNOFBDBFB_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x11BB0750)
#define IFNNOFBDBFB_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x11BB0620)
#define IFNNOFBDBFB_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x11BB0480)
#define IFNNOFBDBFB__CCTOR_OFFSET UNITYSDK_OFFSET(0x11BB0510)
#define IFNNOFBDBFB__CTOR_OFFSET UNITYSDK_OFFSET(0x11BB0580)

inline static constexpr unsigned int IFNNOFBDBFB_TypeDefinitionIndex = 53904;

class IFNNOFBDBFB : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xE1; // 0x0
	::System::String* GILKJCGMJDE; // 0x20
	::System::String* NMPIOMIPFMB; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IFNNOFBDBFB__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFNNOFBDBFB__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFNNOFBDBFB_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFNNOFBDBFB_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFNNOFBDBFB_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFNNOFBDBFB_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::System::String* PBLOMKDFMJP, ::System::String* MELPDNDHEBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + IFNNOFBDBFB_KBMCCJFGBFI_OFFSET))(this, PBLOMKDFMJP, MELPDNDHEBI);
	}
};
