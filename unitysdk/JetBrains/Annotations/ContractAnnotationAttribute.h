#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define JETBRAINS_ANNOTATIONS_CONTRACTANNOTATIONATTRIBUTE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x15085D40)
#define JETBRAINS_ANNOTATIONS_CONTRACTANNOTATIONATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x15085D30)

namespace JetBrains::Annotations
{
	inline static constexpr unsigned int ContractAnnotationAttribute_TypeDefinitionIndex = 52730;

	class ContractAnnotationAttribute : public ::System::Attribute
	{
	public:
		::System::String* _Contract_k__BackingField; // 0x10
		::System::Boolean _ForceFullStates_k__BackingField; // 0x18

		::System::Void _ctor(::System::String* B6337B9DBE08CD51, ::System::Boolean A1621D4EBA7FC31A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + JETBRAINS_ANNOTATIONS_CONTRACTANNOTATIONATTRIBUTE__CTOR_OFFSET))(this, B6337B9DBE08CD51, A1621D4EBA7FC31A);
		}

		::System::Void _ctor_1(::System::String* B6337B9DBE08CD51)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JETBRAINS_ANNOTATIONS_CONTRACTANNOTATIONATTRIBUTE__CTOR_1_OFFSET))(this, B6337B9DBE08CD51);
		}
	};
}
