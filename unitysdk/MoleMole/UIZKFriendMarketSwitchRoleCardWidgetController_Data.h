#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OMAEGAOCBAK;
template <typename T> class IPPLCLPPPNI_1;

#define MOLEMOLE_UIZKFRIENDMARKETSWITCHROLECARDWIDGETCONTROLLER_DATA__CTOR_OFFSET UNITYSDK_OFFSET(0x16DA14F0)

namespace MoleMole
{
	inline static constexpr unsigned int UIZKFriendMarketSwitchRoleCardWidgetController_Data_TypeDefinitionIndex = 60870;

	class UIZKFriendMarketSwitchRoleCardWidgetController_Data : public ::System::Object
	{
	public:
		::IPPLCLPPPNI_1<::System::Int32>* CurrentConfirmSelectedAvatar; // 0x10
		::OMAEGAOCBAK* AvatarData; // 0x18
		::IPPLCLPPPNI_1<::System::Int32>* CurrentSelectedAvatar; // 0x20
		::System::Boolean Locked; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZKFRIENDMARKETSWITCHROLECARDWIDGETCONTROLLER_DATA__CTOR_OFFSET))(this);
		}
	};
}
