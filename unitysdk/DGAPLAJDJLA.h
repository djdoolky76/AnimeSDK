#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace System { class String; }

#define DGAPLAJDJLA_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x142FF300)
#define DGAPLAJDJLA_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x142FF390)
#define DGAPLAJDJLA__CCTOR_OFFSET UNITYSDK_OFFSET(0x142FF280)
#define DGAPLAJDJLA__CTOR_OFFSET UNITYSDK_OFFSET(0x142FF2F0)

inline static constexpr unsigned int DGAPLAJDJLA_TypeDefinitionIndex = 65758;

class DGAPLAJDJLA : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x103; // 0x0
	::System::String* LBOHFKJJJPG; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DGAPLAJDJLA__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGAPLAJDJLA__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGAPLAJDJLA_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGAPLAJDJLA_KNGGFBIANFE_OFFSET))(this);
	}
};
