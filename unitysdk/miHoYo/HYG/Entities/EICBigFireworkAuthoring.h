#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/EICInteractiveFurnitureAuthoring.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICBIGFIREWORKAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xBAEFD90)
#define MIHOYO_HYG_ENTITIES_EICBIGFIREWORKAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBAEFDA0)
#define MIHOYO_HYG_ENTITIES_EICBIGFIREWORKAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xBAEFD70)
#define MIHOYO_HYG_ENTITIES_EICBIGFIREWORKAUTHORING___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBAEFEE0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICBigFireworkAuthoring_TypeDefinitionIndex = 9887;

	class EICBigFireworkAuthoring : public ::miHoYo::HYG::Entities::EICInteractiveFurnitureAuthoring
	{
	public:
		::System::String* DestroyVfxPath; // 0x50
		::System::Single IgniteTime; // 0x58
		::System::Single BurnTime; // 0x5C
		::UnityEngine::Vector3 DestroyVfxOffset; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICBIGFIREWORKAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICBIGFIREWORKAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICBIGFIREWORKAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICBIGFIREWORKAUTHORING___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
