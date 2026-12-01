#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KMDKJGGDFOH;

#define KMDKJGGDFOH_IKKCAGCMAOC_HLGFEHFPFJJ_OFFSET UNITYSDK_OFFSET(0x167E2A90)
#define KMDKJGGDFOH_IKKCAGCMAOC__CTOR_OFFSET UNITYSDK_OFFSET(0x167E2A80)

inline static constexpr unsigned int KMDKJGGDFOH_IKKCAGCMAOC_TypeDefinitionIndex = 52828;

class KMDKJGGDFOH_IKKCAGCMAOC : public ::System::Object
{
public:
	::KMDKJGGDFOH* FNBOEMNMCMG; // 0x10
	::System::Int32 DNJKGIDPGOG; // 0x18
	::System::Int32 POHNJGLLFEO; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMDKJGGDFOH_IKKCAGCMAOC__CTOR_OFFSET))(this);
	}

	::System::Void HLGFEHFPFJJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMDKJGGDFOH_IKKCAGCMAOC_HLGFEHFPFJJ_OFFSET))(this);
	}
};
