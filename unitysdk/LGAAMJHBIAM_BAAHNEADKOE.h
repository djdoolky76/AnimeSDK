#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LGAAMJHBIAM;

#define LGAAMJHBIAM_BAAHNEADKOE_BMIOPMLNFEA_OFFSET UNITYSDK_OFFSET(0x1A71A580)
#define LGAAMJHBIAM_BAAHNEADKOE__CTOR_OFFSET UNITYSDK_OFFSET(0x1A71A570)

inline static constexpr unsigned int LGAAMJHBIAM_BAAHNEADKOE_TypeDefinitionIndex = 60612;

class LGAAMJHBIAM_BAAHNEADKOE : public ::System::Object
{
public:
	::LGAAMJHBIAM* FNBOEMNMCMG; // 0x10
	::System::Int32 BIOCAHKFBAA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGAAMJHBIAM_BAAHNEADKOE__CTOR_OFFSET))(this);
	}

	::System::Void BMIOPMLNFEA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGAAMJHBIAM_BAAHNEADKOE_BMIOPMLNFEA_OFFSET))(this);
	}
};
