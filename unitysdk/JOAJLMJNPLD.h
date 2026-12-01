#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace System { class String; }

#define JOAJLMJNPLD_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x163E9B40)
#define JOAJLMJNPLD_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x163E9C60)
#define JOAJLMJNPLD_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x163E9BD0)
#define JOAJLMJNPLD__CCTOR_OFFSET UNITYSDK_OFFSET(0x163E9AC0)
#define JOAJLMJNPLD__CTOR_OFFSET UNITYSDK_OFFSET(0x163E9B30)

inline static constexpr unsigned int JOAJLMJNPLD_TypeDefinitionIndex = 42724;

class JOAJLMJNPLD : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xCA; // 0x0
	::System::String* AFFNHGNBADG; // 0x20
	::System::UInt32 CMMLABKNHGD; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JOAJLMJNPLD__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOAJLMJNPLD__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOAJLMJNPLD_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 PLFHJGJKELH, ::System::UInt32 BICLNAHLMDA, ::System::String* EBIGGOMFEFC)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + JOAJLMJNPLD_PJPMNEMEHCJ_OFFSET))(this, PLFHJGJKELH, BICLNAHLMDA, EBIGGOMFEFC);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOAJLMJNPLD_KNGGFBIANFE_OFFSET))(this);
	}
};
