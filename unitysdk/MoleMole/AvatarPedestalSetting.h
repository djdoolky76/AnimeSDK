#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MOLEMOLE_AVATARPEDESTALSETTING__CTOR_OFFSET UNITYSDK_OFFSET(0x144F4580)

namespace MoleMole
{
	inline static constexpr unsigned int AvatarPedestalSetting_TypeDefinitionIndex = 47376;

	class AvatarPedestalSetting : public ::System::Object
	{
	public:
		::System::String* PrefabPath; // 0x10
		::System::Single RadiusScale; // 0x18
		::System::Single HeightScale; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AVATARPEDESTALSETTING__CTOR_OFFSET))(this);
		}
	};
}
