#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/ChronographInteractionState.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::Localization { class TextMapContent; }

#define MIHOYO_HYG_ENTITIES_EICCHRONOGRAPHAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0x8B6BFD0)
#define MIHOYO_HYG_ENTITIES_EICCHRONOGRAPHAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8B6BEA0)
#define MIHOYO_HYG_ENTITIES_EICCHRONOGRAPHAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0x8B6BFE0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICChronographAuthoring_TypeDefinitionIndex = 20590;

	class EICChronographAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Entities::ChronographInteractionState, ::miHoYo::HYG::Localization::TextMapContent*>* InteractionTexts; // 0x10
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Entities::ChronographInteractionState, ::System::UInt32>* AudioEvents; // 0x18
		::miHoYo::HYG::GameplayTags::GameplayTag SecondaryInteractionTag; // 0x20
		::System::Int32 MaxRecordCount; // 0x24
		::miHoYo::HYG::GameplayTags::GameplayTag PrimaryInteractionTag; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCHRONOGRAPHAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCHRONOGRAPHAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCHRONOGRAPHAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
