#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class ReusableCollectionItem; }

#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW___C__DISPLAYCLASS162_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1524E290)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW___C__DISPLAYCLASS162_0__GETROOTELEMENTFORID_B__0_OFFSET UNITYSDK_OFFSET(0x1524EBF0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int BaseVerticalCollectionView___c__DisplayClass162_0_TypeDefinitionIndex = 48974;

	class BaseVerticalCollectionView___c__DisplayClass162_0 : public ::System::Object
	{
	public:
		::System::Int32 id; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW___C__DISPLAYCLASS162_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _GetRootElementForId_b__0(::UnityEngine::UIElements::ReusableCollectionItem* E3528DD04464D710)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::ReusableCollectionItem*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW___C__DISPLAYCLASS162_0__GETROOTELEMENTFORID_B__0_OFFSET))(this, E3528DD04464D710);
		}
	};
}
