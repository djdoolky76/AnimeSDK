#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/IKComponent.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DOAnimation { template <typename T1, typename T2> class ConfigState_2; }

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int ConfigSMComponent_2_TypeDefinitionIndex = 15968;

	template <typename T1, typename T2>
	class ConfigSMComponent_2 : public ::miHoYo::HYG::DOAnimation::IKComponent
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::ConfigState_2<T1, T2>*>* states; // 0x0
		T2 curState; // 0x0
		::Il2CppArray<T1>* configBuffer; // 0x0
		T2 targetIKConfig; // 0x0
		::System::Boolean isLerping; // 0x0
		::System::Single lerpTime; // 0x0
		::System::Single lerpTimer; // 0x0
		::System::Int32 curConfigIndex; // 0x0
	};
}
