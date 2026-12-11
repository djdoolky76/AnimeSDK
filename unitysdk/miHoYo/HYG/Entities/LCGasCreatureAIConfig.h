#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class GasInsectCfg; }

#define MIHOYO_HYG_ENTITIES_LCGASCREATUREAICONFIG_GET_CFG_OFFSET UNITYSDK_OFFSET(0x9841C00)
#define MIHOYO_HYG_ENTITIES_LCGASCREATUREAICONFIG_GET_CREATUREID_OFFSET UNITYSDK_OFFSET(0x9841BF0)
#define MIHOYO_HYG_ENTITIES_LCGASCREATUREAICONFIG_GET_DESC_OFFSET UNITYSDK_OFFSET(0x9841D50)
#define MIHOYO_HYG_ENTITIES_LCGASCREATUREAICONFIG_GET_KEY_OFFSET UNITYSDK_OFFSET(0x9841D30)
#define MIHOYO_HYG_ENTITIES_LCGASCREATUREAICONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9841C10)
#define MIHOYO_HYG_ENTITIES_LCGASCREATUREAICONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x9841B60)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LCGasCreatureAIConfig_TypeDefinitionIndex = 21806;

	class LCGasCreatureAIConfig : public ::System::Object
	{
	public:
		::System::UInt32 _creatureId; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* _creatureName; // 0x18
		::miHoYo::HYG::Entities::GasInsectCfg* _cfg; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGASCREATUREAICONFIG__CTOR_OFFSET))(this);
		}

		::System::UInt32 get_CreatureId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGASCREATUREAICONFIG_GET_CREATUREID_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::GasInsectCfg* get_Cfg()
		{
			return ((::miHoYo::HYG::Entities::GasInsectCfg*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGASCREATUREAICONFIG_GET_CFG_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGASCREATUREAICONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGASCREATUREAICONFIG_GET_KEY_OFFSET))(this);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCGASCREATUREAICONFIG_GET_DESC_OFFSET))(this);
		}
	};
}
