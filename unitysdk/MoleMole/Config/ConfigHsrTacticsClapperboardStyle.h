#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

#define MOLEMOLE_CONFIG_CONFIGHSRTACTICSCLAPPERBOARDSTYLE__CTOR_OFFSET UNITYSDK_OFFSET(0x175F4210)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigHsrTacticsClapperboardStyle_TypeDefinitionIndex = 51705;

	class ConfigHsrTacticsClapperboardStyle : public ::System::Object
	{
	public:
		::Foundation::AssetPath picturePath; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHSRTACTICSCLAPPERBOARDSTYLE__CTOR_OFFSET))(this);
		}
	};
}
