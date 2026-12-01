#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/DungeonEndCurtainMode.h"

#define FOUNDATION_VIEWOBJECT_DONJON_DUNGEONENDPERFORMCOMPONENT_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x13B75300)
#define FOUNDATION_VIEWOBJECT_DONJON_DUNGEONENDPERFORMCOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0x13B75350)

namespace Foundation::ViewObject::Donjon
{
	inline static constexpr unsigned int DungeonEndPerformComponent_TypeDefinitionIndex = 82167;

	class DungeonEndPerformComponent
	{
	public:
		::System::Boolean SpeedUp; // 0x20
		::System::Byte _padding0[0x3];
		::MoleMole::Config::DungeonEndCurtainMode CurtainMode; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_DONJON_DUNGEONENDPERFORMCOMPONENT__CTOR_OFFSET))(this);
		}

		::System::Void OnRecycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_DONJON_DUNGEONENDPERFORMCOMPONENT_ONRECYCLE_OFFSET))(this);
		}
	};
}
