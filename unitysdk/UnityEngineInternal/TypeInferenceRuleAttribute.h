#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"
#include "unitysdk/UnityEngineInternal/TypeInferenceRules.h"

namespace System { class String; }

#define UNITYENGINEINTERNAL_TYPEINFERENCERULEATTRIBUTE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x15083C30)
#define UNITYENGINEINTERNAL_TYPEINFERENCERULEATTRIBUTE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x15083C50)
#define UNITYENGINEINTERNAL_TYPEINFERENCERULEATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x15083C40)

namespace UnityEngineInternal
{
	inline static constexpr unsigned int TypeInferenceRuleAttribute_TypeDefinitionIndex = 52638;

	class TypeInferenceRuleAttribute : public ::System::Attribute
	{
	public:
		::System::String* _rule; // 0x10

		::System::Void _ctor(::System::String* A33D9A02F5857D77)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINEINTERNAL_TYPEINFERENCERULEATTRIBUTE__CTOR_OFFSET))(this, A33D9A02F5857D77);
		}

		::System::Void _ctor_1(::UnityEngineInternal::TypeInferenceRules A33D9A02F5857D77)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngineInternal::TypeInferenceRules))((::PBYTE)hIl2Cpp + UNITYENGINEINTERNAL_TYPEINFERENCERULEATTRIBUTE__CTOR_1_OFFSET))(this, A33D9A02F5857D77);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINEINTERNAL_TYPEINFERENCERULEATTRIBUTE_TOSTRING_OFFSET))(this);
		}
	};
}
