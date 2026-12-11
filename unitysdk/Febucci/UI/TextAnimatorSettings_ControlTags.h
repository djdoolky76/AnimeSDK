#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define FEBUCCI_UI_TEXTANIMATORSETTINGS_CONTROLTAGS__CTOR_OFFSET UNITYSDK_OFFSET(0xD9964C0)

namespace Febucci::UI
{
	inline static constexpr unsigned int TextAnimatorSettings_ControlTags_TypeDefinitionIndex = 60135;

	struct alignas(8) TextAnimatorSettings_ControlTags
	{
		::System::String* disableTypewriter; // 0x10

		::System::Void _ctor(::System::String* FECCB287F5E41969)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_TEXTANIMATORSETTINGS_CONTROLTAGS__CTOR_OFFSET))(this, FECCB287F5E41969);
		}
	};
}
