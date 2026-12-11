#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EA338EB77789164B/F71BD73338D08518.h"
#include "unitysdk/miHoYo/HYG/UI/RectFieldType.h"
#include "unitysdk/UnityEngine/Vector3.h"

class A2CFAB49F135415E;
namespace UnityEngine { class RectTransform; }

#define MIHOYO_HYG_UI_LOCALSCALEFIELDVALUE_APPLYTORECT_OFFSET UNITYSDK_OFFSET(0x9E4B270)
#define MIHOYO_HYG_UI_LOCALSCALEFIELDVALUE_GET_FIELDTYPE_OFFSET UNITYSDK_OFFSET(0x9E4B130)
#define MIHOYO_HYG_UI_LOCALSCALEFIELDVALUE_READFROMRECT_OFFSET UNITYSDK_OFFSET(0x9E4B150)
#define MIHOYO_HYG_UI_LOCALSCALEFIELDVALUE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x9E4B260)
#define MIHOYO_HYG_UI_LOCALSCALEFIELDVALUE__CTOR_OFFSET UNITYSDK_OFFSET(0x9E4B140)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int LocalScaleFieldValue_TypeDefinitionIndex = 23164;

	class LocalScaleFieldValue : public ::EA338EB77789164B::F71BD73338D08518
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LOCALSCALEFIELDVALUE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LOCALSCALEFIELDVALUE__CTOR_1_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::UI::RectFieldType get_FieldType()
		{
			return ((::miHoYo::HYG::UI::RectFieldType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LOCALSCALEFIELDVALUE_GET_FIELDTYPE_OFFSET))(this);
		}

		::A2CFAB49F135415E* ReadFromRect(::UnityEngine::RectTransform* BA9352B13B97C512)
		{
			return ((::A2CFAB49F135415E*(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LOCALSCALEFIELDVALUE_READFROMRECT_OFFSET))(this, BA9352B13B97C512);
		}

		::System::Void ApplyToRect(::UnityEngine::RectTransform* BA9352B13B97C512)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LOCALSCALEFIELDVALUE_APPLYTORECT_OFFSET))(this, BA9352B13B97C512);
		}
	};
}
