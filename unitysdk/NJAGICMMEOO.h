#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HGLJLNGNMKP.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define NJAGICMMEOO_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1521D900)
#define NJAGICMMEOO_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1521D9F0)
#define NJAGICMMEOO_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1521D990)
#define NJAGICMMEOO__CCTOR_OFFSET UNITYSDK_OFFSET(0x1521D880)
#define NJAGICMMEOO__CTOR_OFFSET UNITYSDK_OFFSET(0x1521D8F0)

inline static constexpr unsigned int NJAGICMMEOO_TypeDefinitionIndex = 70125;

class NJAGICMMEOO : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x13F; // 0x0
	::HGLJLNGNMKP LAENDFGOOHJ; // 0x20
	::System::Int32 NGDNCBAGFDD; // 0x24

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NJAGICMMEOO__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJAGICMMEOO__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJAGICMMEOO_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::HGLJLNGNMKP MCHEHODNJPD, ::System::Int32 JKJHEFBNOKF)
	{
		return ((::System::Void(*)(::PVOID, ::HGLJLNGNMKP, ::System::Int32))((::PBYTE)hIl2Cpp + NJAGICMMEOO_PJPMNEMEHCJ_OFFSET))(this, MCHEHODNJPD, JKJHEFBNOKF);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJAGICMMEOO_KNGGFBIANFE_OFFSET))(this);
	}
};
