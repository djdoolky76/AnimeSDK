#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_ENTITIES_TREELEAVESCOLLIDERENTRY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA701670)
#define MIHOYO_HYG_ENTITIES_TREELEAVESCOLLIDERENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xA701780)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int TreeLeavesColliderEntry_TypeDefinitionIndex = 25800;

	class TreeLeavesColliderEntry : public ::System::Object
	{
	public:
		::System::String* id; // 0x10
		::System::Single radius; // 0x18
		::System::Single height; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TREELEAVESCOLLIDERENTRY__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TREELEAVESCOLLIDERENTRY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
