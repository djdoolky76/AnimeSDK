#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/miHoYo/HYG/Render/MaterialPropertyOverrider_OverrideType.h"

namespace System { class String; }

#define MIHOYO_HYG_RENDER_MATERIALPROPERTYOVERRIDER_PROPERTYOVERRIDE_RESETTODEFAULT_OFFSET UNITYSDK_OFFSET(0x9AA1A60)
#define MIHOYO_HYG_RENDER_MATERIALPROPERTYOVERRIDER_PROPERTYOVERRIDE__CTOR_OFFSET UNITYSDK_OFFSET(0x9AA1B20)

namespace miHoYo::HYG::Render
{
	inline static constexpr unsigned int MaterialPropertyOverrider_PropertyOverride_TypeDefinitionIndex = 2237;

	class MaterialPropertyOverrider_PropertyOverride : public ::System::Object
	{
	public:
		::System::Boolean enabled; // 0x10
		::System::Byte _padding0[0x7];
		::System::String* displayName; // 0x18
		::System::String* propertyName; // 0x20
		::miHoYo::HYG::Render::MaterialPropertyOverrider_OverrideType type; // 0x28
		::System::Single floatValue; // 0x2C
		::UnityEngine::Color colorValue; // 0x30
		::UnityEngine::Vector4 vectorValue; // 0x40
		::System::Single defaultFloat; // 0x50
		::UnityEngine::Color defaultColor; // 0x54
		::UnityEngine::Vector4 defaultVector; // 0x64

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_MATERIALPROPERTYOVERRIDER_PROPERTYOVERRIDE__CTOR_OFFSET))(this);
		}

		::System::Void ResetToDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_MATERIALPROPERTYOVERRIDER_PROPERTYOVERRIDE_RESETTODEFAULT_OFFSET))(this);
		}
	};
}
