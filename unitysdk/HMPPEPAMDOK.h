#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace System { class String; }

#define HMPPEPAMDOK_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x18B203E0)
#define HMPPEPAMDOK_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x18B20500)
#define HMPPEPAMDOK_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x18B20470)
#define HMPPEPAMDOK__CCTOR_OFFSET UNITYSDK_OFFSET(0x18B20360)
#define HMPPEPAMDOK__CTOR_OFFSET UNITYSDK_OFFSET(0x18B203D0)

inline static constexpr unsigned int HMPPEPAMDOK_TypeDefinitionIndex = 60914;

class HMPPEPAMDOK : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x110; // 0x0
	::System::String* JINAKAOJDLK; // 0x20
	::System::Boolean HMHGDJJCJCA; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HMPPEPAMDOK__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMPPEPAMDOK__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMPPEPAMDOK_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 ACINCMMJOCA, ::System::Boolean HFNJIODCBFM, ::System::String* NEMKIJAJPDC)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + HMPPEPAMDOK_PJPMNEMEHCJ_OFFSET))(this, ACINCMMJOCA, HFNJIODCBFM, NEMKIJAJPDC);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMPPEPAMDOK_KNGGFBIANFE_OFFSET))(this);
	}
};
