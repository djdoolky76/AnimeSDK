#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Proto { class NpcHouseEntityInfo; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_NPCHOUSEENTITYINFOWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xD333CA0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_NPCHOUSEENTITYINFOWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xD333DA0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_NPCHOUSEENTITYINFOWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xD333BC0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_NPCHOUSEENTITYINFOWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD333E90)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_NPCHOUSEENTITYINFOWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xD333F30)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int NpcHouseEntityInfoWrapper_TypeDefinitionIndex = 18116;

	struct alignas(4) NpcHouseEntityInfoWrapper
	{
		::System::Int64 upgradeStartTime; // 0x10
		::System::Int64 upgradeDoneTime; // 0x18
		::System::Boolean isCelebrated; // 0x20
		::System::Byte _padding0[0x3];
		::System::UInt32 nowHouseID; // 0x24
		::System::UInt32 nextHouseID; // 0x28
		::System::UInt32 npcID; // 0x2C

		::System::Void CopyFrom(::Proto::NpcHouseEntityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHouseEntityInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_NPCHOUSEENTITYINFOWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::NpcHouseEntityInfoWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::NpcHouseEntityInfoWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_NPCHOUSEENTITYINFOWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		::System::Void CopyFrom_1(::miHoYo::HYG::Entities::DataWrapper::NpcHouseEntityInfoWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::NpcHouseEntityInfoWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_NPCHOUSEENTITYINFOWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_NPCHOUSEENTITYINFOWRAPPER_DISPOSE_OFFSET))(this);
		}

		::System::Void WriteTo(::Proto::NpcHouseEntityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHouseEntityInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_NPCHOUSEENTITYINFOWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
