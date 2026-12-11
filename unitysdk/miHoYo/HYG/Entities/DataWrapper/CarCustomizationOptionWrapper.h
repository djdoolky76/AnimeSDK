#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/ItemParamsWrapper.h"

namespace Proto { class CarCustomizationOption; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_CARCUSTOMIZATIONOPTIONWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xD2E0120)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_CARCUSTOMIZATIONOPTIONWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xD2DFFB0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_CARCUSTOMIZATIONOPTIONWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xD2DFEE0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_CARCUSTOMIZATIONOPTIONWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD2E0080)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_CARCUSTOMIZATIONOPTIONWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xD2DFE10)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int CarCustomizationOptionWrapper_TypeDefinitionIndex = 17966;

	struct alignas(4) CarCustomizationOptionWrapper
	{
		::System::UInt32 index; // 0x10
		::miHoYo::HYG::Entities::DataWrapper::ItemParamsWrapper costs; // 0x14

		::System::Void WriteTo(::Proto::CarCustomizationOption* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CarCustomizationOption*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_CARCUSTOMIZATIONOPTIONWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Void CopyFrom(::miHoYo::HYG::Entities::DataWrapper::CarCustomizationOptionWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::CarCustomizationOptionWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_CARCUSTOMIZATIONOPTIONWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void CopyFrom_1(::Proto::CarCustomizationOption* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CarCustomizationOption*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_CARCUSTOMIZATIONOPTIONWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_CARCUSTOMIZATIONOPTIONWRAPPER_DISPOSE_OFFSET))(this);
		}

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::CarCustomizationOptionWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::CarCustomizationOptionWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_CARCUSTOMIZATIONOPTIONWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/
	};
}
