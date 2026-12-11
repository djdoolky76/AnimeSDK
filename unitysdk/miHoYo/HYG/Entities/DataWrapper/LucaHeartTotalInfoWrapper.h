#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/LucaHeartDataWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/LucaHeartEffectDataWrapper.h"

namespace Proto { class LucaHeartTotalInfo; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_LUCAHEARTTOTALINFOWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xB3FD900)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_LUCAHEARTTOTALINFOWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xB3FCFF0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_LUCAHEARTTOTALINFOWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xB3FC760)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_LUCAHEARTTOTALINFOWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xB3FC3F0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_LUCAHEARTTOTALINFOWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xB3FCC50)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int LucaHeartTotalInfoWrapper_TypeDefinitionIndex = 7484;

	struct alignas(8) LucaHeartTotalInfoWrapper
	{
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::DataWrapper::LucaHeartDataWrapper>* lucaDataList; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::DataWrapper::LucaHeartEffectDataWrapper>* effectDataList; // 0x18

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_LUCAHEARTTOTALINFOWRAPPER_DISPOSE_OFFSET))(this);
		}

		::System::Void CopyFrom(::Proto::LucaHeartTotalInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartTotalInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_LUCAHEARTTOTALINFOWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Proto::LucaHeartTotalInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartTotalInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_LUCAHEARTTOTALINFOWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Void CopyFrom_1(::miHoYo::HYG::Entities::DataWrapper::LucaHeartTotalInfoWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::LucaHeartTotalInfoWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_LUCAHEARTTOTALINFOWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::LucaHeartTotalInfoWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::LucaHeartTotalInfoWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_LUCAHEARTTOTALINFOWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/
	};
}
