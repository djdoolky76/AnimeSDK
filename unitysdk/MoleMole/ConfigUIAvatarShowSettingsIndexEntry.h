#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/MoleMole/ConfigUIAvatarShowData_RuntimeMainPage3DInfo.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole { class AvatarPedestalSetting; }

namespace MoleMole
{
	inline static constexpr unsigned int ConfigUIAvatarShowSettingsIndexEntry_TypeDefinitionIndex = 71425;

	struct alignas(8) ConfigUIAvatarShowSettingsIndexEntry
	{
		::System::Int32 AvatarID; // 0x10
		::System::Byte _padding0[0x4];
		::MoleMole::AvatarPedestalSetting* PedestalSetting; // 0x18
		::Foundation::AssetPath AssetPath; // 0x20
		::System::Boolean HasMainPageInfo; // 0x30
		::System::Byte _padding1[0x7];
		::MoleMole::ConfigUIAvatarShowData_RuntimeMainPage3DInfo MainPageInfo; // 0x38
	};
}
