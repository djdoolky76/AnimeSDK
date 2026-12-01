#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LIHFANAGOFI.h"
#include "unitysdk/System/Object.h"

#define BOFAFEPAMJB_IIMGDMMIAMK_OFFSET UNITYSDK_OFFSET(0x17480380)

inline static constexpr unsigned int BOFAFEPAMJB_TypeDefinitionIndex = 92487;

class BOFAFEPAMJB : public ::System::Object
{
public:
	static ::System::Boolean IIMGDMMIAMK(::LIHFANAGOFI HNKPIJBBEMN, ::LIHFANAGOFI GCCAJHJKKJI)
	{
		return ((::System::Boolean(*)(::LIHFANAGOFI, ::LIHFANAGOFI))((::PBYTE)hIl2Cpp + BOFAFEPAMJB_IIMGDMMIAMK_OFFSET))(HNKPIJBBEMN, GCCAJHJKKJI);
	}
};
