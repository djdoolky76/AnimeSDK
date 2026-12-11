#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_ENTITIES_ENTITYSPAWNINGINFO_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAF7C260)
#define MIHOYO_HYG_ENTITIES_ENTITYSPAWNINGINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xAF7C300)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntitySpawningInfo_TypeDefinitionIndex = 5639;

	class EntitySpawningInfo : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYSPAWNINGINFO__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYSPAWNINGINFO_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
