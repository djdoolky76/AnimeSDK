#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BIKEIOMLFEL;

#define MOLEMOLE_UIAVATARSKINSETSINGLEWIDGETCONTROLLER_DATA__CTOR_OFFSET UNITYSDK_OFFSET(0x186BD740)

namespace MoleMole
{
	inline static constexpr unsigned int UIAvatarSkinSetSingleWidgetController_Data_TypeDefinitionIndex = 80012;

	class UIAvatarSkinSetSingleWidgetController_Data : public ::System::Object
	{
	public:
		::BIKEIOMLFEL* PreviewItemContext; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAVATARSKINSETSINGLEWIDGETCONTROLLER_DATA__CTOR_OFFSET))(this);
		}
	};
}
