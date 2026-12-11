#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/UITextTextureType.h"

namespace System { class String; }

#define MIHOYO_HYG_ENTITIES_UITEXTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xA861F00)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int UITexText_TypeDefinitionIndex = 3295;

	class UITexText : public ::System::Object
	{
	public:
		::System::String* text; // 0x10
		::System::UInt64 guid; // 0x18
		::System::Boolean withOutline; // 0x20
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::Entities::UITextTextureType type; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_UITEXTEXT__CTOR_OFFSET))(this);
		}
	};
}
