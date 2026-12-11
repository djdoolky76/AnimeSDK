#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Proto { class TreeInfo; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_TREEINFOWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xBF8C4B0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_TREEINFOWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xBF8BC40)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_TREEINFOWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xBF8B5F0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_TREEINFOWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBF8BAF0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_TREEINFOWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xBF8C230)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int TreeInfoWrapper_TypeDefinitionIndex = 11254;

	struct alignas(8) TreeInfoWrapper
	{
		::System::Collections::Generic::List_1<::System::UInt32>* scarsAngleList; // 0x10
		::System::Collections::Generic::List_1<::System::Boolean>* fruitSlotList; // 0x18
		::System::UInt32 availableChoppingDropCout; // 0x20

		::System::Void CopyFrom(::Proto::TreeInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TreeInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_TREEINFOWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_TREEINFOWRAPPER_DISPOSE_OFFSET))(this);
		}

		/*
		::System::Void CopyFrom_1(::miHoYo::HYG::Entities::DataWrapper::TreeInfoWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::TreeInfoWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_TREEINFOWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void WriteTo(::Proto::TreeInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TreeInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_TREEINFOWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::TreeInfoWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::TreeInfoWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_TREEINFOWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/
	};
}
