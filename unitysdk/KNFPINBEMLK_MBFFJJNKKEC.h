#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BIDKJGMFNJE;
class KNFPINBEMLK;

#define KNFPINBEMLK_MBFFJJNKKEC_AIEBHHMIOKB_OFFSET UNITYSDK_OFFSET(0x19747840)
#define KNFPINBEMLK_MBFFJJNKKEC__CTOR_OFFSET UNITYSDK_OFFSET(0x19747830)

inline static constexpr unsigned int KNFPINBEMLK_MBFFJJNKKEC_TypeDefinitionIndex = 70027;

class KNFPINBEMLK_MBFFJJNKKEC : public ::System::Object
{
public:
	::KNFPINBEMLK* FNBOEMNMCMG; // 0x10
	::System::UInt32 PKNIHFCBFCF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNFPINBEMLK_MBFFJJNKKEC__CTOR_OFFSET))(this);
	}

	::System::Boolean AIEBHHMIOKB(::BIDKJGMFNJE* ONFHHJELJBN)
	{
		return ((::System::Boolean(*)(::PVOID, ::BIDKJGMFNJE*))((::PBYTE)hIl2Cpp + KNFPINBEMLK_MBFFJJNKKEC_AIEBHHMIOKB_OFFSET))(this, ONFHHJELJBN);
	}
};
