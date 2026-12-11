#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/ItemParamsWrapper.h"

namespace Proto { class ItemParamsList; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ITEMPARAMSLISTWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xBAAB8A0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ITEMPARAMSLISTWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xBAAB950)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ITEMPARAMSLISTWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xBAAB3D0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ITEMPARAMSLISTWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBAAAFA0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ITEMPARAMSLISTWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xBAAB190)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int ItemParamsListWrapper_TypeDefinitionIndex = 9825;

	struct alignas(8) ItemParamsListWrapper
	{
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::DataWrapper::ItemParamsWrapper>* paramsList; // 0x10

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ITEMPARAMSLISTWRAPPER_DISPOSE_OFFSET))(this);
		}

		::System::Void WriteTo(::Proto::ItemParamsList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemParamsList*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ITEMPARAMSLISTWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Void CopyFrom(::miHoYo::HYG::Entities::DataWrapper::ItemParamsListWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::ItemParamsListWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ITEMPARAMSLISTWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::ItemParamsListWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::ItemParamsListWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ITEMPARAMSLISTWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void CopyFrom_1(::Proto::ItemParamsList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemParamsList*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ITEMPARAMSLISTWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
