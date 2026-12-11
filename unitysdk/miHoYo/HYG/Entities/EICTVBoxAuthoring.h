#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICStaticGridEntityAuthoring.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Type; }
namespace miHoYo::HYG::Entities { class ModelPlayVideoData; }

#define MIHOYO_HYG_ENTITIES_EICTVBOXAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xCB10280)
#define MIHOYO_HYG_ENTITIES_EICTVBOXAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCB10180)
#define MIHOYO_HYG_ENTITIES_EICTVBOXAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xCB102A0)
#define MIHOYO_HYG_ENTITIES_EICTVBOXAUTHORING___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCB10290)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICTVBoxAuthoring_TypeDefinitionIndex = 15388;

	class EICTVBoxAuthoring : public ::miHoYo::HYG::Entities::EICStaticGridEntityAuthoring
	{
	public:
		::miHoYo::HYG::Entities::ModelPlayVideoData* modelPlayVideoData; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICTVBOXAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICTVBOXAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICTVBOXAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICTVBOXAUTHORING___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
