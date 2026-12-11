#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class RectTransform; }
namespace miHoYo::HYG::UI { class TextEx; }

#define MIHOYO_HYG_UI_TEXTINFO_ONTEXTCHANGED_OFFSET UNITYSDK_OFFSET(0xB6FE730)
#define MIHOYO_HYG_UI_TEXTINFO_REFRESH_OFFSET UNITYSDK_OFFSET(0xB6FE3D0)
#define MIHOYO_HYG_UI_TEXTINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xB6FE880)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int TextInfo_TypeDefinitionIndex = 8485;

	class TextInfo : public ::System::Object
	{
	public:
		::miHoYo::HYG::UI::TextEx* _text; // 0x10
		::System::Single _fontSize; // 0x18
		::UnityEngine::Color _color; // 0x1C
		::UnityEngine::Vector2 _maxSize; // 0x2C
		::System::Byte _padding0[0x4];
		::UnityEngine::RectTransform* _rect; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTINFO__CTOR_OFFSET))(this);
		}

		::System::Void Refresh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTINFO_REFRESH_OFFSET))(this);
		}

		::System::Void OnTextChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTINFO_ONTEXTCHANGED_OFFSET))(this);
		}
	};
}
