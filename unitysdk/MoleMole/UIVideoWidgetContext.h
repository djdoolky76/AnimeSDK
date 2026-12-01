#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JOFDJMDIAOO.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"
#include "unitysdk/PMJKNAGGDND.h"
#include "unitysdk/UnityEngine/UI/AspectRatioFitter_AspectMode.h"

class KLDFADCPIKE;
class NPLHHKCFFJG;
class PLKHJPLMHIG;
namespace MoleMole { class UIVideoWidgetController; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine::Video { class VideoClip; }

#define MOLEMOLE_UIVIDEOWIDGETCONTEXT_GET_ACCELERATION_OFFSET UNITYSDK_OFFSET(0x19366DD0)
#define MOLEMOLE_UIVIDEOWIDGETCONTEXT_GET_VIDEOSKIP_OFFSET UNITYSDK_OFFSET(0x19366DF0)
#define MOLEMOLE_UIVIDEOWIDGETCONTEXT_SET_ACCELERATION_OFFSET UNITYSDK_OFFSET(0x19366DE0)
#define MOLEMOLE_UIVIDEOWIDGETCONTEXT_SET_VIDEOSKIP_OFFSET UNITYSDK_OFFSET(0x19366E00)
#define MOLEMOLE_UIVIDEOWIDGETCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x19366E10)

namespace MoleMole
{
	inline static constexpr unsigned int UIVideoWidgetContext_TypeDefinitionIndex = 83287;

	class UIVideoWidgetContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Action* OnSetPlayData; // 0x28
		::UnityEngine::Video::VideoClip* clip; // 0x30
		::PLKHJPLMHIG* _VideoSkip_k__BackingField; // 0x38
		::KLDFADCPIKE* _Acceleration_k__BackingField; // 0x40
		::System::Action* OnPlayEnd; // 0x48
		::System::Action* OnVideoDestroy; // 0x50
		::System::String* audioTimeline; // 0x58
		::System::Action_1<::MoleMole::UIVideoWidgetController*>* OnVideoPrepare; // 0x60
		::System::Action* OnRealPlay; // 0x68
		::System::Action* OnSkip; // 0x70
		::NPLHHKCFFJG* performTemplate; // 0x78
		::System::String* relativeUrl; // 0x80
		::JOFDJMDIAOO fadeMode; // 0x88
		::System::Single screenHeightOffset; // 0x8C
		::System::Boolean isAutoPlayByPrepare; // 0x90
		::System::Boolean isPlayOnAwake; // 0x91
		::System::Boolean autoSetPlayMix; // 0x92
		::System::Boolean IsSkip; // 0x93
		::PMJKNAGGDND endMode; // 0x94
		::UnityEngine::UI::AspectRatioFitter_AspectMode aspectMode; // 0x98

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIVIDEOWIDGETCONTEXT__CTOR_OFFSET))(this);
		}

		::KLDFADCPIKE* get_Acceleration()
		{
			return ((::KLDFADCPIKE*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIVIDEOWIDGETCONTEXT_GET_ACCELERATION_OFFSET))(this);
		}

		::System::Void set_Acceleration(::KLDFADCPIKE* value)
		{
			return ((::System::Void(*)(::PVOID, ::KLDFADCPIKE*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIVIDEOWIDGETCONTEXT_SET_ACCELERATION_OFFSET))(this, value);
		}

		::PLKHJPLMHIG* get_VideoSkip()
		{
			return ((::PLKHJPLMHIG*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIVIDEOWIDGETCONTEXT_GET_VIDEOSKIP_OFFSET))(this);
		}

		::System::Void set_VideoSkip(::PLKHJPLMHIG* value)
		{
			return ((::System::Void(*)(::PVOID, ::PLKHJPLMHIG*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIVIDEOWIDGETCONTEXT_SET_VIDEOSKIP_OFFSET))(this, value);
		}
	};
}
