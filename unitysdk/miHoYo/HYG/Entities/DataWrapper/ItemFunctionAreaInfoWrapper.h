#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Proto { class ItemFunctionAreaInfo; }
namespace System { class String; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ITEMFUNCTIONAREAINFOWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xB904350)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ITEMFUNCTIONAREAINFOWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xB9045F0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ITEMFUNCTIONAREAINFOWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xB9042A0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ITEMFUNCTIONAREAINFOWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xB904550)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ITEMFUNCTIONAREAINFOWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xB904490)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int ItemFunctionAreaInfoWrapper_TypeDefinitionIndex = 9428;

	struct alignas(8) ItemFunctionAreaInfoWrapper
	{
		::System::String* functionAreaName; // 0x10

		::System::Void CopyFrom(::Proto::ItemFunctionAreaInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemFunctionAreaInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ITEMFUNCTIONAREAINFOWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::ItemFunctionAreaInfoWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::ItemFunctionAreaInfoWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ITEMFUNCTIONAREAINFOWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void WriteTo(::Proto::ItemFunctionAreaInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemFunctionAreaInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ITEMFUNCTIONAREAINFOWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ITEMFUNCTIONAREAINFOWRAPPER_DISPOSE_OFFSET))(this);
		}

		/*
		::System::Void CopyFrom_1(::miHoYo::HYG::Entities::DataWrapper::ItemFunctionAreaInfoWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::ItemFunctionAreaInfoWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ITEMFUNCTIONAREAINFOWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/
	};
}
