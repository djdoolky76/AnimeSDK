#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace System { class String; }

#define KAFKOPDHPGI_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0xFF01ED0)
#define KAFKOPDHPGI_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0xFF01FE0)
#define KAFKOPDHPGI_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0xFF01F60)
#define KAFKOPDHPGI__CCTOR_OFFSET UNITYSDK_OFFSET(0xFF01E50)
#define KAFKOPDHPGI__CTOR_OFFSET UNITYSDK_OFFSET(0xFF01EC0)

inline static constexpr unsigned int KAFKOPDHPGI_TypeDefinitionIndex = 41174;

class KAFKOPDHPGI : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x136; // 0x0
	::System::String* CEJDBPLDPBK; // 0x20
	::System::Single HNKPIJBBEMN; // 0x28
	::System::UInt32 DAOPNPALNBM; // 0x2C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KAFKOPDHPGI__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAFKOPDHPGI__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAFKOPDHPGI_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 DAOPNPALNBM, ::System::UInt32 PLFHJGJKELH, ::System::String* BCEPDKEODDN, ::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + KAFKOPDHPGI_PJPMNEMEHCJ_OFFSET))(this, DAOPNPALNBM, PLFHJGJKELH, BCEPDKEODDN, HNKPIJBBEMN);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAFKOPDHPGI_KNGGFBIANFE_OFFSET))(this);
	}
};
