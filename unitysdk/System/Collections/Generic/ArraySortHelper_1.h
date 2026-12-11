#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class ArraySortHelper_1; }

namespace System::Collections::Generic
{
	inline static constexpr unsigned int ArraySortHelper_1_TypeDefinitionIndex = 43460;

	template <typename T>
	class ArraySortHelper_1 : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::ArraySortHelper_1<T>** StaticGet_s_defaultArraySortHelper()
		{
			return (::System::Collections::Generic::ArraySortHelper_1<T>**)Il2CppClass::FromTypeDefinitionIndex(ArraySortHelper_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
