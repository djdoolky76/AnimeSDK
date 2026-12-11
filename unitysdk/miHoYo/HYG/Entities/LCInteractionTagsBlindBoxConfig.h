#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class StateBlindBoxConfig; }

#define MIHOYO_HYG_ENTITIES_LCINTERACTIONTAGSBLINDBOXCONFIG_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0xAD18750)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONTAGSBLINDBOXCONFIG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xAD18480)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONTAGSBLINDBOXCONFIG_GET_ENTITYNAMEFROMBIDCFG_OFFSET UNITYSDK_OFFSET(0xAD183C0)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONTAGSBLINDBOXCONFIG_GET_KEY_OFFSET UNITYSDK_OFFSET(0xAD186A0)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONTAGSBLINDBOXCONFIG_GET_STATECONFIGS_OFFSET UNITYSDK_OFFSET(0xAD18470)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONTAGSBLINDBOXCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAD185A0)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONTAGSBLINDBOXCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xAD186C0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LCInteractionTagsBlindBoxConfig_TypeDefinitionIndex = 4971;

	class LCInteractionTagsBlindBoxConfig : public ::System::Object
	{
	public:
		::System::UInt32 _configId; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateBlindBoxConfig*>* _stateConfigs; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONTAGSBLINDBOXCONFIG__CTOR_OFFSET))(this);
		}

		::System::String* get_EntityNameFromBidCfg()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONTAGSBLINDBOXCONFIG_GET_ENTITYNAMEFROMBIDCFG_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateBlindBoxConfig*>* get_StateConfigs()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::StateBlindBoxConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONTAGSBLINDBOXCONFIG_GET_STATECONFIGS_OFFSET))(this);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONTAGSBLINDBOXCONFIG_GET_DESC_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONTAGSBLINDBOXCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONTAGSBLINDBOXCONFIG_GET_KEY_OFFSET))(this);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONTAGSBLINDBOXCONFIG_GET_CONFIGID_OFFSET))(this);
		}
	};
}
