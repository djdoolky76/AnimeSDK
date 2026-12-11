#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/InputSystem/Key.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_KEYDISPLAYNAMECFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC1277E0)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_KEYDISPLAYNAMECFG__CTOR_OFFSET UNITYSDK_OFFSET(0xC1278F0)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int PlayerControlConfig_KeyDisplayNameCfg_TypeDefinitionIndex = 11628;

	class PlayerControlConfig_KeyDisplayNameCfg : public ::System::Object
	{
	public:
		::UnityEngine::InputSystem::Key key; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::System::Object*>* layoutDisplayNames; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_KEYDISPLAYNAMECFG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_KEYDISPLAYNAMECFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
