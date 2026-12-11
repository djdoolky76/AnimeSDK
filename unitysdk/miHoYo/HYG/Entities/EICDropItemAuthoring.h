#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICDROPITEMAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xC499E60)
#define MIHOYO_HYG_ENTITIES_EICDROPITEMAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC499E90)
#define MIHOYO_HYG_ENTITIES_EICDROPITEMAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xC499E70)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICDropItemAuthoring_TypeDefinitionIndex = 13038;

	class EICDropItemAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::System::String* spawnVfxPath; // 0x10
		::UnityEngine::Vector3 spawnVfxOffset; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICDROPITEMAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICDROPITEMAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICDROPITEMAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
