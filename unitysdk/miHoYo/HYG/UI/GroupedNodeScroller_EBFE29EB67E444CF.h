#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class RectTransform; }

#define MIHOYO_HYG_UI_GROUPEDNODESCROLLER_EBFE29EB67E444CF__CTOR_OFFSET UNITYSDK_OFFSET(0xAB7CA30)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int GroupedNodeScroller_EBFE29EB67E444CF_TypeDefinitionIndex = 4313;

	class GroupedNodeScroller_EBFE29EB67E444CF : public ::System::Object
	{
	public:
		::UnityEngine::RectTransform* E06BE1C1951878ED; // 0x10
		::System::Int32 E8BC45B4FCBD410F; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GROUPEDNODESCROLLER_EBFE29EB67E444CF__CTOR_OFFSET))(this);
		}
	};
}
