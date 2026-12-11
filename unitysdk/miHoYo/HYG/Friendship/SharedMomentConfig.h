#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/FriendlyActConditionType.h"
#include "unitysdk/HYGProtoTool/FriendlyActTriggerType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Friendship/FriendlyActTriggerAndConditionPair.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace HYGProtoTool { class SharedMomentConfig; }

#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTCONFIG_GET_CAPTUREID_OFFSET UNITYSDK_OFFSET(0xCDAC030)
#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTCONFIG_GET_CONDITION_OFFSET UNITYSDK_OFFSET(0xCDABD00)
#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTCONFIG_GET_GROUP_OFFSET UNITYSDK_OFFSET(0xCDABCF0)
#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTCONFIG_GET_ID_OFFSET UNITYSDK_OFFSET(0xCDAC040)
#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTCONFIG_GET_ISFIRSTTIME_OFFSET UNITYSDK_OFFSET(0xCDABC00)
#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTCONFIG_GET_PRIORITYWHENTRIGGERED_OFFSET UNITYSDK_OFFSET(0xCDABBE0)
#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTCONFIG_GET_TRIGGER_OFFSET UNITYSDK_OFFSET(0xCDABF40)
#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCDABD10)
#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTCONFIG_SUPPORTSCUSTOMCAPTURECONFIG_OFFSET UNITYSDK_OFFSET(0xCDABF50)
#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTCONFIG_SUPPORTSCUSTOMCAPTUREDELAY_OFFSET UNITYSDK_OFFSET(0xCDABC10)
#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTCONFIG_TOPROTO_OFFSET UNITYSDK_OFFSET(0xCDABE10)
#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xCDABBF0)

namespace miHoYo::HYG::Friendship
{
	inline static constexpr unsigned int SharedMomentConfig_TypeDefinitionIndex = 16252;

	class SharedMomentConfig : public ::System::Object
	{
	public:
		::System::UInt32 _id; // 0x10
		::miHoYo::HYG::Friendship::FriendlyActTriggerAndConditionPair _triggerConditionPair; // 0x14
		::System::Boolean _isFirstTime; // 0x1C
		::System::Byte _padding0[0x3];
		::System::Int32 _priorityWhenTriggered; // 0x20
		::System::UInt32 _group; // 0x24
		::System::UInt32 _captureId; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTCONFIG__CTOR_OFFSET))(this);
		}

		::System::Int32 get_PriorityWhenTriggered()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTCONFIG_GET_PRIORITYWHENTRIGGERED_OFFSET))(this);
		}

		::System::Boolean get_IsFirstTime()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTCONFIG_GET_ISFIRSTTIME_OFFSET))(this);
		}

		::System::Boolean SupportsCustomCaptureDelay()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTCONFIG_SUPPORTSCUSTOMCAPTUREDELAY_OFFSET))(this);
		}

		::System::UInt32 get_Group()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTCONFIG_GET_GROUP_OFFSET))(this);
		}

		::HYGProtoTool::FriendlyActConditionType get_Condition()
		{
			return ((::HYGProtoTool::FriendlyActConditionType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTCONFIG_GET_CONDITION_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::HYGProtoTool::SharedMomentConfig* ToProto()
		{
			return ((::HYGProtoTool::SharedMomentConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTCONFIG_TOPROTO_OFFSET))(this);
		}

		::System::Boolean SupportsCustomCaptureConfig()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTCONFIG_SUPPORTSCUSTOMCAPTURECONFIG_OFFSET))(this);
		}

		::System::UInt32 get_CaptureId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTCONFIG_GET_CAPTUREID_OFFSET))(this);
		}

		::HYGProtoTool::FriendlyActTriggerType get_Trigger()
		{
			return ((::HYGProtoTool::FriendlyActTriggerType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTCONFIG_GET_TRIGGER_OFFSET))(this);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTCONFIG_GET_ID_OFFSET))(this);
		}
	};
}
