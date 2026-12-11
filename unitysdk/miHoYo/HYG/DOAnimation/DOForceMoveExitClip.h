#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG { class DOActionClipConfigBase; }
namespace miHoYo::HYG::DOAnimation { class DOAForceMoveModifer; }

#define MIHOYO_HYG_DOANIMATION_DOFORCEMOVEEXITCLIP_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xB7B5100)
#define MIHOYO_HYG_DOANIMATION_DOFORCEMOVEEXITCLIP_GET_SHAREDFORCEMOVEMODIFIER_OFFSET UNITYSDK_OFFSET(0xB7B5150)
#define MIHOYO_HYG_DOANIMATION_DOFORCEMOVEEXITCLIP_SET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xB7B50E0)
#define MIHOYO_HYG_DOANIMATION_DOFORCEMOVEEXITCLIP__CCTOR_OFFSET UNITYSDK_OFFSET(0xB7B5110)
#define MIHOYO_HYG_DOANIMATION_DOFORCEMOVEEXITCLIP__CTOR_1_OFFSET UNITYSDK_OFFSET(0xB7B5190)
#define MIHOYO_HYG_DOANIMATION_DOFORCEMOVEEXITCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xB7B5180)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOForceMoveExitClip_TypeDefinitionIndex = 8829;

	class DOForceMoveExitClip
	{
	public:
		static ::miHoYo::HYG::DOAnimation::DOAForceMoveModifer** StaticGet__sharedForceMoveModifier()
		{
			return (::miHoYo::HYG::DOAnimation::DOAForceMoveModifer**)Il2CppClass::FromTypeDefinitionIndex(DOForceMoveExitClip_TypeDefinitionIndex)->GetStaticField(0x9DE0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFORCEMOVEEXITCLIP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFORCEMOVEEXITCLIP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::miHoYo::HYG::DOActionClipConfigBase* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOActionClipConfigBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFORCEMOVEEXITCLIP__CTOR_1_OFFSET))(this, F060E33C3417F783);
		}

		::System::Void set_isActive(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFORCEMOVEEXITCLIP_SET_ISACTIVE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_isActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFORCEMOVEEXITCLIP_GET_ISACTIVE_OFFSET))(this);
		}

		static ::miHoYo::HYG::DOAnimation::DOAForceMoveModifer* get_SharedForceMoveModifier()
		{
			return ((::miHoYo::HYG::DOAnimation::DOAForceMoveModifer*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOFORCEMOVEEXITCLIP_GET_SHAREDFORCEMOVEMODIFIER_OFFSET))();
		}
	};
}
