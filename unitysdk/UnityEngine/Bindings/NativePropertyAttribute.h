#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Bindings/NativeMethodAttribute.h"
#include "unitysdk/UnityEngine/Bindings/TargetType.h"

namespace System { class String; }

#define UNITYENGINE_BINDINGS_NATIVEPROPERTYATTRIBUTE_SET_TARGETTYPE_OFFSET UNITYSDK_OFFSET(0x150DD060)
#define UNITYENGINE_BINDINGS_NATIVEPROPERTYATTRIBUTE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x150DD1C0)
#define UNITYENGINE_BINDINGS_NATIVEPROPERTYATTRIBUTE__CTOR_2_OFFSET UNITYSDK_OFFSET(0x150DD220)
#define UNITYENGINE_BINDINGS_NATIVEPROPERTYATTRIBUTE__CTOR_3_OFFSET UNITYSDK_OFFSET(0x150DD240)
#define UNITYENGINE_BINDINGS_NATIVEPROPERTYATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x150DD070)

namespace UnityEngine::Bindings
{
	inline static constexpr unsigned int NativePropertyAttribute_TypeDefinitionIndex = 61420;

	class NativePropertyAttribute : public ::UnityEngine::Bindings::NativeMethodAttribute
	{
	public:
		::UnityEngine::Bindings::TargetType _TargetType_k__BackingField; // 0x20

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_BINDINGS_NATIVEPROPERTYATTRIBUTE__CTOR_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void _ctor_1(::System::String* E72BDBB74FF9E4A2, ::System::Boolean A9732F022A1909E1, ::UnityEngine::Bindings::TargetType F1C05D11F916753E, ::System::Boolean FAD553BBCE470509)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::UnityEngine::Bindings::TargetType, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_BINDINGS_NATIVEPROPERTYATTRIBUTE__CTOR_1_OFFSET))(this, E72BDBB74FF9E4A2, A9732F022A1909E1, F1C05D11F916753E, FAD553BBCE470509);
		}

		::System::Void _ctor_2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_BINDINGS_NATIVEPROPERTYATTRIBUTE__CTOR_2_OFFSET))(this);
		}

		::System::Void _ctor_3(::System::String* E72BDBB74FF9E4A2, ::System::Boolean A9732F022A1909E1, ::UnityEngine::Bindings::TargetType F1C05D11F916753E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::UnityEngine::Bindings::TargetType))((::PBYTE)hIl2Cpp + UNITYENGINE_BINDINGS_NATIVEPROPERTYATTRIBUTE__CTOR_3_OFFSET))(this, E72BDBB74FF9E4A2, A9732F022A1909E1, F1C05D11F916753E);
		}

		::System::Void set_TargetType(::UnityEngine::Bindings::TargetType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Bindings::TargetType))((::PBYTE)hIl2Cpp + UNITYENGINE_BINDINGS_NATIVEPROPERTYATTRIBUTE_SET_TARGETTYPE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
