#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UIElements { class SortColumnDescription; }
namespace UnityEngine::UIElements::Internal { class MultiColumnCollectionHeader; }

#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_VIEWSTATE_APPLY_OFFSET UNITYSDK_OFFSET(0x152F1710)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_VIEWSTATE_SAVE_OFFSET UNITYSDK_OFFSET(0x152F6840)
#define UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_VIEWSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x152F7100)

namespace UnityEngine::UIElements::Internal
{
	inline static constexpr unsigned int MultiColumnCollectionHeader_ViewState_TypeDefinitionIndex = 49368;

	class MultiColumnCollectionHeader_ViewState : public ::System::Object
	{
	public:
		::System::Boolean m_HasPersistedData; // 0x10
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::List_1<::UnityEngine::UIElements::SortColumnDescription*>* m_SortDescriptions; // 0x18
		::System::Collections::Generic::List_1<::System::Object*>* m_OrderedColumnStates; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_VIEWSTATE__CTOR_OFFSET))(this);
		}

		::System::Void Save(::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader* B22A9B375458F451)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_VIEWSTATE_SAVE_OFFSET))(this, B22A9B375458F451);
		}

		::System::Void Apply(::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader* B22A9B375458F451)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_MULTICOLUMNCOLLECTIONHEADER_VIEWSTATE_APPLY_OFFSET))(this, B22A9B375458F451);
		}
	};
}
