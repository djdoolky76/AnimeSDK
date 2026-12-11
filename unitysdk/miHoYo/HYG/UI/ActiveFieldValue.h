#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/UI/RectFieldType.h"

class A2CFAB49F135415E;
namespace System::IO { class BinaryReader; }
namespace System::IO { class BinaryWriter; }
namespace UnityEngine { class RectTransform; }

#define MIHOYO_HYG_UI_ACTIVEFIELDVALUE_APPLYTORECT_OFFSET UNITYSDK_OFFSET(0xC5A9E70)
#define MIHOYO_HYG_UI_ACTIVEFIELDVALUE_DESERIALIZEVALUE_OFFSET UNITYSDK_OFFSET(0xC5AA030)
#define MIHOYO_HYG_UI_ACTIVEFIELDVALUE_GET_FIELDTYPE_OFFSET UNITYSDK_OFFSET(0xC5A9E40)
#define MIHOYO_HYG_UI_ACTIVEFIELDVALUE_READFROMRECT_OFFSET UNITYSDK_OFFSET(0xC5A9F40)
#define MIHOYO_HYG_UI_ACTIVEFIELDVALUE_SERIALIZEVALUE_OFFSET UNITYSDK_OFFSET(0xC5A9D70)
#define MIHOYO_HYG_UI_ACTIVEFIELDVALUE__CTOR_1_OFFSET UNITYSDK_OFFSET(0xC5A9E60)
#define MIHOYO_HYG_UI_ACTIVEFIELDVALUE__CTOR_OFFSET UNITYSDK_OFFSET(0xC5A9E50)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int ActiveFieldValue_TypeDefinitionIndex = 13306;

	class ActiveFieldValue
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ACTIVEFIELDVALUE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ACTIVEFIELDVALUE__CTOR_1_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SerializeValue(::System::IO::BinaryWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::BinaryWriter*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ACTIVEFIELDVALUE_SERIALIZEVALUE_OFFSET))(this, B206610914361C19);
		}

		::miHoYo::HYG::UI::RectFieldType get_FieldType()
		{
			return ((::miHoYo::HYG::UI::RectFieldType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ACTIVEFIELDVALUE_GET_FIELDTYPE_OFFSET))(this);
		}

		::System::Void ApplyToRect(::UnityEngine::RectTransform* BA9352B13B97C512)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ACTIVEFIELDVALUE_APPLYTORECT_OFFSET))(this, BA9352B13B97C512);
		}

		::A2CFAB49F135415E* ReadFromRect(::UnityEngine::RectTransform* BA9352B13B97C512)
		{
			return ((::A2CFAB49F135415E*(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ACTIVEFIELDVALUE_READFROMRECT_OFFSET))(this, BA9352B13B97C512);
		}

		::System::Void DeserializeValue(::System::IO::BinaryReader* E7463CBF5EA2F720)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::BinaryReader*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_ACTIVEFIELDVALUE_DESERIALIZEVALUE_OFFSET))(this, E7463CBF5EA2F720);
		}
	};
}
