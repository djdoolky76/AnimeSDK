#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EA338EB77789164B/A93E61AA6ADFBEC2.h"
#include "unitysdk/miHoYo/HYG/UI/RectFieldType.h"
#include "unitysdk/UnityEngine/Vector2.h"

class A2CFAB49F135415E;
namespace UnityEngine { class RectTransform; }

#define MIHOYO_HYG_UI_SIZEDELTAFIELDVALUE_APPLYTORECT_OFFSET UNITYSDK_OFFSET(0xC78BE10)
#define MIHOYO_HYG_UI_SIZEDELTAFIELDVALUE_GET_FIELDTYPE_OFFSET UNITYSDK_OFFSET(0xC78BEF0)
#define MIHOYO_HYG_UI_SIZEDELTAFIELDVALUE_READFROMRECT_OFFSET UNITYSDK_OFFSET(0xC78BF00)
#define MIHOYO_HYG_UI_SIZEDELTAFIELDVALUE__CTOR_1_OFFSET UNITYSDK_OFFSET(0xC78BFE0)
#define MIHOYO_HYG_UI_SIZEDELTAFIELDVALUE__CTOR_OFFSET UNITYSDK_OFFSET(0xC78BEE0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int SizeDeltaFieldValue_TypeDefinitionIndex = 14169;

	class SizeDeltaFieldValue : public ::EA338EB77789164B::A93E61AA6ADFBEC2
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SIZEDELTAFIELDVALUE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::UnityEngine::Vector2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SIZEDELTAFIELDVALUE__CTOR_1_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ApplyToRect(::UnityEngine::RectTransform* BA9352B13B97C512)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SIZEDELTAFIELDVALUE_APPLYTORECT_OFFSET))(this, BA9352B13B97C512);
		}

		::miHoYo::HYG::UI::RectFieldType get_FieldType()
		{
			return ((::miHoYo::HYG::UI::RectFieldType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SIZEDELTAFIELDVALUE_GET_FIELDTYPE_OFFSET))(this);
		}

		::A2CFAB49F135415E* ReadFromRect(::UnityEngine::RectTransform* BA9352B13B97C512)
		{
			return ((::A2CFAB49F135415E*(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_SIZEDELTAFIELDVALUE_READFROMRECT_OFFSET))(this, BA9352B13B97C512);
		}
	};
}
