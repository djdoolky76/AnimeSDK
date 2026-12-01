#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define GJNCCKCHBBK_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x17525950)
#define GJNCCKCHBBK_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x17525A70)
#define GJNCCKCHBBK_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x175259E0)
#define GJNCCKCHBBK__CCTOR_OFFSET UNITYSDK_OFFSET(0x175258D0)
#define GJNCCKCHBBK__CTOR_OFFSET UNITYSDK_OFFSET(0x17525940)

inline static constexpr unsigned int GJNCCKCHBBK_TypeDefinitionIndex = 76595;

class GJNCCKCHBBK : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x52; // 0x0
	::System::UInt32 ICOLLMNLGLO; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GJNCCKCHBBK__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJNCCKCHBBK__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJNCCKCHBBK_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 PPBFFOGFOEO, ::System::UInt32 PNEJIMLMPOH)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + GJNCCKCHBBK_PJPMNEMEHCJ_OFFSET))(this, PPBFFOGFOEO, PNEJIMLMPOH);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJNCCKCHBBK_KNGGFBIANFE_OFFSET))(this);
	}
};
