#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace NAPScrollView::DataStruct { class IScrollViewAdapterState; }

#define NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWPOSITIONINGGUARD_CANSTARTPROGRAMMATICSCROLL_OFFSET UNITYSDK_OFFSET(0x14FCFD00)

namespace NAPScrollView::DataStruct
{
	inline static constexpr unsigned int ScrollViewPositioningGuard_TypeDefinitionIndex = 93299;

	class ScrollViewPositioningGuard : public ::System::Object
	{
	public:
		static ::System::Boolean CanStartProgrammaticScroll(::NAPScrollView::DataStruct::IScrollViewAdapterState* state, ::System::Boolean isValid)
		{
			return ((::System::Boolean(*)(::NAPScrollView::DataStruct::IScrollViewAdapterState*, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWPOSITIONINGGUARD_CANSTARTPROGRAMMATICSCROLL_OFFSET))(state, isValid);
		}
	};
}
