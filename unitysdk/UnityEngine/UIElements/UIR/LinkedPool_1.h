#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int LinkedPool_1_TypeDefinitionIndex = 48688;

	template <typename T>
	class LinkedPool_1 : public ::System::Object
	{
	public:
		::System::Func_1<T>* m_CreateFunc; // 0x0
		::System::Action_1<T>* m_ResetAction; // 0x0
		::System::Int32 m_Limit; // 0x0
		T m_PoolFirst; // 0x0
		::System::Int32 _Count_k__BackingField; // 0x0
	};
}
