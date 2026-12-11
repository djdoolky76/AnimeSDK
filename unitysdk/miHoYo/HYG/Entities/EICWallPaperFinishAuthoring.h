#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICWALLPAPERFINISHAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xD4CD1F0)
#define MIHOYO_HYG_ENTITIES_EICWALLPAPERFINISHAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD4CD210)
#define MIHOYO_HYG_ENTITIES_EICWALLPAPERFINISHAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xD4CD200)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICWallPaperFinishAuthoring_TypeDefinitionIndex = 18771;

	class EICWallPaperFinishAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICWALLPAPERFINISHAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICWALLPAPERFINISHAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICWALLPAPERFINISHAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
