#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ALOLICIJEIF.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define PDCGECEKBIM_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x116E2C90)
#define PDCGECEKBIM_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x116E2D20)
#define PDCGECEKBIM_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x116E2DB0)
#define PDCGECEKBIM__CCTOR_OFFSET UNITYSDK_OFFSET(0x116E2C10)
#define PDCGECEKBIM__CTOR_OFFSET UNITYSDK_OFFSET(0x116E2C80)

inline static constexpr unsigned int PDCGECEKBIM_TypeDefinitionIndex = 63984;

class PDCGECEKBIM : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x133; // 0x0
	::System::Boolean KEJAJOHBCCE; // 0x20
	::System::Byte _padding0[0x3];
	::System::UInt32 IPGNELLJPAP; // 0x24
	::ALOLICIJEIF MDLBIIPPHJE; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PDCGECEKBIM__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDCGECEKBIM__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDCGECEKBIM_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDCGECEKBIM_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 PLFHJGJKELH, ::System::UInt32 BNGJPCBFEFO, ::System::Boolean CKFEKHEOIID, ::ALOLICIJEIF BAIBBJBKIOJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::ALOLICIJEIF))((::PBYTE)hIl2Cpp + PDCGECEKBIM_PJPMNEMEHCJ_OFFSET))(this, PLFHJGJKELH, BNGJPCBFEFO, CKFEKHEOIID, BAIBBJBKIOJ);
	}
};
