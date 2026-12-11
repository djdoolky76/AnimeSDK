#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/RectTransform_Axis.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class RectOffset; }
namespace UnityEngine { class RectTransform; }

#define MIHOYO_HYG_UI_GROUPEDNODESCROLLER_NODECFG__CTOR_OFFSET UNITYSDK_OFFSET(0xAB7CA00)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int GroupedNodeScroller_NodeCfg_TypeDefinitionIndex = 4311;

	class GroupedNodeScroller_NodeCfg : public ::System::Object
	{
	public:
		::UnityEngine::RectTransform* prefab; // 0x10
		::UnityEngine::RectTransform* topArea; // 0x18
		::UnityEngine::RectTransform* itemRoot; // 0x20
		::UnityEngine::RectTransform* itemPrefab; // 0x28
		::UnityEngine::RectTransform_Axis itemAxis; // 0x30
		::System::Byte _padding0[0x4];
		::UnityEngine::RectOffset* padding; // 0x38
		::UnityEngine::Vector2 spacing; // 0x40
		::System::Single titleSpacing; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPEDNODESCROLLER_NODECFG__CTOR_OFFSET))(this);
		}
	};
}
