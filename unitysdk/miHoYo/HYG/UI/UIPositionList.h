#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/UI/PositionData.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_UI_UIPOSITIONLIST_ADDPOSITIONDATA_OFFSET UNITYSDK_OFFSET(0xBB57230)
#define MIHOYO_HYG_UI_UIPOSITIONLIST_SETPOS_OFFSET UNITYSDK_OFFSET(0xBB570C0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UIPositionList_TypeDefinitionIndex = 10033;

	struct alignas(8) UIPositionList
	{
		::System::String* typeName; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::UI::PositionData>* positionDatas; // 0x18

		::System::Void SetPos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIPOSITIONLIST_SETPOS_OFFSET))(this);
		}

		::miHoYo::HYG::UI::PositionData AddPositionData()
		{
			return ((::miHoYo::HYG::UI::PositionData(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIPOSITIONLIST_ADDPOSITIONDATA_OFFSET))(this);
		}
	};
}
