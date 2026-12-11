#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/AI/IncidentParticipantV2Data.h"
#include "unitysdk/miHoYo/HYG/AI/WorldIncidentArbiterName.h"
#include "unitysdk/miHoYo/HYG/AI/WorldIncidentSpawnerName.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::AI { class WorldIncidentTrigger; }
namespace miHoYo::HYG::DataSharing { class BlackboardConfigPicker; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_WORLDINCIDENTV2CONFIG_CHECKSCENECHANGECONDITION_OFFSET UNITYSDK_OFFSET(0xCD825C0)
#define MIHOYO_HYG_AI_WORLDINCIDENTV2CONFIG_GET_BLACKBOARDCONFIG_OFFSET UNITYSDK_OFFSET(0xCD82A40)
#define MIHOYO_HYG_AI_WORLDINCIDENTV2CONFIG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xCD82A20)
#define MIHOYO_HYG_AI_WORLDINCIDENTV2CONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCD82A50)
#define MIHOYO_HYG_AI_WORLDINCIDENTV2CONFIG_ISANYAREAOCCUPIED_OFFSET UNITYSDK_OFFSET(0xCD821C0)
#define MIHOYO_HYG_AI_WORLDINCIDENTV2CONFIG_ISANYCHANGEACTIVE_OFFSET UNITYSDK_OFFSET(0xCD826D0)
#define MIHOYO_HYG_AI_WORLDINCIDENTV2CONFIG_REFRESHONLYIDHASH_OFFSET UNITYSDK_OFFSET(0xCD82100)
#define MIHOYO_HYG_AI_WORLDINCIDENTV2CONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xCD828F0)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int WorldIncidentV2Config_TypeDefinitionIndex = 16210;

	class WorldIncidentV2Config : public ::System::Object
	{
	public:
		::System::Boolean Enabled; // 0x10
		::System::Byte _padding0[0x7];
		::System::String* OnlyId; // 0x18
		::System::UInt64 OnlyIdHash; // 0x20
		::System::Int32 Limit; // 0x28
		::System::UInt32 Category; // 0x2C
		::System::String* Description; // 0x30
		::System::Single IncidentCD; // 0x38
		::System::Single PersonalCD; // 0x3C
		::System::Collections::Generic::List_1<::miHoYo::HYG::AI::IncidentParticipantV2Data>* Participants; // 0x40
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* ParticipantCountLimit; // 0x48
		::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>*>* ParticipantConditions; // 0x50
		::System::Boolean UseAreaId; // 0x58
		::System::Byte _padding1[0x7];
		::System::Collections::Generic::List_1<::System::UInt32>* ChangeId; // 0x60
		::System::Collections::Generic::List_1<::System::UInt32>* AreaId; // 0x68
		::System::Single MaxDuration; // 0x70
		::System::Boolean Initiative; // 0x74
		::System::Byte _padding2[0x3];
		::miHoYo::HYG::AI::WorldIncidentSpawnerName WorldIncidentSpawnerGraph; // 0x78
		::miHoYo::HYG::AI::WorldIncidentArbiterName WorldIncidentArbiterGraph; // 0x88
		::System::Collections::Generic::List_1<::miHoYo::HYG::AI::WorldIncidentTrigger*>* Triggers; // 0x98
		::miHoYo::HYG::DataSharing::BlackboardConfigPicker* PersistentArbiterBlackboardVars; // 0xA0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTV2CONFIG__CTOR_OFFSET))(this);
		}

		::System::Void RefreshOnlyIdHash()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTV2CONFIG_REFRESHONLYIDHASH_OFFSET))(this);
		}

		::System::Boolean IsAnyAreaOccupied()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTV2CONFIG_ISANYAREAOCCUPIED_OFFSET))(this);
		}

		::System::Boolean CheckSceneChangeCondition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTV2CONFIG_CHECKSCENECHANGECONDITION_OFFSET))(this);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTV2CONFIG_GET_DESC_OFFSET))(this);
		}

		::miHoYo::HYG::DataSharing::BlackboardConfigPicker* get_BlackboardConfig()
		{
			return ((::miHoYo::HYG::DataSharing::BlackboardConfigPicker*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTV2CONFIG_GET_BLACKBOARDCONFIG_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTV2CONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean IsAnyChangeActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTV2CONFIG_ISANYCHANGEACTIVE_OFFSET))(this);
		}
	};
}
