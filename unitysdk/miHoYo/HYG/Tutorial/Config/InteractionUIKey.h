#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/Config/GraphDynamicUIKeyBase.h"
#include "unitysdk/miHoYo/HYG/InteractionManager_InteractShowType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_TUTORIAL_CONFIG_INTERACTIONUIKEY_GETPARAM_OFFSET UNITYSDK_OFFSET(0xD005BE0)
#define MIHOYO_HYG_TUTORIAL_CONFIG_INTERACTIONUIKEY_GET_PARAM_OFFSET UNITYSDK_OFFSET(0xD005C80)
#define MIHOYO_HYG_TUTORIAL_CONFIG_INTERACTIONUIKEY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD005AE0)
#define MIHOYO_HYG_TUTORIAL_CONFIG_INTERACTIONUIKEY__CTOR_OFFSET UNITYSDK_OFFSET(0xD005AD0)
#define MIHOYO_HYG_TUTORIAL_CONFIG_INTERACTIONUIKEY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD005AC0)

namespace miHoYo::HYG::Tutorial::Config
{
	inline static constexpr unsigned int InteractionUIKey_TypeDefinitionIndex = 1689;

	class InteractionUIKey : public ::miHoYo::HYG::Tutorial::Config::GraphDynamicUIKeyBase
	{
	public:
		::miHoYo::HYG::InteractionManager_InteractShowType interact; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_INTERACTIONUIKEY__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_INTERACTIONUIKEY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_INTERACTIONUIKEY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Int32 GetParam()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_INTERACTIONUIKEY_GETPARAM_OFFSET))(this);
		}

		::System::Int32 get_param()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_INTERACTIONUIKEY_GET_PARAM_OFFSET))(this);
		}
	};
}
