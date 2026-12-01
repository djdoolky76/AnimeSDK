#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Share/EAvatarSkillType.h"
#include "unitysdk/System/Object.h"

class EOIJLNBJPPL;

#define MFKCLIFKKLL_JLPHGMNLBJE_JPBLEKKFFDM_OFFSET UNITYSDK_OFFSET(0x1D240F40)
#define MFKCLIFKKLL_JLPHGMNLBJE__CTOR_OFFSET UNITYSDK_OFFSET(0x1D240F30)

inline static constexpr unsigned int MFKCLIFKKLL_JLPHGMNLBJE_TypeDefinitionIndex = 12320;

class MFKCLIFKKLL_JLPHGMNLBJE : public ::System::Object
{
public:
	::Share::EAvatarSkillType EDLHIBBHHIK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFKCLIFKKLL_JLPHGMNLBJE__CTOR_OFFSET))(this);
	}

	::System::Boolean JPBLEKKFFDM(::EOIJLNBJPPL* HNCJDLDAJNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::EOIJLNBJPPL*))((::PBYTE)hIl2Cpp + MFKCLIFKKLL_JLPHGMNLBJE_JPBLEKKFFDM_OFFSET))(this, HNCJDLDAJNM);
	}
};
