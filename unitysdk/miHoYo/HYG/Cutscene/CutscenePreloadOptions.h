#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"

namespace Proto { class PlayerSyncData; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_CUTSCENE_CUTSCENEPRELOADOPTIONS_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0xA0DF860)
#define MIHOYO_HYG_CUTSCENE_CUTSCENEPRELOADOPTIONS_GET_DYNAMICCAST_OFFSET UNITYSDK_OFFSET(0xA0DF880)
#define MIHOYO_HYG_CUTSCENE_CUTSCENEPRELOADOPTIONS_GET_NPCID_OFFSET UNITYSDK_OFFSET(0xA0DF8F0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENEPRELOADOPTIONS_GET_OTHERPLAYERS_OFFSET UNITYSDK_OFFSET(0xA0DF870)
#define MIHOYO_HYG_CUTSCENE_CUTSCENEPRELOADOPTIONS_GET_SCENE_OFFSET UNITYSDK_OFFSET(0xA0DF8B0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENEPRELOADOPTIONS_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0xA0DF8A0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENEPRELOADOPTIONS_SET_DYNAMICCAST_OFFSET UNITYSDK_OFFSET(0xA0DF8E0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENEPRELOADOPTIONS_SET_NPCID_OFFSET UNITYSDK_OFFSET(0xA0DF8C0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENEPRELOADOPTIONS_SET_OTHERPLAYERS_OFFSET UNITYSDK_OFFSET(0xA0DF890)
#define MIHOYO_HYG_CUTSCENE_CUTSCENEPRELOADOPTIONS_SET_SCENE_OFFSET UNITYSDK_OFFSET(0xA0DF8D0)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int CutscenePreloadOptions_TypeDefinitionIndex = 23817;

	struct alignas(8) CutscenePreloadOptions
	{
		::System::UInt32 _ConfigId_k__BackingField; // 0x10
		::miHoYo::HYG::GameSceneAccessor _Scene_k__BackingField; // 0x14
		::System::Byte _padding0[0x4];
		::Il2CppArray<::System::UInt32>* _DynamicCast_k__BackingField; // 0x20
		::System::Collections::Generic::List_1<::Proto::PlayerSyncData*>* _OtherPlayers_k__BackingField; // 0x28
		::System::UInt32 _NpcId_k__BackingField; // 0x30

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENEPRELOADOPTIONS_GET_CONFIGID_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::Proto::PlayerSyncData*>* get_OtherPlayers()
		{
			return ((::System::Collections::Generic::List_1<::Proto::PlayerSyncData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENEPRELOADOPTIONS_GET_OTHERPLAYERS_OFFSET))(this);
		}

		::Il2CppArray<::System::UInt32>* get_DynamicCast()
		{
			return ((::Il2CppArray<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENEPRELOADOPTIONS_GET_DYNAMICCAST_OFFSET))(this);
		}

		::System::Void set_OtherPlayers(::System::Collections::Generic::List_1<::Proto::PlayerSyncData*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Proto::PlayerSyncData*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENEPRELOADOPTIONS_SET_OTHERPLAYERS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENEPRELOADOPTIONS_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::GameSceneAccessor get_Scene()
		{
			return ((::miHoYo::HYG::GameSceneAccessor(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENEPRELOADOPTIONS_GET_SCENE_OFFSET))(this);
		}

		::System::Void set_NpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENEPRELOADOPTIONS_SET_NPCID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Scene(::miHoYo::HYG::GameSceneAccessor E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameSceneAccessor))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENEPRELOADOPTIONS_SET_SCENE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_DynamicCast(::Il2CppArray<::System::UInt32>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENEPRELOADOPTIONS_SET_DYNAMICCAST_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_NpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENEPRELOADOPTIONS_GET_NPCID_OFFSET))(this);
		}
	};
}
