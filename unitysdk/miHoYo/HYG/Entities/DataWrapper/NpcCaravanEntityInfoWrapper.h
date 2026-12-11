#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Proto { class NpcCaravanEntityInfo; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_NPCCARAVANENTITYINFOWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xA653240)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_NPCCARAVANENTITYINFOWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xA653040)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_NPCCARAVANENTITYINFOWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xA652FA0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_NPCCARAVANENTITYINFOWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xA6530F0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_NPCCARAVANENTITYINFOWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xA653190)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int NpcCaravanEntityInfoWrapper_TypeDefinitionIndex = 25467;

	struct alignas(4) NpcCaravanEntityInfoWrapper
	{
		::System::UInt32 ownerNpcConfigID; // 0x10

		/*
		::System::Void CopyFrom(::miHoYo::HYG::Entities::DataWrapper::NpcCaravanEntityInfoWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::NpcCaravanEntityInfoWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_NPCCARAVANENTITYINFOWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void CopyFrom_1(::Proto::NpcCaravanEntityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcCaravanEntityInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_NPCCARAVANENTITYINFOWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_NPCCARAVANENTITYINFOWRAPPER_DISPOSE_OFFSET))(this);
		}

		::System::Void WriteTo(::Proto::NpcCaravanEntityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcCaravanEntityInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_NPCCARAVANENTITYINFOWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::NpcCaravanEntityInfoWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::NpcCaravanEntityInfoWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_NPCCARAVANENTITYINFOWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/
	};
}
