#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_CONFIGNODEGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0xA07E9B0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ConfigNodeGroup_TypeDefinitionIndex = 2524;

	class ConfigNodeGroup : public ::System::Object
	{
	public:
		::System::String* name; // 0x10
		::System::Int32 defaultValue; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONFIGNODEGROUP__CTOR_OFFSET))(this);
		}
	};
}
