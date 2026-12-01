#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NPCCrowd/AI/AttractorFilterConfig.h"
#include "unitysdk/NPCCrowd/AI/AttractorSlotConfig.h"
#include "unitysdk/NPCCrowd/AI/AttractorSlotSelectionStrategy.h"
#include "unitysdk/NPCCrowd/AI/AttractorTriggerConfig.h"
#include "unitysdk/System/ValueType.h"

namespace Foundation::Unreal { class SerializableGameplayTagContainer; }
namespace Newtonsoft::Json { class JsonSerializerSettings; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NPCCROWD_AI_ATTRACTORDEFINITION_FROMJSON_OFFSET UNITYSDK_OFFSET(0x1359F460)
#define NPCCROWD_AI_ATTRACTORDEFINITION_TOJSON_OFFSET UNITYSDK_OFFSET(0x76D8B0)
#define NPCCROWD_AI_ATTRACTORDEFINITION_TRYGETDEFAULTSLOT_OFFSET UNITYSDK_OFFSET(0x76D8C0)
#define NPCCROWD_AI_ATTRACTORDEFINITION__CCTOR_OFFSET UNITYSDK_OFFSET(0x1359F640)

namespace NPCCrowd::AI
{
	inline static constexpr unsigned int AttractorDefinition_TypeDefinitionIndex = 88636;

	struct alignas(8) AttractorDefinition
	{
		static ::Newtonsoft::Json::JsonSerializerSettings** StaticGet_settings()
		{
			return (::Newtonsoft::Json::JsonSerializerSettings**)Il2CppClass::FromTypeDefinitionIndex(AttractorDefinition_TypeDefinitionIndex)->GetStaticField(0x54750);
		}
		::NPCCrowd::AI::AttractorTriggerConfig trigger; // 0x10
		::System::String* loopSoundEvent; // 0x40
		::System::Single conflictRadius; // 0x48
		::System::Int32 priority; // 0x4C
		::NPCCrowd::AI::AttractorFilterConfig filter; // 0x50
		::Foundation::Unreal::SerializableGameplayTagContainer* activityTags; // 0x68
		::System::Boolean defaultDisable; // 0x70
		::System::Byte _padding0[0x3];
		::System::Int32 maxSlots; // 0x74
		::System::Collections::Generic::List_1<::NPCCrowd::AI::AttractorSlotConfig>* slots; // 0x78
		::NPCCrowd::AI::AttractorSlotSelectionStrategy slotSelectionStrategy; // 0x80

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORDEFINITION__CCTOR_OFFSET))();
		}

		::System::String* ToJson()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORDEFINITION_TOJSON_OFFSET))(this);
		}

		/*
		static ::NPCCrowd::AI::AttractorDefinition FromJson(::System::String* json)
		{
			return ((::NPCCrowd::AI::AttractorDefinition(*)(::System::String*))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORDEFINITION_FROMJSON_OFFSET))(json);
		}
		*/

		::System::Boolean TryGetDefaultSlot(::NPCCrowd::AI::AttractorSlotConfig& slot)
		{
			return ((::System::Boolean(*)(::PVOID, ::NPCCrowd::AI::AttractorSlotConfig&))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORDEFINITION_TRYGETDEFAULTSLOT_OFFSET))(this, slot);
		}
	};
}
