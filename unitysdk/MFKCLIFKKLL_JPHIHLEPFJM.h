#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Share/EAvatarSkillType.h"
#include "unitysdk/System/Object.h"

class EOIJLNBJPPL;

#define MFKCLIFKKLL_JPHIHLEPFJM_ANELMOFADAA_OFFSET UNITYSDK_OFFSET(0x17C58450)
#define MFKCLIFKKLL_JPHIHLEPFJM__CTOR_OFFSET UNITYSDK_OFFSET(0x17C58440)

inline static constexpr unsigned int MFKCLIFKKLL_JPHIHLEPFJM_TypeDefinitionIndex = 12319;

class MFKCLIFKKLL_JPHIHLEPFJM : public ::System::Object
{
public:
	::Share::EAvatarSkillType EDLHIBBHHIK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFKCLIFKKLL_JPHIHLEPFJM__CTOR_OFFSET))(this);
	}

	::System::Boolean ANELMOFADAA(::EOIJLNBJPPL* HNCJDLDAJNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::EOIJLNBJPPL*))((::PBYTE)hIl2Cpp + MFKCLIFKKLL_JPHIHLEPFJM_ANELMOFADAA_OFFSET))(this, HNCJDLDAJNM);
	}
};
