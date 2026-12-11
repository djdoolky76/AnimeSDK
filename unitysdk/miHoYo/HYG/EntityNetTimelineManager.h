#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class Action; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIHOYO_HYG_ENTITYNETTIMELINEMANAGER_ADDCACHEMSG_OFFSET UNITYSDK_OFFSET(0xB07B510)
#define MIHOYO_HYG_ENTITYNETTIMELINEMANAGER_UPDATE_OFFSET UNITYSDK_OFFSET(0xB07AE00)
#define MIHOYO_HYG_ENTITYNETTIMELINEMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xB07B4B0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EntityNetTimelineManager_TypeDefinitionIndex = 6082;

	class EntityNetTimelineManager
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Object*>* _msgQueues; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYNETTIMELINEMANAGER__CTOR_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYNETTIMELINEMANAGER_UPDATE_OFFSET))(this);
		}

		::System::Void AddCacheMsg(::System::Double E593720934ACDA9A, ::System::UInt64 FFD02C3754DD2B09, ::System::UInt64 F1C5842791379D86, ::System::UInt32 AE505B1BA75C767F, ::System::Action* EF3CA0C8BBD9EF76, ::System::Boolean BC2DCF988263E17B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double, ::System::UInt64, ::System::UInt64, ::System::UInt32, ::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYNETTIMELINEMANAGER_ADDCACHEMSG_OFFSET))(this, E593720934ACDA9A, FFD02C3754DD2B09, F1C5842791379D86, AE505B1BA75C767F, EF3CA0C8BBD9EF76, BC2DCF988263E17B);
		}
	};
}
