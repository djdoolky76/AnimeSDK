#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/CookClientReportWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/RewardItemDataWrapper.h"

namespace Proto { class EntityCookwareCookingInfo; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYCOOKWARECOOKINGINFOWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xA735730)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYCOOKWARECOOKINGINFOWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xA735560)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYCOOKWARECOOKINGINFOWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xA7353F0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYCOOKWARECOOKINGINFOWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xA735680)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYCOOKWARECOOKINGINFOWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xA735260)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int EntityCookwareCookingInfoWrapper_TypeDefinitionIndex = 2808;

	struct alignas(4) EntityCookwareCookingInfoWrapper
	{
		::miHoYo::HYG::Entities::DataWrapper::RewardItemDataWrapper item; // 0x10
		::System::Int64 cookStartTimeMs; // 0x100
		::System::Int64 acceleratedTimeMs; // 0x108
		::System::UInt32 recipeID; // 0x110
		::System::Byte _padding0[0x4];
		::System::Int64 configDurationMs; // 0x118
		::System::Int64 accelerationStartTimeMs; // 0x120
		::miHoYo::HYG::Entities::DataWrapper::CookClientReportWrapper clientReport; // 0x128

		::System::Void WriteTo(::Proto::EntityCookwareCookingInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityCookwareCookingInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYCOOKWARECOOKINGINFOWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Void CopyFrom(::miHoYo::HYG::Entities::DataWrapper::EntityCookwareCookingInfoWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityCookwareCookingInfoWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYCOOKWARECOOKINGINFOWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void CopyFrom_1(::Proto::EntityCookwareCookingInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityCookwareCookingInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYCOOKWARECOOKINGINFOWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYCOOKWARECOOKINGINFOWRAPPER_DISPOSE_OFFSET))(this);
		}

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::EntityCookwareCookingInfoWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityCookwareCookingInfoWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYCOOKWARECOOKINGINFOWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/
	};
}
