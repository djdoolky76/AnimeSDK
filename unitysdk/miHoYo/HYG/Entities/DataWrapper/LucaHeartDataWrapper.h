#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Proto { class LucaHeartData; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_LUCAHEARTDATAWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0x9EB91A0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_LUCAHEARTDATAWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0x9EB9420)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_LUCAHEARTDATAWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0x9EB9340)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_LUCAHEARTDATAWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x9EB92A0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_LUCAHEARTDATAWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0x9EB94F0)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int LucaHeartDataWrapper_TypeDefinitionIndex = 23282;

	struct alignas(4) LucaHeartDataWrapper
	{
		::System::UInt32 id; // 0x10
		::System::Boolean isActive; // 0x14
		::System::Byte _padding0[0x3];
		::System::UInt64 unlockTimeStamp; // 0x18
		::System::UInt32 slotIdx; // 0x20
		::System::Byte _padding1[0x4];
		::System::UInt64 activateTimeStamp; // 0x28

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::LucaHeartDataWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::LucaHeartDataWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_LUCAHEARTDATAWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_LUCAHEARTDATAWRAPPER_DISPOSE_OFFSET))(this);
		}

		/*
		::System::Void CopyFrom(::miHoYo::HYG::Entities::DataWrapper::LucaHeartDataWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::LucaHeartDataWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_LUCAHEARTDATAWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void CopyFrom_1(::Proto::LucaHeartData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_LUCAHEARTDATAWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Proto::LucaHeartData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_LUCAHEARTDATAWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
