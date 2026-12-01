#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace System { class String; }

#define BNDLMEGGGGJ_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x126C10B0)
#define BNDLMEGGGGJ_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x126C1140)
#define BNDLMEGGGGJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x126C1030)
#define BNDLMEGGGGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x126C10A0)

inline static constexpr unsigned int BNDLMEGGGGJ_TypeDefinitionIndex = 67077;

class BNDLMEGGGGJ : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x92; // 0x0
	::System::String* BGMJBPILAPC; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BNDLMEGGGGJ__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNDLMEGGGGJ__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNDLMEGGGGJ_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNDLMEGGGGJ_KNGGFBIANFE_OFFSET))(this);
	}
};
