#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CNJAOFNOGGC_AKBPACNCDLP.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define GGLDKGEFLGJ_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x198A23C0)
#define GGLDKGEFLGJ_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x198A2450)
#define GGLDKGEFLGJ_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x198A24E0)
#define GGLDKGEFLGJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x198A2340)
#define GGLDKGEFLGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x198A23B0)

inline static constexpr unsigned int GGLDKGEFLGJ_TypeDefinitionIndex = 92784;

class GGLDKGEFLGJ : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xF6; // 0x0
	::System::Boolean FPDKOOKIGFE; // 0x20
	::System::Byte _padding0[0x3];
	::CNJAOFNOGGC_AKBPACNCDLP DLMCCGJDCHE; // 0x24
	::System::Int32 JOOOCLLJOKB; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GGLDKGEFLGJ__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGLDKGEFLGJ__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGLDKGEFLGJ_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGLDKGEFLGJ_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 LPDKPGPADIP, ::System::Boolean FPDKOOKIGFE, ::System::Int32 JOOOCLLJOKB, ::CNJAOFNOGGC_AKBPACNCDLP DLMCCGJDCHE)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean, ::System::Int32, ::CNJAOFNOGGC_AKBPACNCDLP))((::PBYTE)hIl2Cpp + GGLDKGEFLGJ_PJPMNEMEHCJ_OFFSET))(this, LPDKPGPADIP, FPDKOOKIGFE, JOOOCLLJOKB, DLMCCGJDCHE);
	}
};
