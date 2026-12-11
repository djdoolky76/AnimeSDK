#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_ENTITIES_LLMSUBSTATECFG__CTOR_OFFSET UNITYSDK_OFFSET(0xA546440)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LlmSubstateCfg_TypeDefinitionIndex = 25275;

	class LlmSubstateCfg : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMSUBSTATECFG__CTOR_OFFSET))(this);
		}
	};
}
