#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }

#define MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYIDENTICALASARRAYNODE_IDENTICAL_OFFSET UNITYSDK_OFFSET(0xA06D9C0)
#define MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYIDENTICALASARRAYNODE_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0xA06D850)
#define MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYIDENTICALASARRAYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA06D840)
#define MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYIDENTICALASARRAYNODE___IFIXBASEPROXY_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0xA06DCC0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BBGameplayTagArrayIdenticalAsArrayNode_TypeDefinitionIndex = 2481;

	class BBGameplayTagArrayIdenticalAsArrayNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYIDENTICALASARRAYNODE__CTOR_OFFSET))(this);
		}

		::System::Void OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYIDENTICALASARRAYNODE_ONEVALUATED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYIDENTICALASARRAYNODE___IFIXBASEPROXY_ONEVALUATED_OFFSET))(this);
		}

		static ::System::Boolean Identical(::System::Collections::Generic::IList_1<::miHoYo::HYG::GameplayTags::GameplayTag>* ECBE07B088EA8FC7, ::System::Collections::Generic::IList_1<::System::UInt32>* FF3C59E16E268368)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::IList_1<::miHoYo::HYG::GameplayTags::GameplayTag>*, ::System::Collections::Generic::IList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_BBGAMEPLAYTAGARRAYIDENTICALASARRAYNODE_IDENTICAL_OFFSET))(ECBE07B088EA8FC7, FF3C59E16E268368);
		}
	};
}
