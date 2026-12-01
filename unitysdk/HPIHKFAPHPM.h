#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JODOAEMBPLN.h"
#include "unitysdk/System/Object.h"

#define HPIHKFAPHPM_HLDNKECJBFG_OFFSET UNITYSDK_OFFSET(0x1E5392D0)

inline static constexpr unsigned int HPIHKFAPHPM_TypeDefinitionIndex = 35750;

class HPIHKFAPHPM : public ::System::Object
{
public:
	static ::System::Boolean HLDNKECJBFG(::JODOAEMBPLN HNKPIJBBEMN, ::JODOAEMBPLN GCCAJHJKKJI)
	{
		return ((::System::Boolean(*)(::JODOAEMBPLN, ::JODOAEMBPLN))((::PBYTE)hIl2Cpp + HPIHKFAPHPM_HLDNKECJBFG_OFFSET))(HNKPIJBBEMN, GCCAJHJKKJI);
	}
};
