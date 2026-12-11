#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Proto { class EntityTransportPoint; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYTRANSPORTPOINTWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xB109400)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYTRANSPORTPOINTWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xB109350)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYTRANSPORTPOINTWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xB1092A0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYTRANSPORTPOINTWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xB109150)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYTRANSPORTPOINTWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xB1091F0)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int EntityTransportPointWrapper_TypeDefinitionIndex = 6374;

	struct alignas(4) EntityTransportPointWrapper
	{
		::System::UInt64 pointGUID; // 0x10
		::System::UInt32 pointID; // 0x18

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYTRANSPORTPOINTWRAPPER_DISPOSE_OFFSET))(this);
		}

		::System::Void WriteTo(::Proto::EntityTransportPoint* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityTransportPoint*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYTRANSPORTPOINTWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Void CopyFrom(::miHoYo::HYG::Entities::DataWrapper::EntityTransportPointWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityTransportPointWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYTRANSPORTPOINTWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void CopyFrom_1(::Proto::EntityTransportPoint* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityTransportPoint*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYTRANSPORTPOINTWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::EntityTransportPointWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityTransportPointWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYTRANSPORTPOINTWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/
	};
}
