#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Rect.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { template <typename T> class DynamicRectQuadTreeNode_1; }
namespace miHoYo::HYG { template <typename T> class DynamicRectQuadTree_1; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int DynamicRectQuadTreeNode_1_TypeDefinitionIndex = 926;

	template <typename T>
	class DynamicRectQuadTreeNode_1 : public ::System::Object
	{
	public:
		static ::Il2CppArray<::UnityEngine::Color>** StaticGet_availableColors()
		{
			return (::Il2CppArray<::UnityEngine::Color>**)Il2CppClass::FromTypeDefinitionIndex(DynamicRectQuadTreeNode_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::Int32* StaticGet_curIndex()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DynamicRectQuadTreeNode_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		// static const ::System::Int32 NUM_TRIGGER_SPLIT = 0x8; // 0x0
		::UnityEngine::Rect initialRect; // 0x0
		::System::Single looseness; // 0x0
		::System::Int32 maxSplitDepth; // 0x0
		::UnityEngine::Color elemGizmosColor; // 0x0
		::System::Collections::Generic::List_1<::System::Object*>* elems; // 0x0
		::Il2CppArray<::miHoYo::HYG::DynamicRectQuadTreeNode_1<T>*>* leafNodes; // 0x0
		::System::Boolean isSplited; // 0x0
		::miHoYo::HYG::DynamicRectQuadTree_1<T>* tree; // 0x0
		::System::Collections::Generic::List_1<T>* toReinsertList; // 0x0
		::UnityEngine::Rect looseRect; // 0x0
		::System::Single looseRadius; // 0x0
		::System::Int32 depth; // 0x0
	};
}
