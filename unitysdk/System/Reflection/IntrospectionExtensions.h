#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace System::Reflection { class TypeInfo; }

#define SYSTEM_REFLECTION_INTROSPECTIONEXTENSIONS_GETTYPEINFO_OFFSET UNITYSDK_OFFSET(0x14315B40)

namespace System::Reflection
{
	inline static constexpr unsigned int IntrospectionExtensions_TypeDefinitionIndex = 42942;

	class IntrospectionExtensions : public ::System::Object
	{
	public:
		static ::System::Reflection::TypeInfo* GetTypeInfo(::System::Type* F001312809ED3B48)
		{
			return ((::System::Reflection::TypeInfo*(*)(::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_INTROSPECTIONEXTENSIONS_GETTYPEINFO_OFFSET))(F001312809ED3B48);
		}
	};
}
