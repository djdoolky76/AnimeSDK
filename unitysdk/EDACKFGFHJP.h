#pragma once
#include "unitysdk/unitysdk.h"

#define EDACKFGFHJP_CHEIEHGGOAA_OFFSET UNITYSDK_OFFSET(0x19669330)
#define EDACKFGFHJP_IGDAAHGMIIC_OFFSET UNITYSDK_OFFSET(0x1966ACF0)
#define EDACKFGFHJP_IOMGHCLEPCJ_OFFSET UNITYSDK_OFFSET(0x1966D900)
#define EDACKFGFHJP_OLKEELJDDCH_OFFSET UNITYSDK_OFFSET(0x1966D870)
#define EDACKFGFHJP__CTOR_OFFSET UNITYSDK_OFFSET(0x196684D0)

inline static constexpr unsigned int EDACKFGFHJP_TypeDefinitionIndex = 92701;

class EDACKFGFHJP
{
public:
	// static const ::System::String* JNODMCNLILN; // 0x0
	// static const ::System::String* AAMJPMOGIBB; // 0x0
	// static const ::System::String* IMDGJBKMLGL; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDACKFGFHJP__CTOR_OFFSET))(this);
	}

	::System::Boolean CHEIEHGGOAA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EDACKFGFHJP_CHEIEHGGOAA_OFFSET))(this);
	}

	::System::Void IGDAAHGMIIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDACKFGFHJP_IGDAAHGMIIC_OFFSET))(this);
	}

	::System::Void OLKEELJDDCH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDACKFGFHJP_OLKEELJDDCH_OFFSET))(this);
	}

	::System::Boolean IOMGHCLEPCJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EDACKFGFHJP_IOMGHCLEPCJ_OFFSET))(this);
	}
};
