#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/HoldableCrowdTier.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { class String; }

#define MIHOYO_HYG_ENTITIES_HOLDABLECROWDBUDGETCONFIG_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0xD1EC060)
#define MIHOYO_HYG_ENTITIES_HOLDABLECROWDBUDGETCONFIG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xD1EC150)
#define MIHOYO_HYG_ENTITIES_HOLDABLECROWDBUDGETCONFIG_GET_ENTITYNAMEFROMBIDCFG_OFFSET UNITYSDK_OFFSET(0xD1EC070)
#define MIHOYO_HYG_ENTITIES_HOLDABLECROWDBUDGETCONFIG_GET_ISCOMPLEX_OFFSET UNITYSDK_OFFSET(0xD1EC120)
#define MIHOYO_HYG_ENTITIES_HOLDABLECROWDBUDGETCONFIG_GET_KEY_OFFSET UNITYSDK_OFFSET(0xD1EBF20)
#define MIHOYO_HYG_ENTITIES_HOLDABLECROWDBUDGETCONFIG_GET_SHOWCOLOR_OFFSET UNITYSDK_OFFSET(0xD1EC130)
#define MIHOYO_HYG_ENTITIES_HOLDABLECROWDBUDGETCONFIG_GET_TIER_OFFSET UNITYSDK_OFFSET(0xD1EBF40)
#define MIHOYO_HYG_ENTITIES_HOLDABLECROWDBUDGETCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD1EBF60)
#define MIHOYO_HYG_ENTITIES_HOLDABLECROWDBUDGETCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xD1EBF50)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int HoldableCrowdBudgetConfig_TypeDefinitionIndex = 17606;

	class HoldableCrowdBudgetConfig : public ::System::Object
	{
	public:
		::System::UInt32 _configId; // 0x10
		::miHoYo::HYG::Entities::HoldableCrowdTier _tier; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_HOLDABLECROWDBUDGETCONFIG__CTOR_OFFSET))(this);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_HOLDABLECROWDBUDGETCONFIG_GET_KEY_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::HoldableCrowdTier get_Tier()
		{
			return ((::miHoYo::HYG::Entities::HoldableCrowdTier(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_HOLDABLECROWDBUDGETCONFIG_GET_TIER_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_HOLDABLECROWDBUDGETCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_HOLDABLECROWDBUDGETCONFIG_GET_CONFIGID_OFFSET))(this);
		}

		::System::String* get_EntityNameFromBidCfg()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_HOLDABLECROWDBUDGETCONFIG_GET_ENTITYNAMEFROMBIDCFG_OFFSET))(this);
		}

		::System::Boolean get_IsComplex()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_HOLDABLECROWDBUDGETCONFIG_GET_ISCOMPLEX_OFFSET))(this);
		}

		::System::Nullable_1<::UnityEngine::Color> get_ShowColor()
		{
			return ((::System::Nullable_1<::UnityEngine::Color>(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_HOLDABLECROWDBUDGETCONFIG_GET_SHOWCOLOR_OFFSET))(this);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_HOLDABLECROWDBUDGETCONFIG_GET_DESC_OFFSET))(this);
		}
	};
}
