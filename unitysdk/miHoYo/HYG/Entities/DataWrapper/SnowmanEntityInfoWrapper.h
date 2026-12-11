#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/SnowmanHeadOffsetType.h"
#include "unitysdk/System/ValueType.h"

namespace Proto { class SnowmanEntityInfo; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_SNOWMANENTITYINFOWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xABA41E0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_SNOWMANENTITYINFOWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xABA40F0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_SNOWMANENTITYINFOWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xABA3E60)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_SNOWMANENTITYINFOWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xABA4050)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_SNOWMANENTITYINFOWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xABA3F60)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int SnowmanEntityInfoWrapper_TypeDefinitionIndex = 4398;

	struct alignas(4) SnowmanEntityInfoWrapper
	{
		::Proto::SnowmanHeadOffsetType headOffsetType; // 0x10
		::System::Single headDiameter; // 0x14
		::System::Single bodyDiameter; // 0x18
		::System::UInt32 headAssetId; // 0x1C
		::System::UInt32 bodyAssetId; // 0x20
		::System::UInt32 actionAssetId; // 0x24
		::System::UInt32 specialEntityId; // 0x28

		/*
		::System::Void CopyFrom(::miHoYo::HYG::Entities::DataWrapper::SnowmanEntityInfoWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::SnowmanEntityInfoWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_SNOWMANENTITYINFOWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void WriteTo(::Proto::SnowmanEntityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SnowmanEntityInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_SNOWMANENTITYINFOWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_SNOWMANENTITYINFOWRAPPER_DISPOSE_OFFSET))(this);
		}

		::System::Void CopyFrom_1(::Proto::SnowmanEntityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SnowmanEntityInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_SNOWMANENTITYINFOWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::SnowmanEntityInfoWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::SnowmanEntityInfoWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_SNOWMANENTITYINFOWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/
	};
}
