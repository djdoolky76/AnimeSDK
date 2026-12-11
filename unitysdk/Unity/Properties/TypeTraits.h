#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }

#define UNITY_PROPERTIES_TYPETRAITS_ISCONTAINER_OFFSET UNITYSDK_OFFSET(0x150DB8C0)

namespace Unity::Properties
{
	inline static constexpr unsigned int TypeTraits_TypeDefinitionIndex = 60640;

	class TypeTraits : public ::System::Object
	{
	public:
		static ::System::Boolean IsContainer(::System::Type* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::System::Type*))((::PBYTE)hIl2Cpp + UNITY_PROPERTIES_TYPETRAITS_ISCONTAINER_OFFSET))(F001312809ED3B48);
		}
	};
}
