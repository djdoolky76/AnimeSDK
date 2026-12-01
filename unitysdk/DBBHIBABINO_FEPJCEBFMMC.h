#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CKNAKKJHPEL;

#define DBBHIBABINO_FEPJCEBFMMC_EEHMKPIGJDO_OFFSET UNITYSDK_OFFSET(0x13AD7940)
#define DBBHIBABINO_FEPJCEBFMMC__CTOR_OFFSET UNITYSDK_OFFSET(0x13AD7930)

inline static constexpr unsigned int DBBHIBABINO_FEPJCEBFMMC_TypeDefinitionIndex = 42412;

class DBBHIBABINO_FEPJCEBFMMC : public ::System::Object
{
public:
	::System::Boolean HMNCHIFOHOL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBHIBABINO_FEPJCEBFMMC__CTOR_OFFSET))(this);
	}

	::System::Boolean EEHMKPIGJDO(::CKNAKKJHPEL* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::CKNAKKJHPEL*))((::PBYTE)hIl2Cpp + DBBHIBABINO_FEPJCEBFMMC_EEHMKPIGJDO_OFFSET))(this, CLNKAKKJGIA);
	}
};
