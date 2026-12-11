#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class IObserver_1; }

namespace UnityEngine::InputSystem::Utilities
{
	inline static constexpr unsigned int TakeNObservable_1_Take_TypeDefinitionIndex = 51779;

	template <typename T>
	class TakeNObservable_1_Take : public ::System::Object
	{
	public:
		::System::IObserver_1<::System::Object*>* m_Observer; // 0x0
		::System::Int32 m_Remaining; // 0x0
	};
}
