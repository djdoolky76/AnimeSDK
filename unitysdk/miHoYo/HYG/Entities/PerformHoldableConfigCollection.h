#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Input/PlayerCtrlUIMode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class PerformHoldableConfig; }

#define MIHOYO_HYG_ENTITIES_PERFORMHOLDABLECONFIGCOLLECTION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB75ED50)
#define MIHOYO_HYG_ENTITIES_PERFORMHOLDABLECONFIGCOLLECTION__CTOR_OFFSET UNITYSDK_OFFSET(0xB75EEC0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PerformHoldableConfigCollection_TypeDefinitionIndex = 8665;

	class PerformHoldableConfigCollection : public ::System::Object
	{
	public:
		::System::String* desc; // 0x10
		::miHoYo::HYG::Entities::PerformHoldableConfig* playerConfig; // 0x18
		::miHoYo::HYG::Entities::PerformHoldableConfig* npcConfig; // 0x20
		::System::Int32 id; // 0x28
		::System::Boolean showNpcConfig; // 0x2C
		::System::Boolean overrideUIMode; // 0x2D
		::System::Byte _padding0[0x2];
		::miHoYo::HYG::Input::PlayerCtrlUIMode uiMode; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PERFORMHOLDABLECONFIGCOLLECTION__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PERFORMHOLDABLECONFIGCOLLECTION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
