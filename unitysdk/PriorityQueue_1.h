#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class IComparer_1; }

inline static constexpr unsigned int PriorityQueue_1_TypeDefinitionIndex = 7839;

template <typename T>
class PriorityQueue_1 : public ::System::Object
{
public:
	// static const ::System::Int32 DefaultCapacity = 0x6; // 0x0
	::Il2CppArray<T>* _heap; // 0x0
	::System::Int32 _count; // 0x0
	::System::Collections::Generic::IComparer_1<T>* _comparer; // 0x0
	::System::Boolean _isHeap; // 0x0
};
