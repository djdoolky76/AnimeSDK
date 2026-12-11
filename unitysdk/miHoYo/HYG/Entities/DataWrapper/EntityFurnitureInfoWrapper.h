#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/FurnitureRegionDyeingInfoWrapper.h"

namespace Proto { class EntityFurnitureInfo; }
namespace Proto { class ItemFurnitureDyeingInfo; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYFURNITUREINFOWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xD2D6C10)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYFURNITUREINFOWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xD2D65F0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYFURNITUREINFOWRAPPER_COPYFROM_2_OFFSET UNITYSDK_OFFSET(0xD2D6900)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYFURNITUREINFOWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xD2D61A0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYFURNITUREINFOWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD2D5FB0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYFURNITUREINFOWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xD2D6CC0)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int EntityFurnitureInfoWrapper_TypeDefinitionIndex = 17947;

	struct alignas(8) EntityFurnitureInfoWrapper
	{
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::DataWrapper::FurnitureRegionDyeingInfoWrapper>* furnitureRegionDyeingInfoList; // 0x10

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYFURNITUREINFOWRAPPER_DISPOSE_OFFSET))(this);
		}

		/*
		::System::Void CopyFrom(::miHoYo::HYG::Entities::DataWrapper::EntityFurnitureInfoWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityFurnitureInfoWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYFURNITUREINFOWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void CopyFrom_1(::Proto::ItemFurnitureDyeingInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemFurnitureDyeingInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYFURNITUREINFOWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void CopyFrom_2(::Proto::EntityFurnitureInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityFurnitureInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYFURNITUREINFOWRAPPER_COPYFROM_2_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::EntityFurnitureInfoWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityFurnitureInfoWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYFURNITUREINFOWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void WriteTo(::Proto::EntityFurnitureInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityFurnitureInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYFURNITUREINFOWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
