#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class BaseVerticalCollectionView; }
namespace UnityEngine::UIElements { class ReusableCollectionItem; }

#define UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGEREXTENSION_GETRECYCLEDITEMFROMID_OFFSET UNITYSDK_OFFSET(0x15263800)
#define UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGEREXTENSION_GETRECYCLEDITEMFROMINDEX_OFFSET UNITYSDK_OFFSET(0x15219BA0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int ListViewDraggerExtension_TypeDefinitionIndex = 49066;

	class ListViewDraggerExtension : public ::System::Object
	{
	public:
		static ::UnityEngine::UIElements::ReusableCollectionItem* GetRecycledItemFromId(::UnityEngine::UIElements::BaseVerticalCollectionView* B756AE8DCF3EFC30, ::System::Int32 F91819856C862CCF)
		{
			return ((::UnityEngine::UIElements::ReusableCollectionItem*(*)(::UnityEngine::UIElements::BaseVerticalCollectionView*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGEREXTENSION_GETRECYCLEDITEMFROMID_OFFSET))(B756AE8DCF3EFC30, F91819856C862CCF);
		}

		static ::UnityEngine::UIElements::ReusableCollectionItem* GetRecycledItemFromIndex(::UnityEngine::UIElements::BaseVerticalCollectionView* B756AE8DCF3EFC30, ::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::UIElements::ReusableCollectionItem*(*)(::UnityEngine::UIElements::BaseVerticalCollectionView*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGEREXTENSION_GETRECYCLEDITEMFROMINDEX_OFFSET))(B756AE8DCF3EFC30, A49D34EC4D431153);
		}
	};
}
