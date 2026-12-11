#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_UI_BLUEPRINTAREACHECKRESULTCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xC9C9510)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int BlueprintAreaCheckResultContext_TypeDefinitionIndex = 15143;

	class BlueprintAreaCheckResultContext : public ::System::Object
	{
	public:
		::System::String* reason; // 0x10
		::System::Boolean result; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BLUEPRINTAREACHECKRESULTCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
