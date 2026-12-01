#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class APNNKJOFKCL;
class LCOFKADGNCL;

#define EFLJMMBGNOF_CJIJFCFGEBB_ADCEBECIGBK_OFFSET UNITYSDK_OFFSET(0x1FC96110)
#define EFLJMMBGNOF_CJIJFCFGEBB__CTOR_OFFSET UNITYSDK_OFFSET(0x1FC96100)

inline static constexpr unsigned int EFLJMMBGNOF_CJIJFCFGEBB_TypeDefinitionIndex = 98138;

class EFLJMMBGNOF_CJIJFCFGEBB : public ::System::Object
{
public:
	::LCOFKADGNCL* KBPLGMDGLDL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFLJMMBGNOF_CJIJFCFGEBB__CTOR_OFFSET))(this);
	}

	::System::Boolean ADCEBECIGBK(::APNNKJOFKCL* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::APNNKJOFKCL*))((::PBYTE)hIl2Cpp + EFLJMMBGNOF_CJIJFCFGEBB_ADCEBECIGBK_OFFSET))(this, CLNKAKKJGIA);
	}
};
