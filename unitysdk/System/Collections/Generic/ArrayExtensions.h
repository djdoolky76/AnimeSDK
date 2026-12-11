#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Array; }

#define SYSTEM_COLLECTIONS_GENERIC_ARRAYEXTENSIONS_ISNULLOREMPTY_OFFSET UNITYSDK_OFFSET(0x8C58C40)

namespace System::Collections::Generic
{
	inline static constexpr unsigned int ArrayExtensions_TypeDefinitionIndex = 2140;

	class ArrayExtensions : public ::System::Object
	{
	public:
		static ::System::Boolean IsNullOrEmpty(::System::Array* B9ECC6ADEBE5CFCA)
		{
			return ((::System::Boolean(*)(::System::Array*))((::PBYTE)hIl2Cpp + SYSTEM_COLLECTIONS_GENERIC_ARRAYEXTENSIONS_ISNULLOREMPTY_OFFSET))(B9ECC6ADEBE5CFCA);
		}
	};
}
