#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }

#define MIHOYO_HYG_UI_UIADAPTIVESUBDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xB54B850)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UIAdaptiveSubData_TypeDefinitionIndex = 7880;

	class UIAdaptiveSubData : public ::System::Object
	{
	public:
		::System::String* path; // 0x10
		::System::Boolean active; // 0x18
		::System::Byte _padding0[0x3];
		::UnityEngine::Quaternion localRotation; // 0x1C
		::UnityEngine::Vector3 localPosition; // 0x2C
		::UnityEngine::Vector3 localScale; // 0x38
		::UnityEngine::Vector2 anchorMin; // 0x44
		::UnityEngine::Vector2 anchorMax; // 0x4C
		::UnityEngine::Vector2 anchoredPosition; // 0x54
		::UnityEngine::Vector2 sizeDelta; // 0x5C
		::UnityEngine::Vector2 pivot; // 0x64

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIADAPTIVESUBDATA__CTOR_OFFSET))(this);
		}
	};
}
