#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class TextMapContentSelectorItem; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }
namespace miHoYo::HYG::Entities { class StateAnimData; }
namespace miHoYo::HYG::Entities { class StateTransitionData; }

#define MIHOYO_HYG_ENTITIES_EICINTERACTIVEPERFORMANCEOBJECTAUTHORING_GET_DEFAULTSTATETAG_OFFSET UNITYSDK_OFFSET(0xC198D50)
#define MIHOYO_HYG_ENTITIES_EICINTERACTIVEPERFORMANCEOBJECTAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xC198950)
#define MIHOYO_HYG_ENTITIES_EICINTERACTIVEPERFORMANCEOBJECTAUTHORING_GET_OVERRIDESLOTINTERACTTAG_OFFSET UNITYSDK_OFFSET(0xC198B80)
#define MIHOYO_HYG_ENTITIES_EICINTERACTIVEPERFORMANCEOBJECTAUTHORING_GET_STATEANIMS_OFFSET UNITYSDK_OFFSET(0xC198D40)
#define MIHOYO_HYG_ENTITIES_EICINTERACTIVEPERFORMANCEOBJECTAUTHORING_GET_STATETRANSITIONS_OFFSET UNITYSDK_OFFSET(0xC198B70)
#define MIHOYO_HYG_ENTITIES_EICINTERACTIVEPERFORMANCEOBJECTAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC198B90)
#define MIHOYO_HYG_ENTITIES_EICINTERACTIVEPERFORMANCEOBJECTAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xC198960)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICInteractivePerformanceObjectAuthoring_TypeDefinitionIndex = 11824;

	class EICInteractivePerformanceObjectAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* condition; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* SimpleTags; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateAnimData*>* _stateAnims; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::miHoYo::HYG::GameplayTags::GameplayTag>* _overrideSlotInteractTag; // 0x28
		::System::Collections::Generic::List_1<::miHoYo::HYG::TextMapContentSelectorItem*>* introductionSelector; // 0x30
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateTransitionData*>* _stateTransitions; // 0x38
		::System::UInt64 selectorId; // 0x40
		::System::UInt64 performanceId; // 0x48
		::System::UInt32 testVal; // 0x50
		::miHoYo::HYG::GameplayTags::GameplayTag _defaultStateTag; // 0x54
		::System::Boolean AutoGenerateStatMachineTransitionInteractionType; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICINTERACTIVEPERFORMANCEOBJECTAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICINTERACTIVEPERFORMANCEOBJECTAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateTransitionData*>* get_StateTransitions()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateTransitionData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICINTERACTIVEPERFORMANCEOBJECTAUTHORING_GET_STATETRANSITIONS_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::Int32, ::miHoYo::HYG::GameplayTags::GameplayTag>* get_OverrideSlotInteractTag()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::miHoYo::HYG::GameplayTags::GameplayTag>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICINTERACTIVEPERFORMANCEOBJECTAUTHORING_GET_OVERRIDESLOTINTERACTTAG_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICINTERACTIVEPERFORMANCEOBJECTAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateAnimData*>* get_StateAnims()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateAnimData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICINTERACTIVEPERFORMANCEOBJECTAUTHORING_GET_STATEANIMS_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag get_DefaultStateTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICINTERACTIVEPERFORMANCEOBJECTAUTHORING_GET_DEFAULTSTATETAG_OFFSET))(this);
		}
	};
}
