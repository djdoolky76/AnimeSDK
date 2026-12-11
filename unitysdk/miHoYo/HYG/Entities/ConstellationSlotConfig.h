#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_ENTITIES_CONSTELLATIONSLOTCONFIG_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x8712AB0)
#define MIHOYO_HYG_ENTITIES_CONSTELLATIONSLOTCONFIG_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0x8712A90)
#define MIHOYO_HYG_ENTITIES_CONSTELLATIONSLOTCONFIG_GET_SCALE_OFFSET UNITYSDK_OFFSET(0x8712AD0)
#define MIHOYO_HYG_ENTITIES_CONSTELLATIONSLOTCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8712AF0)
#define MIHOYO_HYG_ENTITIES_CONSTELLATIONSLOTCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x8712C10)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ConstellationSlotConfig_TypeDefinitionIndex = 19115;

	class ConstellationSlotConfig : public ::System::Object
	{
	public:
		::UnityEngine::Vector3 _position; // 0x10
		::UnityEngine::Vector3 _rotation; // 0x1C
		::UnityEngine::Vector3 _scale; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CONSTELLATIONSLOTCONFIG__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_Rotation()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CONSTELLATIONSLOTCONFIG_GET_ROTATION_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_Position()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CONSTELLATIONSLOTCONFIG_GET_POSITION_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_Scale()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CONSTELLATIONSLOTCONFIG_GET_SCALE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CONSTELLATIONSLOTCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
