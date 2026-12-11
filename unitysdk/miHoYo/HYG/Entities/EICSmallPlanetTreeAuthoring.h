#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICStaticGridEntityAuthoring.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class TextMapContentSelectorItem; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }
namespace miHoYo::HYG::Entities { class StateAnimDataSpec; }
namespace miHoYo::HYG::Entities { class StateTransitionDataSpec; }

#define MIHOYO_HYG_ENTITIES_EICSMALLPLANETTREEAUTHORING_GET_DEFAULTSTATETAG_OFFSET UNITYSDK_OFFSET(0xC6ABCE0)
#define MIHOYO_HYG_ENTITIES_EICSMALLPLANETTREEAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xC6ABEB0)
#define MIHOYO_HYG_ENTITIES_EICSMALLPLANETTREEAUTHORING_GET_OVERRIDESLOTINTERACTTAG_OFFSET UNITYSDK_OFFSET(0xC6ABBE0)
#define MIHOYO_HYG_ENTITIES_EICSMALLPLANETTREEAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC6ABCF0)
#define MIHOYO_HYG_ENTITIES_EICSMALLPLANETTREEAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xC6ABBF0)
#define MIHOYO_HYG_ENTITIES_EICSMALLPLANETTREEAUTHORING___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC6ABEA0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICSmallPlanetTreeAuthoring_TypeDefinitionIndex = 13765;

	class EICSmallPlanetTreeAuthoring : public ::miHoYo::HYG::Entities::EICStaticGridEntityAuthoring
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::miHoYo::HYG::GameplayTags::GameplayTag>* _overrideSlotInteractTag; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* SimpleTags; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateTransitionDataSpec*>* StateTransitions; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* condition; // 0x28
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateAnimDataSpec*>* StateAnims; // 0x30
		::System::Collections::Generic::List_1<::miHoYo::HYG::TextMapContentSelectorItem*>* introductionSelector; // 0x38
		::System::UInt64 performanceId; // 0x40
		::System::UInt64 selectorId; // 0x48
		::System::UInt32 testVal; // 0x50
		::miHoYo::HYG::GameplayTags::GameplayTag _defaultStateTag; // 0x54

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSMALLPLANETTREEAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::Int32, ::miHoYo::HYG::GameplayTags::GameplayTag>* get_OverrideSlotInteractTag()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::miHoYo::HYG::GameplayTags::GameplayTag>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSMALLPLANETTREEAUTHORING_GET_OVERRIDESLOTINTERACTTAG_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag get_DefaultStateTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSMALLPLANETTREEAUTHORING_GET_DEFAULTSTATETAG_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSMALLPLANETTREEAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSMALLPLANETTREEAUTHORING___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSMALLPLANETTREEAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
