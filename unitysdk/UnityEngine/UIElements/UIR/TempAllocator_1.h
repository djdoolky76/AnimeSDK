#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int TempAllocator_1_TypeDefinitionIndex = 48964;

	template <typename T>
	class TempAllocator_1 : public ::System::Object
	{
	public:
		::System::Int32 m_ExcessMinCapacity; // 0x0
		::System::Int32 m_ExcessMaxCapacity; // 0x0
		::System::Object* m_Pool; // 0x0
		::System::Collections::Generic::List_1<::System::Object*>* m_Excess; // 0x0
		::System::Int32 m_NextExcessSize; // 0x0
		::System::Boolean _disposed_k__BackingField; // 0x0
	};
}
