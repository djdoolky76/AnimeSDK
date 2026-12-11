#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICBESTFRIENDBOATAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0x9E0EE30)
#define MIHOYO_HYG_ENTITIES_EICBESTFRIENDBOATAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9E0ED90)
#define MIHOYO_HYG_ENTITIES_EICBESTFRIENDBOATAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0x9E0EE40)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICBestFriendBoatAuthoring_TypeDefinitionIndex = 23037;

	class EICBestFriendBoatAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICBESTFRIENDBOATAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICBESTFRIENDBOATAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICBESTFRIENDBOATAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
