#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define UNITYENGINE_NATIVECLASSATTRIBUTE_SET_DECLARATION_OFFSET UNITYSDK_OFFSET(0x150DD3D0)
#define UNITYENGINE_NATIVECLASSATTRIBUTE_SET_QUALIFIEDNATIVENAME_OFFSET UNITYSDK_OFFSET(0x150DD3C0)
#define UNITYENGINE_NATIVECLASSATTRIBUTE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x150DD3E0)
#define UNITYENGINE_NATIVECLASSATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x150DD3B0)

namespace UnityEngine
{
	inline static constexpr unsigned int NativeClassAttribute_TypeDefinitionIndex = 61429;

	class NativeClassAttribute : public ::System::Attribute
	{
	public:
		::System::String* _Declaration_k__BackingField; // 0x10
		::System::String* _QualifiedNativeName_k__BackingField; // 0x18

		::System::Void _ctor(::System::String* E7A7A35972549E92, ::System::String* AA3CF7C07004B4DF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_NATIVECLASSATTRIBUTE__CTOR_OFFSET))(this, E7A7A35972549E92, AA3CF7C07004B4DF);
		}

		::System::Void _ctor_1(::System::String* E7A7A35972549E92)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_NATIVECLASSATTRIBUTE__CTOR_1_OFFSET))(this, E7A7A35972549E92);
		}

		::System::Void set_QualifiedNativeName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_NATIVECLASSATTRIBUTE_SET_QUALIFIEDNATIVENAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Declaration(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_NATIVECLASSATTRIBUTE_SET_DECLARATION_OFFSET))(this, E195662459BB85EA);
		}
	};
}
