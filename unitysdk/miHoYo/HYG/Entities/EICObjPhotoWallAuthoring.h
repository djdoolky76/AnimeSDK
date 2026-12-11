#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICStaticGridEntityAuthoring.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Type; }
namespace miHoYo::HYG::Entities { class PhotoWallData; }

#define MIHOYO_HYG_ENTITIES_EICOBJPHOTOWALLAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xBD682D0)
#define MIHOYO_HYG_ENTITIES_EICOBJPHOTOWALLAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBD681D0)
#define MIHOYO_HYG_ENTITIES_EICOBJPHOTOWALLAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xBD682E0)
#define MIHOYO_HYG_ENTITIES_EICOBJPHOTOWALLAUTHORING___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBD681C0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICObjPhotoWallAuthoring_TypeDefinitionIndex = 10656;

	class EICObjPhotoWallAuthoring : public ::miHoYo::HYG::Entities::EICStaticGridEntityAuthoring
	{
	public:
		::miHoYo::HYG::Entities::PhotoWallData* photoWallData; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICOBJPHOTOWALLAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICOBJPHOTOWALLAUTHORING___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICOBJPHOTOWALLAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICOBJPHOTOWALLAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
