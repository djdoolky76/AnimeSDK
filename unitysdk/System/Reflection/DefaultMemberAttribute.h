#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define SYSTEM_REFLECTION_DEFAULTMEMBERATTRIBUTE_GET_MEMBERNAME_OFFSET UNITYSDK_OFFSET(0x141498B0)
#define SYSTEM_REFLECTION_DEFAULTMEMBERATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x141498A0)

namespace System::Reflection
{
	inline static constexpr unsigned int DefaultMemberAttribute_TypeDefinitionIndex = 41710;

	class DefaultMemberAttribute : public ::System::Attribute
	{
	public:
		::System::String* _MemberName_k__BackingField; // 0x10

		::System::Void _ctor(::System::String* B397E558C3C05361)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_DEFAULTMEMBERATTRIBUTE__CTOR_OFFSET))(this, B397E558C3C05361);
		}

		::System::String* get_MemberName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_DEFAULTMEMBERATTRIBUTE_GET_MEMBERNAME_OFFSET))(this);
		}
	};
}
