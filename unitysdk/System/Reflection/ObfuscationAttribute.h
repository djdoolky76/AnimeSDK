#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define SYSTEM_REFLECTION_OBFUSCATIONATTRIBUTE_SET_EXCLUDE_OFFSET UNITYSDK_OFFSET(0x1426A9F0)
#define SYSTEM_REFLECTION_OBFUSCATIONATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x1426A9D0)

namespace System::Reflection
{
	inline static constexpr unsigned int ObfuscationAttribute_TypeDefinitionIndex = 42541;

	class ObfuscationAttribute : public ::System::Attribute
	{
	public:
		::System::String* _Feature_k__BackingField; // 0x10
		::System::Boolean _StripAfterObfuscation_k__BackingField; // 0x18
		::System::Boolean _Exclude_k__BackingField; // 0x19
		::System::Boolean _ApplyToMembers_k__BackingField; // 0x1A

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_OBFUSCATIONATTRIBUTE__CTOR_OFFSET))(this);
		}

		::System::Void set_Exclude(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_OBFUSCATIONATTRIBUTE_SET_EXCLUDE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
