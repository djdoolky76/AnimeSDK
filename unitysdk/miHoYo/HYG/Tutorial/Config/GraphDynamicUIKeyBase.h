#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tutorial/Config/GraphDynamicUIKeyType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_TUTORIAL_CONFIG_GRAPHDYNAMICUIKEYBASE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD286C60)
#define MIHOYO_HYG_TUTORIAL_CONFIG_GRAPHDYNAMICUIKEYBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xD286D10)

namespace miHoYo::HYG::Tutorial::Config
{
	inline static constexpr unsigned int GraphDynamicUIKeyBase_TypeDefinitionIndex = 17815;

	class GraphDynamicUIKeyBase : public ::System::Object
	{
	public:
		::miHoYo::HYG::Tutorial::Config::GraphDynamicUIKeyType type; // 0x10
		::System::UInt32 uiKey; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_GRAPHDYNAMICUIKEYBASE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_GRAPHDYNAMICUIKEYBASE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
