#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"
#include "unitysdk/UnityEngine/Bindings/StaticAccessorType.h"

namespace System { class String; }

#define UNITYENGINE_BINDINGS_STATICACCESSORATTRIBUTE_SET_NAME_OFFSET UNITYSDK_OFFSET(0x150DD310)
#define UNITYENGINE_BINDINGS_STATICACCESSORATTRIBUTE_SET_TYPE_OFFSET UNITYSDK_OFFSET(0x150DD2E0)
#define UNITYENGINE_BINDINGS_STATICACCESSORATTRIBUTE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x150DD300)
#define UNITYENGINE_BINDINGS_STATICACCESSORATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x150DD2F0)

namespace UnityEngine::Bindings
{
	inline static constexpr unsigned int StaticAccessorAttribute_TypeDefinitionIndex = 61422;

	class StaticAccessorAttribute : public ::System::Attribute
	{
	public:
		::System::String* _Name_k__BackingField; // 0x10
		::UnityEngine::Bindings::StaticAccessorType _Type_k__BackingField; // 0x18

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2, ::UnityEngine::Bindings::StaticAccessorType F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Bindings::StaticAccessorType))((::PBYTE)hIl2Cpp + UNITYENGINE_BINDINGS_STATICACCESSORATTRIBUTE__CTOR_OFFSET))(this, E72BDBB74FF9E4A2, F001312809ED3B48);
		}

		::System::Void _ctor_1(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_BINDINGS_STATICACCESSORATTRIBUTE__CTOR_1_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void set_Type(::UnityEngine::Bindings::StaticAccessorType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Bindings::StaticAccessorType))((::PBYTE)hIl2Cpp + UNITYENGINE_BINDINGS_STATICACCESSORATTRIBUTE_SET_TYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_BINDINGS_STATICACCESSORATTRIBUTE_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}
	};
}
