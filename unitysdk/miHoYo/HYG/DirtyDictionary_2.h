#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int DirtyDictionary_2_TypeDefinitionIndex = 29125;

	template <typename T1, typename T2>
	class DirtyDictionary_2 : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<T1, T2>* _values; // 0x0
		::System::Collections::Generic::Dictionary_2<T1, ::System::Int64>* _valueDirtyGenerations; // 0x0
		::System::Int64 _generation; // 0x0
		::System::Int64 _committedGeneration; // 0x0
		::System::Int64 _structuralDirtyGeneration; // 0x0
	};
}
