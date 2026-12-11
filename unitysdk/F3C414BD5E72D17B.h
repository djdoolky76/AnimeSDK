#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::DOAnimation { class AnimationResManager; }
namespace miHoYo::HYG::DOAnimation { class DOActionTimeline; }
namespace miHoYo::HYG::DOAnimation { class DOAnimationClipConfig; }
namespace miHoYo::HYG::DOAnimation { class DOAnimationContent; }

#define F3C414BD5E72D17B_AB88B352239C24BE_OFFSET UNITYSDK_OFFSET(0xC90D500)
#define F3C414BD5E72D17B_EC5D0303B7EDB647_OFFSET UNITYSDK_OFFSET(0xC90D8B0)
#define F3C414BD5E72D17B_F1FC48C978E1C4AB_OFFSET UNITYSDK_OFFSET(0xC90D760)
#define F3C414BD5E72D17B_F759BC0D11588A29_OFFSET UNITYSDK_OFFSET(0xC90DC30)

inline static constexpr unsigned int F3C414BD5E72D17B_TypeDefinitionIndex = 14854;

class F3C414BD5E72D17B : public ::System::Object
{
public:
	static ::System::Void AB88B352239C24BE(::miHoYo::HYG::DOAnimation::AnimationResManager* E8A2DC0017D913C8, ::miHoYo::HYG::DOAnimation::DOAnimationClipConfig* A938F4FE4142612D, ::System::UInt32 A798D77589A1327C, ::System::Boolean F3B2983869A8AA48)
	{
		return ((::System::Void(*)(::miHoYo::HYG::DOAnimation::AnimationResManager*, ::miHoYo::HYG::DOAnimation::DOAnimationClipConfig*, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + F3C414BD5E72D17B_AB88B352239C24BE_OFFSET))(E8A2DC0017D913C8, A938F4FE4142612D, A798D77589A1327C, F3B2983869A8AA48);
	}

	static ::System::Void EC5D0303B7EDB647(::miHoYo::HYG::DOAnimation::DOActionTimeline* E0AD141993B5C6FE, ::System::UInt32 A798D77589A1327C, ::System::Boolean F3B2983869A8AA48)
	{
		return ((::System::Void(*)(::miHoYo::HYG::DOAnimation::DOActionTimeline*, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + F3C414BD5E72D17B_EC5D0303B7EDB647_OFFSET))(E0AD141993B5C6FE, A798D77589A1327C, F3B2983869A8AA48);
	}

	static ::System::Void F1FC48C978E1C4AB(::miHoYo::HYG::DOAnimation::AnimationResManager* E8A2DC0017D913C8, ::miHoYo::HYG::DOAnimation::DOAnimationContent* EE7BAD7D08F5004D)
	{
		return ((::System::Void(*)(::miHoYo::HYG::DOAnimation::AnimationResManager*, ::miHoYo::HYG::DOAnimation::DOAnimationContent*))((::PBYTE)hIl2Cpp + F3C414BD5E72D17B_F1FC48C978E1C4AB_OFFSET))(E8A2DC0017D913C8, EE7BAD7D08F5004D);
	}

	static ::System::Void F759BC0D11588A29(::miHoYo::HYG::DOAnimation::DOActionTimeline* E0AD141993B5C6FE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::DOAnimation::DOActionTimeline*))((::PBYTE)hIl2Cpp + F3C414BD5E72D17B_F759BC0D11588A29_OFFSET))(E0AD141993B5C6FE);
	}
};
