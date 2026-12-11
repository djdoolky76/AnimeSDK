#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICCommonObjectEntityAuthoring.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Type; }
namespace miHoYo::HYG::Entities { class ModelPlayVideoData; }

#define MIHOYO_HYG_ENTITIES_EICOBJSIMPLEVIDEOPLAYERAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xC6AE010)
#define MIHOYO_HYG_ENTITIES_EICOBJSIMPLEVIDEOPLAYERAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC6AE020)
#define MIHOYO_HYG_ENTITIES_EICOBJSIMPLEVIDEOPLAYERAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xC6AE120)
#define MIHOYO_HYG_ENTITIES_EICOBJSIMPLEVIDEOPLAYERAUTHORING___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC6AE130)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICObjSimpleVideoPlayerAuthoring_TypeDefinitionIndex = 13770;

	class EICObjSimpleVideoPlayerAuthoring : public ::miHoYo::HYG::Entities::EICCommonObjectEntityAuthoring
	{
	public:
		::miHoYo::HYG::Entities::ModelPlayVideoData* modelPlayVideoData; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICOBJSIMPLEVIDEOPLAYERAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICOBJSIMPLEVIDEOPLAYERAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICOBJSIMPLEVIDEOPLAYERAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICOBJSIMPLEVIDEOPLAYERAUTHORING___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
