#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Type; }
namespace miHoYo::HYG::Entities { class LanternGroupConfig; }

#define MIHOYO_HYG_ENTITIES_EICLANTERNGROUPAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xA35C670)
#define MIHOYO_HYG_ENTITIES_EICLANTERNGROUPAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA35C590)
#define MIHOYO_HYG_ENTITIES_EICLANTERNGROUPAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xA35C680)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICLanternGroupAuthoring_TypeDefinitionIndex = 24620;

	class EICLanternGroupAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::miHoYo::HYG::Entities::LanternGroupConfig* config; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICLANTERNGROUPAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICLANTERNGROUPAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICLANTERNGROUPAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
