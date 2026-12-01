#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace System { class String; }

#define CEIHFEJIOOH_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x174A3F50)
#define CEIHFEJIOOH_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x174A3FE0)
#define CEIHFEJIOOH_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x174A4070)
#define CEIHFEJIOOH__CCTOR_OFFSET UNITYSDK_OFFSET(0x174A3ED0)
#define CEIHFEJIOOH__CTOR_OFFSET UNITYSDK_OFFSET(0x174A3F40)

inline static constexpr unsigned int CEIHFEJIOOH_TypeDefinitionIndex = 55672;

class CEIHFEJIOOH : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xEF; // 0x0
	::System::String* EBIGGOMFEFC; // 0x20
	::System::UInt32 FPLOJBFKDAK; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CEIHFEJIOOH__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEIHFEJIOOH__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEIHFEJIOOH_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEIHFEJIOOH_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 PLFHJGJKELH, ::System::UInt32 FPLOJBFKDAK, ::System::String* EBIGGOMFEFC)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + CEIHFEJIOOH_PJPMNEMEHCJ_OFFSET))(this, PLFHJGJKELH, FPLOJBFKDAK, EBIGGOMFEFC);
	}
};
