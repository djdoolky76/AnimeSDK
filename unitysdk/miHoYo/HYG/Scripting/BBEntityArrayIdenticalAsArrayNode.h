#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }

#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYIDENTICALASARRAYNODE_IDENTICAL_OFFSET UNITYSDK_OFFSET(0xCF0EE40)
#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYIDENTICALASARRAYNODE_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0xCF0F160)
#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYIDENTICALASARRAYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCF0EE30)
#define MIHOYO_HYG_SCRIPTING_BBENTITYARRAYIDENTICALASARRAYNODE___IFIXBASEPROXY_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0xCF0F150)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBEntityArrayIdenticalAsArrayNode_TypeDefinitionIndex = 16786;

	class BBEntityArrayIdenticalAsArrayNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYIDENTICALASARRAYNODE__CTOR_OFFSET))(this);
		}

		static ::System::Boolean Identical(::System::Collections::Generic::IList_1<::miHoYo::HYG::Entities::Entity>* E0243EE8D003509F, ::System::Collections::Generic::IList_1<::System::UInt64>* F3E4189A456A87AD)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::IList_1<::miHoYo::HYG::Entities::Entity>*, ::System::Collections::Generic::IList_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYIDENTICALASARRAYNODE_IDENTICAL_OFFSET))(E0243EE8D003509F, F3E4189A456A87AD);
		}

		::System::Void __iFixBaseProxy_OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYIDENTICALASARRAYNODE___IFIXBASEPROXY_ONEVALUATED_OFFSET))(this);
		}

		::System::Void OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBENTITYARRAYIDENTICALASARRAYNODE_ONEVALUATED_OFFSET))(this);
		}
	};
}
