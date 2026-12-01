#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IGNGFBPAEAI;

#define IGNGFBPAEAI_PIFDDCODNDF_GKNAJKFEIEO_OFFSET UNITYSDK_OFFSET(0x166C6EE0)
#define IGNGFBPAEAI_PIFDDCODNDF__CTOR_OFFSET UNITYSDK_OFFSET(0x166C4520)

inline static constexpr unsigned int IGNGFBPAEAI_PIFDDCODNDF_TypeDefinitionIndex = 82335;

class IGNGFBPAEAI_PIFDDCODNDF : public ::System::Object
{
public:
	::IGNGFBPAEAI* FNBOEMNMCMG; // 0x10
	::System::Int32 BIOCAHKFBAA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGNGFBPAEAI_PIFDDCODNDF__CTOR_OFFSET))(this);
	}

	::System::Void GKNAJKFEIEO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGNGFBPAEAI_PIFDDCODNDF_GKNAJKFEIEO_OFFSET))(this);
	}
};
