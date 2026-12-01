#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DMFNFGHDMLI.h"
#include "unitysdk/HJHDHIOGGAI.h"

class ABLPFFANKED;

#define ELAIMJJPIHE_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x17CF9D00)
#define ELAIMJJPIHE_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x17CF9D90)
#define ELAIMJJPIHE_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x17CF9E20)
#define ELAIMJJPIHE__CCTOR_OFFSET UNITYSDK_OFFSET(0x17CF9C80)
#define ELAIMJJPIHE__CTOR_OFFSET UNITYSDK_OFFSET(0x17CF9CF0)

inline static constexpr unsigned int ELAIMJJPIHE_TypeDefinitionIndex = 53264;

class ELAIMJJPIHE : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x8A; // 0x0
	::ABLPFFANKED* CBFNDHBOLAI; // 0x20
	::DMFNFGHDMLI JHEIFIGOLNC; // 0x28
	::System::Single MBEGGHCLOND; // 0x2C
	::System::Single PCHAJFOIPAG; // 0x30

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ELAIMJJPIHE__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELAIMJJPIHE__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELAIMJJPIHE_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELAIMJJPIHE_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::ABLPFFANKED* CBFNDHBOLAI, ::System::Single PCHAJFOIPAG, ::System::Single MBEGGHCLOND, ::DMFNFGHDMLI JHEIFIGOLNC)
	{
		return ((::System::Void(*)(::PVOID, ::ABLPFFANKED*, ::System::Single, ::System::Single, ::DMFNFGHDMLI))((::PBYTE)hIl2Cpp + ELAIMJJPIHE_PJPMNEMEHCJ_OFFSET))(this, CBFNDHBOLAI, PCHAJFOIPAG, MBEGGHCLOND, JHEIFIGOLNC);
	}
};
