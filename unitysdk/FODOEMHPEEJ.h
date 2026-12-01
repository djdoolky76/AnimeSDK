#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DOKEBFMICEJ.h"
#include "unitysdk/NDOHIEKMDIB.h"
#include "unitysdk/NNOEKNOENGH.h"

#define FODOEMHPEEJ_CDBEGFAGFMK_OFFSET UNITYSDK_OFFSET(0x205842A0)
#define FODOEMHPEEJ_NEFPGNFFPFI_OFFSET UNITYSDK_OFFSET(0x20584290)
#define FODOEMHPEEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x205842E0)

inline static constexpr unsigned int FODOEMHPEEJ_TypeDefinitionIndex = 30010;

class FODOEMHPEEJ : public ::NDOHIEKMDIB
{
public:
	::Il2CppArray<::NNOEKNOENGH>* EEAKFMFGNJF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FODOEMHPEEJ__CTOR_OFFSET))(this);
	}

	::DOKEBFMICEJ NEFPGNFFPFI()
	{
		return ((::DOKEBFMICEJ(*)(::PVOID))((::PBYTE)hIl2Cpp + FODOEMHPEEJ_NEFPGNFFPFI_OFFSET))(this);
	}

	::System::Single CDBEGFAGFMK()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FODOEMHPEEJ_CDBEGFAGFMK_OFFSET))(this);
	}
};
