#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define ENNNAJIHGHM_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x19B96060)
#define ENNNAJIHGHM_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x19B960F0)
#define ENNNAJIHGHM__CCTOR_OFFSET UNITYSDK_OFFSET(0x19B95FE0)
#define ENNNAJIHGHM__CTOR_OFFSET UNITYSDK_OFFSET(0x19B96050)

inline static constexpr unsigned int ENNNAJIHGHM_TypeDefinitionIndex = 87259;

class ENNNAJIHGHM : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x158; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ENNNAJIHGHM__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENNNAJIHGHM__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENNNAJIHGHM_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENNNAJIHGHM_KNGGFBIANFE_OFFSET))(this);
	}
};
