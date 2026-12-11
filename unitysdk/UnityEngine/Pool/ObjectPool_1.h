#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

namespace UnityEngine::Pool
{
	inline static constexpr unsigned int ObjectPool_1_TypeDefinitionIndex = 51984;

	template <typename T>
	class ObjectPool_1 : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<T>* m_List; // 0x0
		::System::Func_1<T>* m_CreateFunc; // 0x0
		::System::Action_1<T>* m_ActionOnGet; // 0x0
		::System::Action_1<T>* m_ActionOnRelease; // 0x0
		::System::Action_1<T>* m_ActionOnDestroy; // 0x0
		::System::Int32 m_MaxSize; // 0x0
		::System::Boolean m_CollectionCheck; // 0x0
		::System::Int32 _CountAll_k__BackingField; // 0x0
	};
}
