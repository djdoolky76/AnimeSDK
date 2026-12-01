#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

#define MOLEMOLE_ROLEAVATARICONCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x13D3CA90)

namespace MoleMole
{
	inline static constexpr unsigned int RoleAvatarIconConfig_TypeDefinitionIndex = 55258;

	class RoleAvatarIconConfig : public ::System::Object
	{
	public:
		::Foundation::AssetPath HudIconPath; // 0x10
		::Foundation::AssetPath ActionIconPath; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ROLEAVATARICONCONFIG__CTOR_OFFSET))(this);
		}
	};
}
