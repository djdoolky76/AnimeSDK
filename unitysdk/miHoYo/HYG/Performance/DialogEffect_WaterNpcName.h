#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/DialogStringEffectCfg.h"
#include "unitysdk/A8C80C189EAF5726.h"

namespace System { class String; }

#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_WATERNPCNAME_PREPAREREPLACESTR_OFFSET UNITYSDK_OFFSET(0xC86A190)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_WATERNPCNAME__CTOR_OFFSET UNITYSDK_OFFSET(0xC86A360)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int DialogEffect_WaterNpcName_TypeDefinitionIndex = 14560;

	class DialogEffect_WaterNpcName : public ::miHoYo::HYG::Performance::DialogStringEffectCfg
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_WATERNPCNAME__CTOR_OFFSET))(this);
		}

		::System::String* PrepareReplaceStr(::A8C80C189EAF5726 EFF8DE3240CAF48C)
		{
			return ((::System::String*(*)(::PVOID, ::A8C80C189EAF5726))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_WATERNPCNAME_PREPAREREPLACESTR_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
