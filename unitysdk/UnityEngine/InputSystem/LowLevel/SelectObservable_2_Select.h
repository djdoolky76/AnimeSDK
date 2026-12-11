#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class IObserver_1; }
namespace UnityEngine::InputSystem::LowLevel { template <typename T1, typename T2> class SelectObservable_2; }

namespace UnityEngine::InputSystem::LowLevel
{
	inline static constexpr unsigned int SelectObservable_2_Select_TypeDefinitionIndex = 51544;

	template <typename T1, typename T2>
	class SelectObservable_2_Select : public ::System::Object
	{
	public:
		::UnityEngine::InputSystem::LowLevel::SelectObservable_2<::System::Object*, ::System::Object*>* m_Observable; // 0x0
		::System::IObserver_1<::System::Object*>* m_Observer; // 0x0
	};
}
