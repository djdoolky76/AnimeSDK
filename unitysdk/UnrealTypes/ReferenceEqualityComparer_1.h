#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnrealTypes { template <typename T> class ReferenceEqualityComparer_1; }

namespace UnrealTypes
{
	inline static constexpr unsigned int ReferenceEqualityComparer_1_TypeDefinitionIndex = 28611;

	template <typename T>
	class ReferenceEqualityComparer_1 : public ::System::Object
	{
	public:
		static ::UnrealTypes::ReferenceEqualityComparer_1<T>** StaticGet_Instance()
		{
			return (::UnrealTypes::ReferenceEqualityComparer_1<T>**)Il2CppClass::FromTypeDefinitionIndex(ReferenceEqualityComparer_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
