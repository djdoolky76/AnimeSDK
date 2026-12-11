#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class StateAnimData; }
namespace miHoYo::HYG::Entities { class StateTransitionData; }

#define MIHOYO_HYG_ENTITIES_INTERACTIVEFURNITURESTATEMACHINECONFIG_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0xA3230E0)
#define MIHOYO_HYG_ENTITIES_INTERACTIVEFURNITURESTATEMACHINECONFIG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xA322F00)
#define MIHOYO_HYG_ENTITIES_INTERACTIVEFURNITURESTATEMACHINECONFIG_GET_ISLINKED_OFFSET UNITYSDK_OFFSET(0xA323100)
#define MIHOYO_HYG_ENTITIES_INTERACTIVEFURNITURESTATEMACHINECONFIG_GET_ISTEMPLATE_OFFSET UNITYSDK_OFFSET(0xA323270)
#define MIHOYO_HYG_ENTITIES_INTERACTIVEFURNITURESTATEMACHINECONFIG_GET_KEY_OFFSET UNITYSDK_OFFSET(0xA322EE0)
#define MIHOYO_HYG_ENTITIES_INTERACTIVEFURNITURESTATEMACHINECONFIG_GET_LINKEDCONFIGID_OFFSET UNITYSDK_OFFSET(0xA3230F0)
#define MIHOYO_HYG_ENTITIES_INTERACTIVEFURNITURESTATEMACHINECONFIG_GET_OVERRIDESLOTINTERACTTAG_OFFSET UNITYSDK_OFFSET(0xA322EC0)
#define MIHOYO_HYG_ENTITIES_INTERACTIVEFURNITURESTATEMACHINECONFIG_GET_STATEANIMS_OFFSET UNITYSDK_OFFSET(0xA322F50)
#define MIHOYO_HYG_ENTITIES_INTERACTIVEFURNITURESTATEMACHINECONFIG_GET_STATETRANSITIONS_OFFSET UNITYSDK_OFFSET(0xA322ED0)
#define MIHOYO_HYG_ENTITIES_INTERACTIVEFURNITURESTATEMACHINECONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA323110)
#define MIHOYO_HYG_ENTITIES_INTERACTIVEFURNITURESTATEMACHINECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xA322F60)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int InteractiveFurnitureStateMachineConfig_TypeDefinitionIndex = 24584;

	class InteractiveFurnitureStateMachineConfig : public ::System::Object
	{
	public:
		// static const ::System::UInt32 TemplateConfigIdThreshold = 0x3E8; // 0x0
		::System::UInt32 _configId; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* _templateName; // 0x18
		::System::UInt32 _linkedConfigId; // 0x20
		::System::Byte _padding1[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateTransitionData*>* _stateTransitions; // 0x28
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateAnimData*>* _stateAnims; // 0x30
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::miHoYo::HYG::GameplayTags::GameplayTag>* _overrideSlotInteractTag; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIVEFURNITURESTATEMACHINECONFIG__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::Int32, ::miHoYo::HYG::GameplayTags::GameplayTag>* get_OverrideSlotInteractTag()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::miHoYo::HYG::GameplayTags::GameplayTag>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIVEFURNITURESTATEMACHINECONFIG_GET_OVERRIDESLOTINTERACTTAG_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateTransitionData*>* get_StateTransitions()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateTransitionData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIVEFURNITURESTATEMACHINECONFIG_GET_STATETRANSITIONS_OFFSET))(this);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIVEFURNITURESTATEMACHINECONFIG_GET_KEY_OFFSET))(this);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIVEFURNITURESTATEMACHINECONFIG_GET_DESC_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateAnimData*>* get_StateAnims()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateAnimData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIVEFURNITURESTATEMACHINECONFIG_GET_STATEANIMS_OFFSET))(this);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIVEFURNITURESTATEMACHINECONFIG_GET_CONFIGID_OFFSET))(this);
		}

		::System::UInt32 get_LinkedConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIVEFURNITURESTATEMACHINECONFIG_GET_LINKEDCONFIGID_OFFSET))(this);
		}

		::System::Boolean get_IsLinked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIVEFURNITURESTATEMACHINECONFIG_GET_ISLINKED_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIVEFURNITURESTATEMACHINECONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean get_IsTemplate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIVEFURNITURESTATEMACHINECONFIG_GET_ISTEMPLATE_OFFSET))(this);
		}
	};
}
