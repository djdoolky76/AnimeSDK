#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ItemParams_DetailOneofCase.h"
#include "unitysdk/System/ValueType.h"

namespace Proto { class ItemParams; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ITEMPARAMSWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xB958F10)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ITEMPARAMSWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xB958DB0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ITEMPARAMSWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xB958CE0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ITEMPARAMSWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xB958E70)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ITEMPARAMSWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xB958BF0)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int ItemParamsWrapper_TypeDefinitionIndex = 9536;

	struct alignas(4) ItemParamsWrapper
	{
		::System::UInt32 configID; // 0x10
		::System::UInt32 count; // 0x14
		::Proto::ItemParams_DetailOneofCase detailCase; // 0x18
		::System::UInt32 starLevel; // 0x1C

		::System::Void WriteTo(::Proto::ItemParams* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemParams*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ITEMPARAMSWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void CopyFrom(::Proto::ItemParams* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemParams*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ITEMPARAMSWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Void CopyFrom_1(::miHoYo::HYG::Entities::DataWrapper::ItemParamsWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::ItemParamsWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ITEMPARAMSWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ITEMPARAMSWRAPPER_DISPOSE_OFFSET))(this);
		}

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::ItemParamsWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::ItemParamsWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ITEMPARAMSWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/
	};
}
