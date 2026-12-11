#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_RENDER_BASEFIXEDRENDERPARAMETER_APPLY_OFFSET UNITYSDK_OFFSET(0xBCA6E20)
#define MIHOYO_HYG_RENDER_BASEFIXEDRENDERPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0xBCA6EC0)

namespace miHoYo::HYG::Render
{
	inline static constexpr unsigned int BaseFixedRenderParameter_TypeDefinitionIndex = 10409;

	class BaseFixedRenderParameter : public ::System::Object
	{
	public:
		::System::String* propertyName; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_BASEFIXEDRENDERPARAMETER__CTOR_OFFSET))(this);
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_BASEFIXEDRENDERPARAMETER_APPLY_OFFSET))(this);
		}
	};
}
