#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Proto { class NpcHouseAnchorInfo; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_NPCHOUSEANCHORINFOWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xC1C1260)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_NPCHOUSEANCHORINFOWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xC1C13C0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_NPCHOUSEANCHORINFOWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xC1C1310)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_NPCHOUSEANCHORINFOWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC1C1460)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_NPCHOUSEANCHORINFOWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xC1C11B0)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int NpcHouseAnchorInfoWrapper_TypeDefinitionIndex = 11872;

	struct alignas(4) NpcHouseAnchorInfoWrapper
	{
		::System::UInt32 NPCConfigID; // 0x10

		::System::Void WriteTo(::Proto::NpcHouseAnchorInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHouseAnchorInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_NPCHOUSEANCHORINFOWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::NpcHouseAnchorInfoWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::NpcHouseAnchorInfoWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_NPCHOUSEANCHORINFOWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void CopyFrom(::Proto::NpcHouseAnchorInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHouseAnchorInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_NPCHOUSEANCHORINFOWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Void CopyFrom_1(::miHoYo::HYG::Entities::DataWrapper::NpcHouseAnchorInfoWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::NpcHouseAnchorInfoWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_NPCHOUSEANCHORINFOWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_NPCHOUSEANCHORINFOWRAPPER_DISPOSE_OFFSET))(this);
		}
	};
}
