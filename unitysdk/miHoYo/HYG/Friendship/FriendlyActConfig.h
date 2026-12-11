#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/FriendlyActConditionType.h"
#include "unitysdk/HYGProtoTool/FriendlyActTriggerType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Friendship/FriendlyActTriggerAndConditionPair.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace HYGProtoTool { class FriendlyActConfig; }

#define MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTCONFIG_GET_CONDITION_OFFSET UNITYSDK_OFFSET(0xB710070)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTCONFIG_GET_FRIENDSHIPINCREMENT_OFFSET UNITYSDK_OFFSET(0xB70FE10)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTCONFIG_GET_GROUP_OFFSET UNITYSDK_OFFSET(0xB70FF10)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTCONFIG_GET_ID_OFFSET UNITYSDK_OFFSET(0xB710060)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTCONFIG_GET_TRIGGER_OFFSET UNITYSDK_OFFSET(0xB70FF00)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB70FE20)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTCONFIG_TOPROTO_OFFSET UNITYSDK_OFFSET(0xB70FF20)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB710050)

namespace miHoYo::HYG::Friendship
{
	inline static constexpr unsigned int FriendlyActConfig_TypeDefinitionIndex = 8536;

	class FriendlyActConfig : public ::System::Object
	{
	public:
		::System::UInt32 _id; // 0x10
		::miHoYo::HYG::Friendship::FriendlyActTriggerAndConditionPair _triggerConditionPair; // 0x14
		::System::UInt32 _group; // 0x1C
		::System::Int32 _friendshipIncrement; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTCONFIG__CTOR_OFFSET))(this);
		}

		::System::Int32 get_FriendshipIncrement()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTCONFIG_GET_FRIENDSHIPINCREMENT_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::HYGProtoTool::FriendlyActTriggerType get_Trigger()
		{
			return ((::HYGProtoTool::FriendlyActTriggerType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTCONFIG_GET_TRIGGER_OFFSET))(this);
		}

		::System::UInt32 get_Group()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTCONFIG_GET_GROUP_OFFSET))(this);
		}

		::HYGProtoTool::FriendlyActConfig* ToProto()
		{
			return ((::HYGProtoTool::FriendlyActConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTCONFIG_TOPROTO_OFFSET))(this);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTCONFIG_GET_ID_OFFSET))(this);
		}

		::HYGProtoTool::FriendlyActConditionType get_Condition()
		{
			return ((::HYGProtoTool::FriendlyActConditionType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTCONFIG_GET_CONDITION_OFFSET))(this);
		}
	};
}
