#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/StarExploreModule/StarExploreData_CollectTypeEnum.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIHOYO_HYG_STAREXPLOREMODULE_STAREXPLOREDATA_COLLECTORCOLLECTDATA_ISNPCCOLLECT_OFFSET UNITYSDK_OFFSET(0xA72AEA0)
#define MIHOYO_HYG_STAREXPLOREMODULE_STAREXPLOREDATA_COLLECTORCOLLECTDATA_ISPLAYERCOLLECT_OFFSET UNITYSDK_OFFSET(0xA72AF40)
#define MIHOYO_HYG_STAREXPLOREMODULE_STAREXPLOREDATA_COLLECTORCOLLECTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xA72AE10)

namespace miHoYo::HYG::StarExploreModule
{
	inline static constexpr unsigned int StarExploreData_CollectorCollectData_TypeDefinitionIndex = 25916;

	class StarExploreData_CollectorCollectData : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Object*>* Items; // 0x10
		::miHoYo::HYG::StarExploreModule::StarExploreData_CollectTypeEnum CollectType; // 0x18
		::System::UInt32 CollectId; // 0x1C

		::System::Void _ctor(::miHoYo::HYG::StarExploreModule::StarExploreData_CollectTypeEnum EB9669F447AE2DDF, ::System::UInt32 AE9F08B76F55D75B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::StarExploreModule::StarExploreData_CollectTypeEnum, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPLOREMODULE_STAREXPLOREDATA_COLLECTORCOLLECTDATA__CTOR_OFFSET))(this, EB9669F447AE2DDF, AE9F08B76F55D75B);
		}

		::System::Boolean IsNpcCollect()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPLOREMODULE_STAREXPLOREDATA_COLLECTORCOLLECTDATA_ISNPCCOLLECT_OFFSET))(this);
		}

		::System::Boolean IsPlayerCollect()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPLOREMODULE_STAREXPLOREDATA_COLLECTORCOLLECTDATA_ISPLAYERCOLLECT_OFFSET))(this);
		}
	};
}
