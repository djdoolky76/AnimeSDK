#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityName.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class TextMapContentSelectorItem; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }
namespace miHoYo::HYG::GameplayAbilities { class GameplayAbilitySet; }

#define MIHOYO_HYG_ENTITIES_EICNPCAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xB55F5E0)
#define MIHOYO_HYG_ENTITIES_EICNPCAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB55F3E0)
#define MIHOYO_HYG_ENTITIES_EICNPCAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xB55F550)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICNpcAuthoring_TypeDefinitionIndex = 7917;

	class EICNpcAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::miHoYo::HYG::GameplayAbilities::GameplayAbilityName defaultBeginInteractionAbility; // 0x10
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* ShowPerformanceCondition; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::TextMapContentSelectorItem*>* introductionSelector; // 0x28
		::miHoYo::HYG::GameplayAbilities::GameplayAbilityName defaultEndInteractionAbility; // 0x30
		::miHoYo::HYG::GameplayAbilities::GameplayAbilitySet* OwnAbilities; // 0x40
		::System::UInt32 stateTagRelationshipsId; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICNPCAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICNPCAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICNPCAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
