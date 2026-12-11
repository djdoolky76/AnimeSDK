#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_EVENTCENTER_CSCALLLUADATACLASS__CTOR_OFFSET UNITYSDK_OFFSET(0xCDE6590)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EventCenter_CSCallLuaDataClass_TypeDefinitionIndex = 16328;

	class EventCenter_CSCallLuaDataClass : public ::System::Object
	{
	public:
		::System::Object* value3; // 0x10
		::System::Object* value5; // 0x18
		::System::Object* value2; // 0x20
		::System::Object* value4; // 0x28
		::System::Object* value1; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_CSCALLLUADATACLASS__CTOR_OFFSET))(this);
		}
	};
}
