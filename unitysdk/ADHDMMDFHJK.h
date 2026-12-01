#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace System { class String; }

#define ADHDMMDFHJK_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x13808FC0)
#define ADHDMMDFHJK_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x13808EF0)
#define ADHDMMDFHJK_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x13809050)
#define ADHDMMDFHJK__CCTOR_OFFSET UNITYSDK_OFFSET(0x13808F40)
#define ADHDMMDFHJK__CTOR_OFFSET UNITYSDK_OFFSET(0x13808FB0)

inline static constexpr unsigned int ADHDMMDFHJK_TypeDefinitionIndex = 61174;

class ADHDMMDFHJK : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xE4; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ADHDMMDFHJK__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADHDMMDFHJK__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::System::String* LCIKEFNLNIN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ADHDMMDFHJK_KBMCCJFGBFI_OFFSET))(this, LCIKEFNLNIN);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADHDMMDFHJK_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADHDMMDFHJK_KNGGFBIANFE_OFFSET))(this);
	}
};
