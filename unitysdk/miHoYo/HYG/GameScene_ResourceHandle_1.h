#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameScene_ResourceHandle.h"

namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GameScene_ResourceHandle_1_TypeDefinitionIndex = 2027;

	template <typename T>
	class GameScene_ResourceHandle_1 : public ::miHoYo::HYG::GameScene_ResourceHandle
	{
	public:
		T _object; // 0x0
		::System::Action_1<::System::Object*>* _onCompleted; // 0x0
	};
}
