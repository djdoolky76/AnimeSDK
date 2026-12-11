#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Reflection { class MemberInfo; }

#define UNITY_PROPERTIES_INTERNAL_REFLECTIONUTILITIES_SANITIZEMEMBERNAME_OFFSET UNITYSDK_OFFSET(0x150DBEB0)

namespace Unity::Properties::Internal
{
	inline static constexpr unsigned int ReflectionUtilities_TypeDefinitionIndex = 60629;

	class ReflectionUtilities : public ::System::Object
	{
	public:
		static ::System::String* SanitizeMemberName(::System::Reflection::MemberInfo* B3024CD6CFE45067)
		{
			return ((::System::String*(*)(::System::Reflection::MemberInfo*))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_INTERNAL_REFLECTIONUTILITIES_SANITIZEMEMBERNAME_OFFSET))(B3024CD6CFE45067);
		}
	};
}
