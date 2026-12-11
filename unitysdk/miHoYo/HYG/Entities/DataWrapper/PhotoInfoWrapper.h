#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Proto { class PhotoInfo; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_PHOTOINFOWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0x88DE980)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_PHOTOINFOWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0x88DEA50)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_PHOTOINFOWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0x88DE8C0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_PHOTOINFOWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x88DE820)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_PHOTOINFOWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0x88DE760)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int PhotoInfoWrapper_TypeDefinitionIndex = 19631;

	struct alignas(4) PhotoInfoWrapper
	{
		::System::UInt32 configID; // 0x10
		::System::UInt32 param1; // 0x14
		::System::UInt32 param2; // 0x18
		::System::UInt32 param3; // 0x1C

		::System::Void WriteTo(::Proto::PhotoInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PhotoInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_PHOTOINFOWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_PHOTOINFOWRAPPER_DISPOSE_OFFSET))(this);
		}

		::System::Void CopyFrom(::Proto::PhotoInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PhotoInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_PHOTOINFOWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::PhotoInfoWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::PhotoInfoWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_PHOTOINFOWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		::System::Void CopyFrom_1(::miHoYo::HYG::Entities::DataWrapper::PhotoInfoWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::PhotoInfoWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_PHOTOINFOWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/
	};
}
