#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2, typename T3, typename T4> class Action_4; }
namespace miHoYo::HYG::DOAnimation { class AnimationAssetWrapper; }
namespace miHoYo::HYG::DOAnimation { class AnimationResManager; }

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int AnimationResManager_F561AA5AC03AE338_TypeDefinitionIndex = 546;

	class AnimationResManager_F561AA5AC03AE338 : public ::System::Object
	{
	public:
		::miHoYo::HYG::DOAnimation::AnimationResManager* BC616BB28EA26010; // 0x0
		::System::Int32 A558629AC86B2EC8; // 0x0
		::System::Action_4<::System::Int32, ::System::Boolean, ::System::UInt32, ::System::Object*>* A47B8438B7CF25A1; // 0x0
		::miHoYo::HYG::DOAnimation::AnimationAssetWrapper* BFC363F784239FB2; // 0x0
	};
}
