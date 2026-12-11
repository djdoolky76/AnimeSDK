#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/UI/RectFieldType.h"
#include "unitysdk/UnityEngine/Quaternion.h"

class A2CFAB49F135415E;
namespace System::IO { class BinaryReader; }
namespace System::IO { class BinaryWriter; }
namespace UnityEngine { class RectTransform; }

#define MIHOYO_HYG_UI_LOCALROTATIONFIELDVALUE_APPLYTORECT_OFFSET UNITYSDK_OFFSET(0xADD3820)
#define MIHOYO_HYG_UI_LOCALROTATIONFIELDVALUE_DESERIALIZEVALUE_OFFSET UNITYSDK_OFFSET(0xADD36C0)
#define MIHOYO_HYG_UI_LOCALROTATIONFIELDVALUE_GET_FIELDTYPE_OFFSET UNITYSDK_OFFSET(0xADD36B0)
#define MIHOYO_HYG_UI_LOCALROTATIONFIELDVALUE_READFROMRECT_OFFSET UNITYSDK_OFFSET(0xADD3450)
#define MIHOYO_HYG_UI_LOCALROTATIONFIELDVALUE_SERIALIZEVALUE_OFFSET UNITYSDK_OFFSET(0xADD3580)
#define MIHOYO_HYG_UI_LOCALROTATIONFIELDVALUE__CTOR_1_OFFSET UNITYSDK_OFFSET(0xADD3570)
#define MIHOYO_HYG_UI_LOCALROTATIONFIELDVALUE__CTOR_OFFSET UNITYSDK_OFFSET(0xADD3440)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int LocalRotationFieldValue_TypeDefinitionIndex = 5241;

	class LocalRotationFieldValue
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LOCALROTATIONFIELDVALUE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::UnityEngine::Quaternion E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LOCALROTATIONFIELDVALUE__CTOR_1_OFFSET))(this, E195662459BB85EA);
		}

		::A2CFAB49F135415E* ReadFromRect(::UnityEngine::RectTransform* BA9352B13B97C512)
		{
			return ((::A2CFAB49F135415E*(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LOCALROTATIONFIELDVALUE_READFROMRECT_OFFSET))(this, BA9352B13B97C512);
		}

		::System::Void SerializeValue(::System::IO::BinaryWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::BinaryWriter*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LOCALROTATIONFIELDVALUE_SERIALIZEVALUE_OFFSET))(this, B206610914361C19);
		}

		::miHoYo::HYG::UI::RectFieldType get_FieldType()
		{
			return ((::miHoYo::HYG::UI::RectFieldType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LOCALROTATIONFIELDVALUE_GET_FIELDTYPE_OFFSET))(this);
		}

		::System::Void DeserializeValue(::System::IO::BinaryReader* E7463CBF5EA2F720)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::BinaryReader*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LOCALROTATIONFIELDVALUE_DESERIALIZEVALUE_OFFSET))(this, E7463CBF5EA2F720);
		}

		::System::Void ApplyToRect(::UnityEngine::RectTransform* BA9352B13B97C512)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LOCALROTATIONFIELDVALUE_APPLYTORECT_OFFSET))(this, BA9352B13B97C512);
		}
	};
}
