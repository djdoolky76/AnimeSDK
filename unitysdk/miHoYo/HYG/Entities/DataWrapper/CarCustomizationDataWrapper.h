#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/CarCustomizationOptionType.h"
#include "unitysdk/Proto/CarCustomizationType.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/CarCustomizationOptionWrapper.h"

namespace Proto { class CarCustomizationData; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_CARCUSTOMIZATIONDATAWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xA9F7240)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_CARCUSTOMIZATIONDATAWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xA9F7340)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_CARCUSTOMIZATIONDATAWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xA9F6CE0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_CARCUSTOMIZATIONDATAWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xA9F7700)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_CARCUSTOMIZATIONDATAWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xA9F7930)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int CarCustomizationDataWrapper_TypeDefinitionIndex = 536;

	struct alignas(8) CarCustomizationDataWrapper
	{
		::System::UInt32 id; // 0x10
		::Proto::CarCustomizationOptionType optionType; // 0x14
		::System::UInt32 activeOptionIndex; // 0x18
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::DataWrapper::CarCustomizationOptionWrapper>* optionList; // 0x20
		::Proto::CarCustomizationType customizationType; // 0x28

		/*
		::System::Void CopyFrom(::miHoYo::HYG::Entities::DataWrapper::CarCustomizationDataWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::CarCustomizationDataWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_CARCUSTOMIZATIONDATAWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::CarCustomizationDataWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::CarCustomizationDataWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_CARCUSTOMIZATIONDATAWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void CopyFrom_1(::Proto::CarCustomizationData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CarCustomizationData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_CARCUSTOMIZATIONDATAWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_CARCUSTOMIZATIONDATAWRAPPER_DISPOSE_OFFSET))(this);
		}

		::System::Void WriteTo(::Proto::CarCustomizationData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CarCustomizationData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_CARCUSTOMIZATIONDATAWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
