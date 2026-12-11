#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ConditionTreeNode_DetailOneofCase.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/ConditionTreeNodeListWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/ConditionWrapper.h"

namespace Proto { class ConditionTreeNode; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_CONDITIONTREENODEWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xBB8F140)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_CONDITIONTREENODEWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xBB8EDD0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_CONDITIONTREENODEWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xBB8ECA0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_CONDITIONTREENODEWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBB8EEF0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_CONDITIONTREENODEWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xBB8EFA0)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int ConditionTreeNodeWrapper_TypeDefinitionIndex = 10141;

	struct alignas(4) ConditionTreeNodeWrapper
	{
		::Proto::ConditionTreeNode_DetailOneofCase detailCase; // 0x10
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Entities::DataWrapper::ConditionTreeNodeListWrapper childList; // 0x18
		::miHoYo::HYG::Entities::DataWrapper::ConditionWrapper leaf; // 0x28

		::System::Void CopyFrom(::Proto::ConditionTreeNode* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ConditionTreeNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_CONDITIONTREENODEWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Void CopyFrom_1(::miHoYo::HYG::Entities::DataWrapper::ConditionTreeNodeWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::ConditionTreeNodeWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_CONDITIONTREENODEWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_CONDITIONTREENODEWRAPPER_DISPOSE_OFFSET))(this);
		}

		::System::Void WriteTo(::Proto::ConditionTreeNode* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ConditionTreeNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_CONDITIONTREENODEWRAPPER_WRITETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::ConditionTreeNodeWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::ConditionTreeNodeWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_CONDITIONTREENODEWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/
	};
}
