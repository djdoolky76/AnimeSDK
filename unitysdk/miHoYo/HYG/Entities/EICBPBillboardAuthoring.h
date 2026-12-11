#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICStaticGridEntityAuthoring.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Type; }
namespace miHoYo::HYG::Entities { class BPModelPlayVideoData; }

#define MIHOYO_HYG_ENTITIES_EICBPBILLBOARDAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xA9F5150)
#define MIHOYO_HYG_ENTITIES_EICBPBILLBOARDAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA9F5170)
#define MIHOYO_HYG_ENTITIES_EICBPBILLBOARDAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xA9F5140)
#define MIHOYO_HYG_ENTITIES_EICBPBILLBOARDAUTHORING___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA9F5160)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICBPBillboardAuthoring_TypeDefinitionIndex = 530;

	class EICBPBillboardAuthoring : public ::miHoYo::HYG::Entities::EICStaticGridEntityAuthoring
	{
	public:
		::miHoYo::HYG::Entities::BPModelPlayVideoData* modelPlayVideoData; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICBPBILLBOARDAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICBPBILLBOARDAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICBPBILLBOARDAUTHORING___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICBPBILLBOARDAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
