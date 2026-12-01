#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

#define MOLEMOLE_CONFIG_CONFIGHSRTACTICSBTNICON__CTOR_OFFSET UNITYSDK_OFFSET(0x125B7600)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigHsrTacticsBtnIcon_TypeDefinitionIndex = 95287;

	class ConfigHsrTacticsBtnIcon : public ::System::Object
	{
	public:
		::Foundation::AssetPath skillIconPath; // 0x10
		::Foundation::AssetPath counterIconPath; // 0x20
		::Foundation::AssetPath cancelIconPath; // 0x30
		::Foundation::AssetPath emptyIconPath; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHSRTACTICSBTNICON__CTOR_OFFSET))(this);
		}
	};
}
