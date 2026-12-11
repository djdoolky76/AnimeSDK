#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/miHoYo/HYG/Entities/UITextTextureType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Type; }
namespace miHoYo::HYG::Entities { class DockStationNameBoardDisplayAuthoring; }

#define MIHOYO_HYG_ENTITIES_EICDOCKSTATIONNAMEBOARDAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xBBC4170)
#define MIHOYO_HYG_ENTITIES_EICDOCKSTATIONNAMEBOARDAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBBC4180)
#define MIHOYO_HYG_ENTITIES_EICDOCKSTATIONNAMEBOARDAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xBBC42A0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICDockStationNameBoardAuthoring_TypeDefinitionIndex = 10231;

	class EICDockStationNameBoardAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::miHoYo::HYG::Entities::DockStationNameBoardDisplayAuthoring* Display; // 0x10
		::miHoYo::HYG::Entities::UITextTextureType textureType; // 0x18
		::System::Boolean usePlayerMainStarName; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICDOCKSTATIONNAMEBOARDAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICDOCKSTATIONNAMEBOARDAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICDOCKSTATIONNAMEBOARDAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
