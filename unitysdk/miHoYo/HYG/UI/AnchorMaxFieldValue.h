#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EA338EB77789164B/A93E61AA6ADFBEC2.h"
#include "unitysdk/miHoYo/HYG/UI/RectFieldType.h"
#include "unitysdk/UnityEngine/Vector2.h"

class A2CFAB49F135415E;
namespace UnityEngine { class RectTransform; }

#define MIHOYO_HYG_UI_ANCHORMAXFIELDVALUE_APPLYTORECT_OFFSET UNITYSDK_OFFSET(0xA81C000)
#define MIHOYO_HYG_UI_ANCHORMAXFIELDVALUE_GET_FIELDTYPE_OFFSET UNITYSDK_OFFSET(0xA81C0D0)
#define MIHOYO_HYG_UI_ANCHORMAXFIELDVALUE_READFROMRECT_OFFSET UNITYSDK_OFFSET(0xA81BF00)
#define MIHOYO_HYG_UI_ANCHORMAXFIELDVALUE__CTOR_1_OFFSET UNITYSDK_OFFSET(0xA81BFF0)
#define MIHOYO_HYG_UI_ANCHORMAXFIELDVALUE__CTOR_OFFSET UNITYSDK_OFFSET(0xA81BFE0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int AnchorMaxFieldValue_TypeDefinitionIndex = 3118;

	class AnchorMaxFieldValue : public ::EA338EB77789164B::A93E61AA6ADFBEC2
	{
	public:
		::System::Void _ctor(::UnityEngine::Vector2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ANCHORMAXFIELDVALUE__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ANCHORMAXFIELDVALUE__CTOR_1_OFFSET))(this);
		}

		::A2CFAB49F135415E* ReadFromRect(::UnityEngine::RectTransform* BA9352B13B97C512)
		{
			return ((::A2CFAB49F135415E*(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ANCHORMAXFIELDVALUE_READFROMRECT_OFFSET))(this, BA9352B13B97C512);
		}

		::System::Void ApplyToRect(::UnityEngine::RectTransform* BA9352B13B97C512)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ANCHORMAXFIELDVALUE_APPLYTORECT_OFFSET))(this, BA9352B13B97C512);
		}

		::miHoYo::HYG::UI::RectFieldType get_FieldType()
		{
			return ((::miHoYo::HYG::UI::RectFieldType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ANCHORMAXFIELDVALUE_GET_FIELDTYPE_OFFSET))(this);
		}
	};
}
