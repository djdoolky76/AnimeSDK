#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnrealTypes { template <typename T> class WeakObjectHandleEqualityComparer_1; }

namespace UnrealTypes
{
	inline static constexpr unsigned int WeakObjectHandleEqualityComparer_1_TypeDefinitionIndex = 28722;

	template <typename T>
	class WeakObjectHandleEqualityComparer_1 : public ::System::Object
	{
	public:
		static ::UnrealTypes::WeakObjectHandleEqualityComparer_1<T>** StaticGet_Instance()
		{
			return (::UnrealTypes::WeakObjectHandleEqualityComparer_1<T>**)Il2CppClass::FromTypeDefinitionIndex(WeakObjectHandleEqualityComparer_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
