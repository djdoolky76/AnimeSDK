#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KMMCIJBEOMM.h"
#include "unitysdk/System/Object.h"

#define NKJAEECOIHM_IIMGDMMIAMK_OFFSET UNITYSDK_OFFSET(0x1201D980)

inline static constexpr unsigned int NKJAEECOIHM_TypeDefinitionIndex = 42691;

class NKJAEECOIHM : public ::System::Object
{
public:
	static ::System::Boolean IIMGDMMIAMK(::KMMCIJBEOMM HNKPIJBBEMN, ::KMMCIJBEOMM GCCAJHJKKJI)
	{
		return ((::System::Boolean(*)(::KMMCIJBEOMM, ::KMMCIJBEOMM))((::PBYTE)hIl2Cpp + NKJAEECOIHM_IIMGDMMIAMK_OFFSET))(HNKPIJBBEMN, GCCAJHJKKJI);
	}
};
