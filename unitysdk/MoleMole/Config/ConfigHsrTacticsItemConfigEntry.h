#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MOLEMOLE_CONFIG_CONFIGHSRTACTICSITEMCONFIGENTRY_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x1D88E240)
#define MOLEMOLE_CONFIG_CONFIGHSRTACTICSITEMCONFIGENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x1D88E230)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigHsrTacticsItemConfigEntry_TypeDefinitionIndex = 65920;

	class ConfigHsrTacticsItemConfigEntry : public ::System::Object
	{
	public:
		::System::Int32 itemID; // 0x10
		::System::Byte _padding0[0x4];
		::Foundation::AssetPath iconPathNormal; // 0x18
		::Foundation::AssetPath iconPathChallenge; // 0x28
		::System::String* abilityName; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHSRTACTICSITEMCONFIGENTRY__CTOR_OFFSET))(this);
		}

		::System::Boolean PFNHGPFCJCD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHSRTACTICSITEMCONFIGENTRY_PFNHGPFCJCD_OFFSET))(this);
		}
	};
}
