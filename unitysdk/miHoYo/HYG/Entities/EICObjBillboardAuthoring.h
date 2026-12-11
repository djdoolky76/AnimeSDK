#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICStaticGridEntityAuthoring.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Type; }
namespace miHoYo::HYG::Entities { class LCSimpleInteractTriggerAuthoring; }
namespace miHoYo::HYG::Entities { class ModelPlayVideoData; }

#define MIHOYO_HYG_ENTITIES_EICOBJBILLBOARDAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0x8C33230)
#define MIHOYO_HYG_ENTITIES_EICOBJBILLBOARDAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8C33240)
#define MIHOYO_HYG_ENTITIES_EICOBJBILLBOARDAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0x8C33360)
#define MIHOYO_HYG_ENTITIES_EICOBJBILLBOARDAUTHORING___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8C33370)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICObjBillboardAuthoring_TypeDefinitionIndex = 2086;

	class EICObjBillboardAuthoring : public ::miHoYo::HYG::Entities::EICStaticGridEntityAuthoring
	{
	public:
		::miHoYo::HYG::Entities::ModelPlayVideoData* modelPlayVideoData; // 0x10
		::miHoYo::HYG::Entities::LCSimpleInteractTriggerAuthoring* LcSimpleInteractTriggerAuthoring; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICOBJBILLBOARDAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICOBJBILLBOARDAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICOBJBILLBOARDAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICOBJBILLBOARDAUTHORING___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
