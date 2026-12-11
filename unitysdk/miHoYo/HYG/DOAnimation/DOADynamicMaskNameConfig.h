#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class String; }

#define MIHOYO_HYG_DOANIMATION_DOADYNAMICMASKNAMECONFIG_GET_KEY_OFFSET UNITYSDK_OFFSET(0xAB8FA50)
#define MIHOYO_HYG_DOANIMATION_DOADYNAMICMASKNAMECONFIG_TOSTRING_OFFSET UNITYSDK_OFFSET(0xAB8F970)
#define MIHOYO_HYG_DOANIMATION_DOADYNAMICMASKNAMECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xAB8FA40)
#define MIHOYO_HYG_DOANIMATION_DOADYNAMICMASKNAMECONFIG___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xAB8F960)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOADynamicMaskNameConfig_TypeDefinitionIndex = 4349;

	class DOADynamicMaskNameConfig : public ::System::Object
	{
	public:
		::System::String* name; // 0x10
		::miHoYo::HYG::GameplayTags::GameplayTag tag; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOADYNAMICMASKNAMECONFIG__CTOR_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOADYNAMICMASKNAMECONFIG___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOADYNAMICMASKNAMECONFIG_TOSTRING_OFFSET))(this);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOADYNAMICMASKNAMECONFIG_GET_KEY_OFFSET))(this);
		}
	};
}
