#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/InputSystem/Key.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int InputManager_InputFrameData_TypeDefinitionIndex = 15491;

	struct alignas(8) InputManager_InputFrameData
	{
		::System::Single x; // 0x10
		::System::Single y; // 0x14
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* inputActions; // 0x18
		::System::Collections::Generic::List_1<::UnityEngine::InputSystem::Key>* keys; // 0x20
	};
}
