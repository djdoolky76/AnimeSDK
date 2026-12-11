#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_ENTITIES_LANTERNEXCLUSIONZONE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD155000)
#define MIHOYO_HYG_ENTITIES_LANTERNEXCLUSIONZONE__CTOR_OFFSET UNITYSDK_OFFSET(0xD155110)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LanternExclusionZone_TypeDefinitionIndex = 17433;

	class LanternExclusionZone : public ::System::Object
	{
	public:
		::UnityEngine::Vector3 center; // 0x10
		::UnityEngine::Vector3 size; // 0x1C
		::System::Single rotationY; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LANTERNEXCLUSIONZONE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LANTERNEXCLUSIONZONE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
