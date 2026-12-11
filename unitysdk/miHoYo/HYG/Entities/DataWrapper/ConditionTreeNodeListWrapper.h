#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/ConditionTreeNodeWrapper.h"

namespace Proto { class ConditionTreeNode_Types_ConditionTreeNodeList; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_CONDITIONTREENODELISTWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0x9BC8740)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_CONDITIONTREENODELISTWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0x9BC8340)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_CONDITIONTREENODELISTWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0x9BC7AF0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_CONDITIONTREENODELISTWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x9BC8820)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_CONDITIONTREENODELISTWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0x9BC7870)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int ConditionTreeNodeListWrapper_TypeDefinitionIndex = 22390;

	struct alignas(8) ConditionTreeNodeListWrapper
	{
		::System::Int32 opt; // 0x10
		::System::Boolean isNot; // 0x14
		::System::Byte _padding0[0x3];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::DataWrapper::ConditionTreeNodeWrapper>* nodeList; // 0x18

		::System::Void WriteTo(::Proto::ConditionTreeNode_Types_ConditionTreeNodeList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ConditionTreeNode_Types_ConditionTreeNodeList*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_CONDITIONTREENODELISTWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Void CopyFrom(::miHoYo::HYG::Entities::DataWrapper::ConditionTreeNodeListWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::ConditionTreeNodeListWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_CONDITIONTREENODELISTWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void CopyFrom_1(::Proto::ConditionTreeNode_Types_ConditionTreeNodeList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ConditionTreeNode_Types_ConditionTreeNodeList*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_CONDITIONTREENODELISTWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::ConditionTreeNodeListWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::ConditionTreeNodeListWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_CONDITIONTREENODELISTWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_CONDITIONTREENODELISTWRAPPER_DISPOSE_OFFSET))(this);
		}
	};
}
