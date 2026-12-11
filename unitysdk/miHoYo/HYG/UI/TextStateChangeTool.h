#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::UI { class TextInfoGroup; }

#define MIHOYO_HYG_UI_TEXTSTATECHANGETOOL_SETSTATE_OFFSET UNITYSDK_OFFSET(0xBAC8240)
#define MIHOYO_HYG_UI_TEXTSTATECHANGETOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xBAC83A0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int TextStateChangeTool_TypeDefinitionIndex = 9843;

	class TextStateChangeTool : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::UI::TextInfoGroup*>* _textInfoGroups; // 0x20
		::System::Int32 _curState; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTSTATECHANGETOOL__CTOR_OFFSET))(this);
		}

		::System::Boolean SetState(::System::UInt32 E4A1E691C4AF0F81)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTSTATECHANGETOOL_SETSTATE_OFFSET))(this, E4A1E691C4AF0F81);
		}
	};
}
