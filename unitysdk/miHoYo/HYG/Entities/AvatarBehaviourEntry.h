#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/BehaviourResult.h"
#include "unitysdk/Proto/BehaviourState.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/AvatarBehaviourWhere.h"
#include "unitysdk/miHoYo/HYG/Entities/AvatarBehaviourWithWhat.h"

namespace Google::Protobuf { class IMessage; }
namespace Proto { class StringPair; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ENTITIES_AVATARBEHAVIOURENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xBD63D70)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int AvatarBehaviourEntry_TypeDefinitionIndex = 10851;

	class AvatarBehaviourEntry : public ::System::Object
	{
	public:
		::Google::Protobuf::IMessage* TypedArgs; // 0x10
		::System::Collections::Generic::List_1<::Proto::StringPair*>* Args; // 0x18
		::System::Boolean ServerArchived; // 0x20
		::System::Byte _padding0[0x3];
		::Proto::BehaviourResult Result; // 0x24
		::miHoYo::HYG::Entities::AvatarBehaviourWhere Where; // 0x28
		::miHoYo::HYG::Entities::AvatarBehaviourWithWhat WithWhat; // 0x58
		::System::UInt64 BehaviourId; // 0x78
		::System::UInt64 TargetGuid; // 0x80
		::System::UInt64 DecisionId; // 0x88
		::System::UInt64 OldDecisionId; // 0x90
		::System::UInt32 Source; // 0x98
		::System::Byte _padding1[0x4];
		::System::UInt64 AvatarGuid; // 0xA0
		::System::UInt32 Webid; // 0xA8
		::Proto::BehaviourState State; // 0xAC

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AVATARBEHAVIOURENTRY__CTOR_OFFSET))(this);
		}
	};
}
