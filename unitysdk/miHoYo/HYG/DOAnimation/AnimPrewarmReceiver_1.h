#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class Object; }
namespace miHoYo::HYG::DOAnimation { class AnimationResManager; }

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int AnimPrewarmReceiver_1_TypeDefinitionIndex = 13476;

	template <typename T>
	class AnimPrewarmReceiver_1
	{
	public:
		::miHoYo::HYG::DOAnimation::AnimationResManager* _mgr; // 0x0
		::System::Int32 _hash; // 0x0
		::System::Int32 _capturedGeneration; // 0x0
		::System::Object* _cachedHandler; // 0x0
	};
}
