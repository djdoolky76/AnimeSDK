#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/DialogEffectCfg.h"
#include "unitysdk/A8C80C189EAF5726.h"

namespace System { class String; }

#define MIHOYO_HYG_PERFORMANCE_DIALOGSTRINGEFFECTCFG_REPLACE_OFFSET UNITYSDK_OFFSET(0xB6E7FB0)
#define MIHOYO_HYG_PERFORMANCE_DIALOGSTRINGEFFECTCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xB6E7FA0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int DialogStringEffectCfg_TypeDefinitionIndex = 8441;

	class DialogStringEffectCfg : public ::miHoYo::HYG::Performance::DialogEffectCfg
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGSTRINGEFFECTCFG__CTOR_OFFSET))(this);
		}

		::System::Void Replace(::System::String* B4BB1059E57E96EC, ::System::String*& EE7BAD7D08F5004D, ::A8C80C189EAF5726 EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*&, ::A8C80C189EAF5726))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGSTRINGEFFECTCFG_REPLACE_OFFSET))(this, B4BB1059E57E96EC, EE7BAD7D08F5004D, EFF8DE3240CAF48C);
		}
	};
}
