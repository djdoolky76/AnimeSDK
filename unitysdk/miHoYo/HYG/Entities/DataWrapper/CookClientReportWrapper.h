#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Proto { class CookClientReport; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_COOKCLIENTREPORTWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xD3DF3E0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_COOKCLIENTREPORTWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xD3DF4B0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_COOKCLIENTREPORTWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xD3DF320)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_COOKCLIENTREPORTWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD3DF280)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_COOKCLIENTREPORTWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xD3DF570)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int CookClientReportWrapper_TypeDefinitionIndex = 18341;

	struct alignas(4) CookClientReportWrapper
	{
		::System::UInt32 failureType; // 0x10
		::System::UInt32 relativeRecipeID; // 0x14
		::System::UInt32 ingredientID; // 0x18

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_COOKCLIENTREPORTWRAPPER_DISPOSE_OFFSET))(this);
		}

		::System::Void CopyFrom(::Proto::CookClientReport* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookClientReport*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_COOKCLIENTREPORTWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::CookClientReportWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::CookClientReportWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_COOKCLIENTREPORTWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		::System::Void CopyFrom_1(::miHoYo::HYG::Entities::DataWrapper::CookClientReportWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::CookClientReportWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_COOKCLIENTREPORTWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void WriteTo(::Proto::CookClientReport* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookClientReport*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_COOKCLIENTREPORTWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
