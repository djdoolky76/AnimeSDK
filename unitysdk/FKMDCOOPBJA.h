#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define FKMDCOOPBJA_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x18E9FF60)
#define FKMDCOOPBJA_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x18EA0050)
#define FKMDCOOPBJA_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x18E9FFF0)
#define FKMDCOOPBJA__CCTOR_OFFSET UNITYSDK_OFFSET(0x18E9FEE0)
#define FKMDCOOPBJA__CTOR_OFFSET UNITYSDK_OFFSET(0x18E9FF50)

inline static constexpr unsigned int FKMDCOOPBJA_TypeDefinitionIndex = 39277;

class FKMDCOOPBJA : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x101; // 0x0
	::System::UInt32 NALGFBIEDOD; // 0x20
	::System::UInt32 DAOPNPALNBM; // 0x24

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FKMDCOOPBJA__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKMDCOOPBJA__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKMDCOOPBJA_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 DAOPNPALNBM, ::System::UInt32 NALGFBIEDOD)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + FKMDCOOPBJA_PJPMNEMEHCJ_OFFSET))(this, DAOPNPALNBM, NALGFBIEDOD);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKMDCOOPBJA_KNGGFBIANFE_OFFSET))(this);
	}
};
