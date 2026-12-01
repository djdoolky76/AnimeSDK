#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GBMDGBOCCGA;
template <typename T> class IPPLCLPPPNI_1;

#define MOLEMOLE_UIZKFRIENDMARKETSWITCHSKINCARDWIDGETCONTROLLER_DATA__CTOR_OFFSET UNITYSDK_OFFSET(0x1738F6B0)

namespace MoleMole
{
	inline static constexpr unsigned int UIZKFriendMarketSwitchSkinCardWidgetController_Data_TypeDefinitionIndex = 78702;

	class UIZKFriendMarketSwitchSkinCardWidgetController_Data : public ::System::Object
	{
	public:
		::GBMDGBOCCGA* SkinData; // 0x10
		::IPPLCLPPPNI_1<::System::Int32>* CurrentConfirmSelectedSkin; // 0x18
		::IPPLCLPPPNI_1<::System::Int32>* CurrentSelectedSkin; // 0x20
		::System::Boolean Locked; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZKFRIENDMARKETSWITCHSKINCARDWIDGETCONTROLLER_DATA__CTOR_OFFSET))(this);
		}
	};
}
