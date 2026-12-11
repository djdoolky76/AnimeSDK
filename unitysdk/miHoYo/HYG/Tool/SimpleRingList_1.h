#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::Tool
{
	inline static constexpr unsigned int SimpleRingList_1_TypeDefinitionIndex = 16953;

	template <typename T>
	class SimpleRingList_1 : public ::System::Object
	{
	public:
		static ::Il2CppArray<T>** StaticGet__emptyArray()
		{
			return (::Il2CppArray<T>**)Il2CppClass::FromTypeDefinitionIndex(SimpleRingList_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		::Il2CppArray<T>* _array; // 0x0
		::System::Int32 _head; // 0x0
		::System::Int32 _tail; // 0x0
		::System::Int32 _size; // 0x0
		::System::Int32 _version; // 0x0
		::System::Object* _syncRoot; // 0x0
	};
}
