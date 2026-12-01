#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::DataStructures::Common { class OptionalBool; }
namespace MoleMole::DataStructures::Common { class OptionalFloat; }
namespace MoleMole::DataStructures::Common { class OptionalString; }

#define MOLEMOLE_CONFIG_PHOTOCAMERAMODEOVERRIDE__CTOR_OFFSET UNITYSDK_OFFSET(0x1BCB4790)

namespace MoleMole::Config
{
	inline static constexpr unsigned int PhotoCameraModeOverride_TypeDefinitionIndex = 76258;

	class PhotoCameraModeOverride : public ::System::Object
	{
	public:
		::MoleMole::DataStructures::Common::OptionalBool* IsShowSwitchBtn; // 0x10
		::MoleMole::DataStructures::Common::OptionalBool* IsShowSettingBtn; // 0x18
		::MoleMole::DataStructures::Common::OptionalBool* MuteMove; // 0x20
		::MoleMole::DataStructures::Common::OptionalString* DefaultVolumeAsset; // 0x28
		::MoleMole::DataStructures::Common::OptionalBool* IsShowSnapBtn; // 0x30
		::MoleMole::DataStructures::Common::OptionalBool* isShowTelescopeImg; // 0x38
		::MoleMole::DataStructures::Common::OptionalFloat* FirstPersonDefaultFov; // 0x40
		::MoleMole::DataStructures::Common::OptionalFloat* FirstPersonAvatarHeight; // 0x48
		::MoleMole::DataStructures::Common::OptionalFloat* FirstPersonDefaultPitch; // 0x50
		::MoleMole::DataStructures::Common::OptionalFloat* FirstPersonDefaultYaw; // 0x58
		::MoleMole::DataStructures::Common::OptionalFloat* FirstPersonDefaultRoll; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_PHOTOCAMERAMODEOVERRIDE__CTOR_OFFSET))(this);
		}
	};
}
