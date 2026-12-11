#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_ENTITIES_TAGVFXCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA42A840)
#define MIHOYO_HYG_ENTITIES_TAGVFXCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xA42A7F0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int TagVfxConfig_TypeDefinitionIndex = 24875;

	class TagVfxConfig : public ::System::Object
	{
	public:
		::miHoYo::HYG::GameplayTags::GameplayTag tag; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* vfxPath; // 0x18
		::UnityEngine::Vector3 positionOffset; // 0x20
		::UnityEngine::Vector3 rotation; // 0x2C
		::UnityEngine::Vector3 scale; // 0x38
		::System::Single duration; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TAGVFXCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TAGVFXCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
