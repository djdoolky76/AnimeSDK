#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rect.h"

namespace miHoYo::HYG { template <typename T> class RectQuadTreeNode_1; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int RectQuadTree_1_TypeDefinitionIndex = 17370;

	template <typename T>
	class RectQuadTree_1 : public ::System::Object
	{
	public:
		::UnityEngine::Rect initialRect; // 0x0
		::System::Single looseness; // 0x0
		::System::Int32 maxSplitDepth; // 0x0
		::miHoYo::HYG::RectQuadTreeNode_1<T>* rootNode; // 0x0
	};
}
