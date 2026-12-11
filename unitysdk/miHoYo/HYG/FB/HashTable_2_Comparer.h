#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class IEqualityComparer_1; }

namespace miHoYo::HYG::FB
{
	inline static constexpr unsigned int HashTable_2_Comparer_TypeDefinitionIndex = 39874;

	template <typename T1, typename T2>
	class HashTable_2_Comparer : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet_Default()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HashTable_2_Comparer_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		::System::Collections::Generic::IEqualityComparer_1<T1>* _comparer; // 0x0
	};
}
