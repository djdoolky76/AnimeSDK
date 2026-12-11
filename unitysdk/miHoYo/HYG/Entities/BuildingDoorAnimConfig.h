#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_ENTITIES_BUILDINGDOORANIMCONFIG_GET_CALLEEENTERATLTAG_OFFSET UNITYSDK_OFFSET(0xC97DAF0)
#define MIHOYO_HYG_ENTITIES_BUILDINGDOORANIMCONFIG_GET_CALLEEEXITATLTAG_OFFSET UNITYSDK_OFFSET(0xC97DB10)
#define MIHOYO_HYG_ENTITIES_BUILDINGDOORANIMCONFIG_GET_CALLERENTERATLTAG_OFFSET UNITYSDK_OFFSET(0xC97DB20)
#define MIHOYO_HYG_ENTITIES_BUILDINGDOORANIMCONFIG_GET_CALLEREXITATLTAG_OFFSET UNITYSDK_OFFSET(0xC97DAD0)
#define MIHOYO_HYG_ENTITIES_BUILDINGDOORANIMCONFIG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xC97DB50)
#define MIHOYO_HYG_ENTITIES_BUILDINGDOORANIMCONFIG_GET_DOORTYPETAGID_OFFSET UNITYSDK_OFFSET(0xC97DBA0)
#define MIHOYO_HYG_ENTITIES_BUILDINGDOORANIMCONFIG_GET_DOORTYPETAG_OFFSET UNITYSDK_OFFSET(0xC97DAE0)
#define MIHOYO_HYG_ENTITIES_BUILDINGDOORANIMCONFIG_GET_KEY_OFFSET UNITYSDK_OFFSET(0xC97DB30)
#define MIHOYO_HYG_ENTITIES_BUILDINGDOORANIMCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC97D9E0)
#define MIHOYO_HYG_ENTITIES_BUILDINGDOORANIMCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC97DB00)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int BuildingDoorAnimConfig_TypeDefinitionIndex = 15057;

	class BuildingDoorAnimConfig : public ::System::Object
	{
	public:
		::miHoYo::HYG::GameplayTags::GameplayTag _doorTypeTag; // 0x10
		::miHoYo::HYG::GameplayTags::GameplayTag _callerEnterAtlTag; // 0x14
		::miHoYo::HYG::GameplayTags::GameplayTag _callerExitAtlTag; // 0x18
		::miHoYo::HYG::GameplayTags::GameplayTag _calleeEnterAtlTag; // 0x1C
		::miHoYo::HYG::GameplayTags::GameplayTag _calleeExitAtlTag; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUILDINGDOORANIMCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUILDINGDOORANIMCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag get_CallerExitAtlTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUILDINGDOORANIMCONFIG_GET_CALLEREXITATLTAG_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag get_DoorTypeTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUILDINGDOORANIMCONFIG_GET_DOORTYPETAG_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag get_CalleeEnterAtlTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUILDINGDOORANIMCONFIG_GET_CALLEEENTERATLTAG_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag get_CalleeExitAtlTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUILDINGDOORANIMCONFIG_GET_CALLEEEXITATLTAG_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag get_CallerEnterAtlTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUILDINGDOORANIMCONFIG_GET_CALLERENTERATLTAG_OFFSET))(this);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUILDINGDOORANIMCONFIG_GET_KEY_OFFSET))(this);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUILDINGDOORANIMCONFIG_GET_DESC_OFFSET))(this);
		}

		::System::UInt32 get_DoorTypeTagId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BUILDINGDOORANIMCONFIG_GET_DOORTYPETAGID_OFFSET))(this);
		}
	};
}
