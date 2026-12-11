#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/UI/UIPositionList.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_UI_UIPOSITIONTOOL_SETPOSDATABYINDEX_OFFSET UNITYSDK_OFFSET(0x8E891E0)
#define MIHOYO_HYG_UI_UIPOSITIONTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0x8E89170)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UIPositionTool_TypeDefinitionIndex = 21642;

	class UIPositionTool : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::UI::UIPositionList>* uiPosData; // 0x20
		::System::Int32 _curSelectIndex; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIPOSITIONTOOL__CTOR_OFFSET))(this);
		}

		::System::Boolean SetPosDataByIndex(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIPOSITIONTOOL_SETPOSDATABYINDEX_OFFSET))(this, A49D34EC4D431153);
		}
	};
}
