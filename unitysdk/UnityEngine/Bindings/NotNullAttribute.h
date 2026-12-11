#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define UNITYENGINE_BINDINGS_NOTNULLATTRIBUTE_SET_EXCEPTION_OFFSET UNITYSDK_OFFSET(0x150DD390)
#define UNITYENGINE_BINDINGS_NOTNULLATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x150DD3A0)

namespace UnityEngine::Bindings
{
	inline static constexpr unsigned int NotNullAttribute_TypeDefinitionIndex = 61428;

	class NotNullAttribute : public ::System::Attribute
	{
	public:
		::System::String* _Exception_k__BackingField; // 0x10

		::System::Void _ctor(::System::String* E0E1EC7099D70548)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_BINDINGS_NOTNULLATTRIBUTE__CTOR_OFFSET))(this, E0E1EC7099D70548);
		}

		::System::Void set_Exception(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_BINDINGS_NOTNULLATTRIBUTE_SET_EXCEPTION_OFFSET))(this, E195662459BB85EA);
		}
	};
}
