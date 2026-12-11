#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/HumanBodyBones.h"

namespace miHoYo::HYG::DOAnimation { class HYGIKOffset; }

#define MIHOYO_HYG_DOANIMATION_IKOFFSETCOMPONENT___C__DISPLAYCLASS3_0__CTOR_OFFSET UNITYSDK_OFFSET(0xB01CDF0)
#define MIHOYO_HYG_DOANIMATION_IKOFFSETCOMPONENT___C__DISPLAYCLASS3_0__UNREGISTER_B__0_OFFSET UNITYSDK_OFFSET(0xB01D1A0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int IKOffsetComponent___c__DisplayClass3_0_TypeDefinitionIndex = 5926;

	class IKOffsetComponent___c__DisplayClass3_0 : public ::System::Object
	{
	public:
		::UnityEngine::HumanBodyBones bonesRef; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_IKOFFSETCOMPONENT___C__DISPLAYCLASS3_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _UnRegister_b__0(::miHoYo::HYG::DOAnimation::HYGIKOffset* BA7AAEE35B4F5131)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::DOAnimation::HYGIKOffset*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_IKOFFSETCOMPONENT___C__DISPLAYCLASS3_0__UNREGISTER_B__0_OFFSET))(this, BA7AAEE35B4F5131);
		}
	};
}
