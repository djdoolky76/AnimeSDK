#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace System { class String; }

#define BAOFILPHGHP_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x15B29220)
#define BAOFILPHGHP_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x15B292B0)
#define BAOFILPHGHP__CCTOR_OFFSET UNITYSDK_OFFSET(0x15B291A0)
#define BAOFILPHGHP__CTOR_OFFSET UNITYSDK_OFFSET(0x15B29210)

inline static constexpr unsigned int BAOFILPHGHP_TypeDefinitionIndex = 73666;

class BAOFILPHGHP : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xB0; // 0x0
	::System::String* BIPEJPALKOO; // 0x20
	::System::String* ENBJGKGCLIF; // 0x28
	::System::Int32 GFNIGGGBOFK; // 0x30

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BAOFILPHGHP__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAOFILPHGHP__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAOFILPHGHP_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAOFILPHGHP_KNGGFBIANFE_OFFSET))(this);
	}
};
