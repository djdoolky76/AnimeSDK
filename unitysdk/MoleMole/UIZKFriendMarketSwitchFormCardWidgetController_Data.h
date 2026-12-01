#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IIHEOJCCKKH.h"
#include "unitysdk/System/Object.h"

template <typename T> class IPPLCLPPPNI_1;

#define MOLEMOLE_UIZKFRIENDMARKETSWITCHFORMCARDWIDGETCONTROLLER_DATA__CTOR_OFFSET UNITYSDK_OFFSET(0x1A4D2050)

namespace MoleMole
{
	inline static constexpr unsigned int UIZKFriendMarketSwitchFormCardWidgetController_Data_TypeDefinitionIndex = 80126;

	class UIZKFriendMarketSwitchFormCardWidgetController_Data : public ::System::Object
	{
	public:
		::IPPLCLPPPNI_1<::System::Int32>* CurrentSelectedForm; // 0x10
		::IIHEOJCCKKH FormData; // 0x18
		::IPPLCLPPPNI_1<::System::Int32>* CurrentConfirmSelectedForm; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZKFRIENDMARKETSWITCHFORMCARDWIDGETCONTROLLER_DATA__CTOR_OFFSET))(this);
		}
	};
}
