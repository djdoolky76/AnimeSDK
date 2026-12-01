#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AICHDPDCBGI;

#define MOLEMOLE_UIPHOTOSETTINGFRAMEROWWIDGETCONTROLLER_DATA__CTOR_OFFSET UNITYSDK_OFFSET(0x1B795730)

namespace MoleMole
{
	inline static constexpr unsigned int UIPhotoSettingFrameRowWidgetController_Data_TypeDefinitionIndex = 73680;

	class UIPhotoSettingFrameRowWidgetController_Data : public ::System::Object
	{
	public:
		::AICHDPDCBGI* FrameData; // 0x10
		::System::Boolean IsPinned; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPHOTOSETTINGFRAMEROWWIDGETCONTROLLER_DATA__CTOR_OFFSET))(this);
		}
	};
}
