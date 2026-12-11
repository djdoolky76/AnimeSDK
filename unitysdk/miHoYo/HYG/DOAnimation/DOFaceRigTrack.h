#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DOAnimation { class DOActionTrackConfigBase; }

#define MIHOYO_HYG_DOANIMATION_DOFACERIGTRACK_GET_CANREDUCEFREQUENCY_OFFSET UNITYSDK_OFFSET(0xBF69B40)
#define MIHOYO_HYG_DOANIMATION_DOFACERIGTRACK_LINK_OFFSET UNITYSDK_OFFSET(0xBF69B60)
#define MIHOYO_HYG_DOANIMATION_DOFACERIGTRACK_UNLINK_OFFSET UNITYSDK_OFFSET(0xBF69880)
#define MIHOYO_HYG_DOANIMATION_DOFACERIGTRACK__CTOR_1_OFFSET UNITYSDK_OFFSET(0xBF69E70)
#define MIHOYO_HYG_DOANIMATION_DOFACERIGTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0xBF69E30)
#define MIHOYO_HYG_DOANIMATION_DOFACERIGTRACK___IFIXBASEPROXY_LINK_OFFSET UNITYSDK_OFFSET(0xBF69870)
#define MIHOYO_HYG_DOANIMATION_DOFACERIGTRACK___IFIXBASEPROXY_UNLINK_OFFSET UNITYSDK_OFFSET(0xBF69B50)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOFaceRigTrack_TypeDefinitionIndex = 11206;

	class DOFaceRigTrack
	{
	public:
		::System::Void _ctor(::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFACERIGTRACK__CTOR_OFFSET))(this, F060E33C3417F783);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFACERIGTRACK__CTOR_1_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Link()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFACERIGTRACK___IFIXBASEPROXY_LINK_OFFSET))(this);
		}

		::System::Void Unlink()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFACERIGTRACK_UNLINK_OFFSET))(this);
		}

		::System::Boolean get_CanReduceFrequency()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFACERIGTRACK_GET_CANREDUCEFREQUENCY_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Unlink()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFACERIGTRACK___IFIXBASEPROXY_UNLINK_OFFSET))(this);
		}

		::System::Void Link()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFACERIGTRACK_LINK_OFFSET))(this);
		}
	};
}
