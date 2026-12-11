#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_EVENTID_SETTING_GRAPHICS__CTOR_OFFSET UNITYSDK_OFFSET(0xC41CCA0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EventID_Setting_Graphics_TypeDefinitionIndex = 12854;

	class EventID_Setting_Graphics : public ::System::Object
	{
	public:
		// static const ::System::Int32 OnGraphicsGradeChanged = 0x1838; // 0x0
		// static const ::System::Int32 OnCurrentRenderPipelineChanged = 0x1839; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTID_SETTING_GRAPHICS__CTOR_OFFSET))(this);
		}
	};
}
