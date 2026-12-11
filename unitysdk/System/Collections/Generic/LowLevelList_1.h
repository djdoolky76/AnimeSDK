#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic
{
	inline static constexpr unsigned int LowLevelList_1_TypeDefinitionIndex = 43072;

	template <typename T>
	class LowLevelList_1 : public ::System::Object
	{
	public:
		static ::Il2CppArray<T>** StaticGet_s_emptyArray()
		{
			return (::Il2CppArray<T>**)Il2CppClass::FromTypeDefinitionIndex(LowLevelList_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		::Il2CppArray<T>* _items; // 0x0
		::System::Int32 _size; // 0x0
		::System::Int32 _version; // 0x0
	};
}
