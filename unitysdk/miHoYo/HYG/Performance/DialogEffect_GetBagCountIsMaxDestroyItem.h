#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/DialogStringEffectCfg.h"
#include "unitysdk/A8C80C189EAF5726.h"

namespace System { class String; }

#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_GETBAGCOUNTISMAXDESTROYITEM_PREPAREREPLACESTR_OFFSET UNITYSDK_OFFSET(0xCC3B3A0)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_GETBAGCOUNTISMAXDESTROYITEM__CTOR_OFFSET UNITYSDK_OFFSET(0xCC3B730)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int DialogEffect_GetBagCountIsMaxDestroyItem_TypeDefinitionIndex = 15740;

	class DialogEffect_GetBagCountIsMaxDestroyItem : public ::miHoYo::HYG::Performance::DialogStringEffectCfg
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_GETBAGCOUNTISMAXDESTROYITEM__CTOR_OFFSET))(this);
		}

		::System::String* PrepareReplaceStr(::A8C80C189EAF5726 EFF8DE3240CAF48C)
		{
			return ((::System::String*(*)(::PVOID, ::A8C80C189EAF5726))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_GETBAGCOUNTISMAXDESTROYITEM_PREPAREREPLACESTR_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
