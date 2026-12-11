#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/PlayerOpType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayUtilities_Permission_LockTipType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }
namespace miHoYo::HYG::Localization { class TextMapContent; }

#define MIHOYO_HYG_ENTITIES_LCSIMPLEINTERACTTRIGGERAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC86AFA0)
#define MIHOYO_HYG_ENTITIES_LCSIMPLEINTERACTTRIGGERAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xC86AF50)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LCSimpleInteractTriggerAuthoring_TypeDefinitionIndex = 14564;

	class LCSimpleInteractTriggerAuthoring : public ::System::Object
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* showButtonConfigVar; // 0x10
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* lockButtonConfigVar; // 0x18
		::miHoYo::HYG::Entities::GameplayUtilities_Permission_LockTipType lockButtonTipType; // 0x20
		::Proto::PlayerOpType playerOpType; // 0x24
		::miHoYo::HYG::Localization::TextMapContent* introductionPicker; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::String*>* OverrideConfigVarName; // 0x30
		::System::UInt64 performanceId; // 0x38
		::System::String* openUIString; // 0x40
		::System::Boolean autoLerpToTarget; // 0x48
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::GameplayTags::GameplayTag defaultGameplayTag; // 0x4C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSIMPLEINTERACTTRIGGERAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCSIMPLEINTERACTTRIGGERAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
