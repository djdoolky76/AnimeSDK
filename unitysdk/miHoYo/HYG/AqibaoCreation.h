#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/AqiBehaviorTag.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"

#define MIHOYO_HYG_AQIBAOCREATION_CREATEFROMCATCHINGWITHINSECTNET_OFFSET UNITYSDK_OFFSET(0x9EEA1F0)
#define MIHOYO_HYG_AQIBAOCREATION_CREATEFROMCOOKING_OFFSET UNITYSDK_OFFSET(0x9EEA340)
#define MIHOYO_HYG_AQIBAOCREATION_CREATEFROMCRAFTING_OFFSET UNITYSDK_OFFSET(0x9EEA2A0)
#define MIHOYO_HYG_AQIBAOCREATION_CREATEFROMFISHING_OFFSET UNITYSDK_OFFSET(0x9EEA3E0)
#define MIHOYO_HYG_AQIBAOCREATION_CREATE_OFFSET UNITYSDK_OFFSET(0x9EEA0B0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AqibaoCreation_TypeDefinitionIndex = 23326;

	class AqibaoCreation : public ::System::Object
	{
	public:
		static ::System::Void Create(::miHoYo::HYG::AqiBehaviorTag AF861BD530DB4C30)
		{
			return ((::System::Void(*)(::miHoYo::HYG::AqiBehaviorTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AQIBAOCREATION_CREATE_OFFSET))(AF861BD530DB4C30);
		}

		static ::System::Void CreateFromCatchingWithInsectNet(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730, ::System::UInt64 BE157A995EDD889A, ::System::UInt64 E436AE464A35D3CF)
		{
			return ((::System::Void(*)(::miHoYo::HYG::GameSceneAccessor, ::System::UInt64, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AQIBAOCREATION_CREATEFROMCATCHINGWITHINSECTNET_OFFSET))(E15E6FFE3340D730, BE157A995EDD889A, E436AE464A35D3CF);
		}

		static ::System::Void CreateFromCrafting()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AQIBAOCREATION_CREATEFROMCRAFTING_OFFSET))();
		}

		static ::System::Void CreateFromCooking()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AQIBAOCREATION_CREATEFROMCOOKING_OFFSET))();
		}

		static ::System::Void CreateFromFishing(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730, ::System::UInt64 AA06A77F9531A332)
		{
			return ((::System::Void(*)(::miHoYo::HYG::GameSceneAccessor, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AQIBAOCREATION_CREATEFROMFISHING_OFFSET))(E15E6FFE3340D730, AA06A77F9531A332);
		}
	};
}
