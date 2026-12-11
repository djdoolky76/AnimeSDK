#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICSELFIESTICKAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xB219C20)
#define MIHOYO_HYG_ENTITIES_EICSELFIESTICKAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB219C30)
#define MIHOYO_HYG_ENTITIES_EICSELFIESTICKAUTHORING__CTOR_1_OFFSET UNITYSDK_OFFSET(0xB219C00)
#define MIHOYO_HYG_ENTITIES_EICSELFIESTICKAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xB219BF0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICSelfieStickAuthoring_TypeDefinitionIndex = 6716;

	class EICSelfieStickAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::System::String* assetPath; // 0x10
		::System::String* bindingSocket; // 0x18
		::miHoYo::HYG::Entities::Entity ownerEntity; // 0x20
		::miHoYo::HYG::GameplayTags::GameplayTag altTag; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSELFIESTICKAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::String* F0AEDE923F33A101, ::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::String* EEA3E2B889B6419D, ::miHoYo::HYG::GameplayTags::GameplayTag F163BE22DEB7EFF9)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::miHoYo::HYG::Entities::Entity, ::System::String*, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSELFIESTICKAUTHORING__CTOR_1_OFFSET))(this, F0AEDE923F33A101, B57A48BA7F25F541, EEA3E2B889B6419D, F163BE22DEB7EFF9);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSELFIESTICKAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSELFIESTICKAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
