#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define PJBFNHFGBMH_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x14A90540)
#define PJBFNHFGBMH_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x14A905D0)
#define PJBFNHFGBMH__CCTOR_OFFSET UNITYSDK_OFFSET(0x14A904C0)
#define PJBFNHFGBMH__CTOR_OFFSET UNITYSDK_OFFSET(0x14A90530)

inline static constexpr unsigned int PJBFNHFGBMH_TypeDefinitionIndex = 87645;

class PJBFNHFGBMH : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xCB; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PJBFNHFGBMH__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJBFNHFGBMH__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJBFNHFGBMH_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJBFNHFGBMH_KNGGFBIANFE_OFFSET))(this);
	}
};
