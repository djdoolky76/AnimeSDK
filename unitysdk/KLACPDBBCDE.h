#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define KLACPDBBCDE_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x15866FB0)
#define KLACPDBBCDE_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x15867040)
#define KLACPDBBCDE__CCTOR_OFFSET UNITYSDK_OFFSET(0x15866F30)
#define KLACPDBBCDE__CTOR_OFFSET UNITYSDK_OFFSET(0x15866FA0)

inline static constexpr unsigned int KLACPDBBCDE_TypeDefinitionIndex = 48489;

class KLACPDBBCDE : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x2E; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KLACPDBBCDE__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLACPDBBCDE__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLACPDBBCDE_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLACPDBBCDE_KNGGFBIANFE_OFFSET))(this);
	}
};
