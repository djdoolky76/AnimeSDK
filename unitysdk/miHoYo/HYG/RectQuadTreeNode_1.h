#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rect.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { template <typename T> class RectQuadTreeNode_1; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int RectQuadTreeNode_1_TypeDefinitionIndex = 18757;

	template <typename T>
	class RectQuadTreeNode_1 : public ::System::Object
	{
	public:
		// static const ::System::Int32 NUM_TRIGGER_SPLIT = 0x8; // 0x0
		::UnityEngine::Rect initialRect; // 0x0
		::System::Single looseness; // 0x0
		::System::Int32 maxSplitDepth; // 0x0
		::System::Collections::Generic::List_1<::System::Object*>* elems; // 0x0
		::Il2CppArray<::miHoYo::HYG::RectQuadTreeNode_1<T>*>* leafNodes; // 0x0
		::System::Boolean isSplited; // 0x0
		::UnityEngine::Rect looseRect; // 0x0
		::System::Single looseRadius; // 0x0
		::System::Int32 depth; // 0x0
	};
}
