#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_CONFIGDATABASE_MIHOYO_HYG_IGAMEDATACONTAINER_INIT_OFFSET UNITYSDK_OFFSET(0x89928E0)
#define MIHOYO_HYG_CONFIGDATABASE_MIHOYO_HYG_IGAMEDATACONTAINER_RESET_OFFSET UNITYSDK_OFFSET(0x8992BA0)
#define MIHOYO_HYG_CONFIGDATABASE_MIHOYO_ISINGLETON_CREATE_OFFSET UNITYSDK_OFFSET(0x8992B00)
#define MIHOYO_HYG_CONFIGDATABASE_MIHOYO_ISINGLETON_DESTROY_OFFSET UNITYSDK_OFFSET(0x8992A30)
#define MIHOYO_HYG_CONFIGDATABASE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x8992990)
#define MIHOYO_HYG_CONFIGDATABASE__CTOR_OFFSET UNITYSDK_OFFSET(0x89928D0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ConfigDatabase_TypeDefinitionIndex = 19966;

	class ConfigDatabase : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONFIGDATABASE__CTOR_OFFSET))(this);
		}

		::System::Void miHoYo_HYG_IGameDataContainer_Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONFIGDATABASE_MIHOYO_HYG_IGAMEDATACONTAINER_INIT_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONFIGDATABASE_ONDESTROY_OFFSET))(this);
		}

		::System::Void miHoYo_ISingleton_Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONFIGDATABASE_MIHOYO_ISINGLETON_DESTROY_OFFSET))(this);
		}

		::System::Void miHoYo_ISingleton_Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONFIGDATABASE_MIHOYO_ISINGLETON_CREATE_OFFSET))(this);
		}

		::System::Void miHoYo_HYG_IGameDataContainer_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONFIGDATABASE_MIHOYO_HYG_IGAMEDATACONTAINER_RESET_OFFSET))(this);
		}
	};
}
