#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DGBEPBGIMOE;
class NGEBPINLBMA;

#define NGEBPINLBMA_EIFEIJAODNE_MBCEBMHCAFL_OFFSET UNITYSDK_OFFSET(0x14EAFEB0)
#define NGEBPINLBMA_EIFEIJAODNE_NELOPLKDCIB_OFFSET UNITYSDK_OFFSET(0x14EAFEE0)
#define NGEBPINLBMA_EIFEIJAODNE__CTOR_OFFSET UNITYSDK_OFFSET(0x14EAFEA0)

inline static constexpr unsigned int NGEBPINLBMA_EIFEIJAODNE_TypeDefinitionIndex = 67093;

class NGEBPINLBMA_EIFEIJAODNE : public ::System::Object
{
public:
	::NGEBPINLBMA* FNBOEMNMCMG; // 0x10
	::DGBEPBGIMOE* BLMFPIAIIFC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_EIFEIJAODNE__CTOR_OFFSET))(this);
	}

	::System::Void MBCEBMHCAFL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_EIFEIJAODNE_MBCEBMHCAFL_OFFSET))(this);
	}

	::System::Void NELOPLKDCIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_EIFEIJAODNE_NELOPLKDCIB_OFFSET))(this);
	}
};
