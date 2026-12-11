#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace HYGProtoTool { class FriendshipLevelConfig; }
namespace miHoYo::HYG::Localization { class TextMapContent; }

#define MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPLEVELCONFIG_GET_FRIENDSHIPTONEXTLEVEL_OFFSET UNITYSDK_OFFSET(0xCCDCB20)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPLEVELCONFIG_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xCCDCB30)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPLEVELCONFIG_GET_STAGETITLE_OFFSET UNITYSDK_OFFSET(0xCCDCAD0)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPLEVELCONFIG_GET_UNLOCKEDREACTIONCARDIDS_OFFSET UNITYSDK_OFFSET(0xCCDCD60)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPLEVELCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCCDCC40)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPLEVELCONFIG_TOPROTO_OFFSET UNITYSDK_OFFSET(0xCCDCB40)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPLEVELCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xCCDCAE0)

namespace miHoYo::HYG::Friendship
{
	inline static constexpr unsigned int FriendshipLevelConfig_TypeDefinitionIndex = 16010;

	struct alignas(8) FriendshipLevelConfig
	{
		::miHoYo::HYG::Localization::TextMapContent* _stageTitle; // 0x10
		::System::Int32 _friendshipToNextLevel; // 0x18
		::System::Byte _padding0[0x4];
		::Il2CppArray<::System::UInt32>* _unlockedReactionCardIds; // 0x20

		::System::Void _ctor(::System::Int32 E4223E65D539D893)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPLEVELCONFIG__CTOR_OFFSET))(this, E4223E65D539D893);
		}

		::miHoYo::HYG::Localization::TextMapContent* get_StageTitle()
		{
			return ((::miHoYo::HYG::Localization::TextMapContent*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPLEVELCONFIG_GET_STAGETITLE_OFFSET))(this);
		}

		::System::Int32 get_FriendshipToNextLevel()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPLEVELCONFIG_GET_FRIENDSHIPTONEXTLEVEL_OFFSET))(this);
		}

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPLEVELCONFIG_GET_ISVALID_OFFSET))(this);
		}

		::HYGProtoTool::FriendshipLevelConfig* ToProto()
		{
			return ((::HYGProtoTool::FriendshipLevelConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPLEVELCONFIG_TOPROTO_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPLEVELCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::Il2CppArray<::System::UInt32>* get_UnlockedReactionCardIds()
		{
			return ((::Il2CppArray<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDSHIPLEVELCONFIG_GET_UNLOCKEDREACTIONCARDIDS_OFFSET))(this);
		}
	};
}
