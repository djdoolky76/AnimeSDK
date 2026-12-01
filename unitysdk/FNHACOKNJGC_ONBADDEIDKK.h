#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNHACOKNJGC;
class IEOJHAGNOLD;

#define FNHACOKNJGC_ONBADDEIDKK_DNEDAIEIOEF_OFFSET UNITYSDK_OFFSET(0x1387F8B0)
#define FNHACOKNJGC_ONBADDEIDKK__CTOR_OFFSET UNITYSDK_OFFSET(0x1387F8A0)

inline static constexpr unsigned int FNHACOKNJGC_ONBADDEIDKK_TypeDefinitionIndex = 50487;

class FNHACOKNJGC_ONBADDEIDKK : public ::System::Object
{
public:
	::FNHACOKNJGC* FNBOEMNMCMG; // 0x10
	::System::Int32 BIOCAHKFBAA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNHACOKNJGC_ONBADDEIDKK__CTOR_OFFSET))(this);
	}

	::IEOJHAGNOLD* DNEDAIEIOEF()
	{
		return ((::IEOJHAGNOLD*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNHACOKNJGC_ONBADDEIDKK_DNEDAIEIOEF_OFFSET))(this);
	}
};
