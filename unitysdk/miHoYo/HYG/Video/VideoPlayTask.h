#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/miHoYo/HYG/Video/DisplayType.h"
#include "unitysdk/miHoYo/HYG/Video/VideoAudioType.h"

namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Image; }
namespace miHoYo::HYG::UI { class TextEx; }

#define MIHOYO_HYG_VIDEO_VIDEOPLAYTASK_CLEARCALLBACK_OFFSET UNITYSDK_OFFSET(0xAA39C20)
#define MIHOYO_HYG_VIDEO_VIDEOPLAYTASK_GETCOLOR_OFFSET UNITYSDK_OFFSET(0xAA39990)
#define MIHOYO_HYG_VIDEO_VIDEOPLAYTASK_GETDISPLAYTYPE_OFFSET UNITYSDK_OFFSET(0xAA39260)
#define MIHOYO_HYG_VIDEO_VIDEOPLAYTASK_INITBYCFGID_OFFSET UNITYSDK_OFFSET(0xAA39420)
#define MIHOYO_HYG_VIDEO_VIDEOPLAYTASK__CTOR_OFFSET UNITYSDK_OFFSET(0xAA393E0)

namespace miHoYo::HYG::Video
{
	inline static constexpr unsigned int VideoPlayTask_TypeDefinitionIndex = 3807;

	class VideoPlayTask : public ::System::Object
	{
	public:
		::System::String* path; // 0x10
		::System::String* subtitlePath; // 0x18
		::System::String* backupPath; // 0x20
		::UnityEngine::GameObject* pageRoot; // 0x28
		::miHoYo::HYG::UI::TextEx* subtitlesText; // 0x30
		::System::Action* onFinishPlay; // 0x38
		::System::Action_1<::System::String*>* onPlayError; // 0x40
		::System::Action_2<::System::Int32, ::Il2CppArray<::System::String*>*>* videoEventCallBack; // 0x48
		::System::Action* onStartPlay; // 0x50
		::UnityEngine::UI::Image* screenImage; // 0x58
		::System::Action* onClose; // 0x60
		::System::Single fadeInTime; // 0x68
		::miHoYo::HYG::Video::VideoAudioType trackType; // 0x6C
		::miHoYo::HYG::Video::DisplayType displayType; // 0x70
		::UnityEngine::Color bgColor; // 0x74
		::UnityEngine::Color maskColor; // 0x84
		::UnityEngine::Color keepBlackColor; // 0x94
		::System::Single fadeOutTime; // 0xA4
		::System::Boolean holdLastFrameOnEnd; // 0xA8
		::System::Boolean isLoop; // 0xA9
		::System::Boolean keepBlackOnFinish; // 0xAA
		::System::Boolean canSkip; // 0xAB

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VIDEO_VIDEOPLAYTASK__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Video::DisplayType getDisplayType(::System::String* F3750C4E81B54C2E, ::System::Boolean B83941C15D79B83A)
		{
			return ((::miHoYo::HYG::Video::DisplayType(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VIDEO_VIDEOPLAYTASK_GETDISPLAYTYPE_OFFSET))(this, F3750C4E81B54C2E, B83941C15D79B83A);
		}

		::System::Boolean InitByCfgId(::System::Int32 F6551991E808B202)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VIDEO_VIDEOPLAYTASK_INITBYCFGID_OFFSET))(this, F6551991E808B202);
		}

		::System::Void ClearCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VIDEO_VIDEOPLAYTASK_CLEARCALLBACK_OFFSET))(this);
		}

		::UnityEngine::Color GetColor(::System::String* FAEA897C1C5B5360)
		{
			return ((::UnityEngine::Color(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VIDEO_VIDEOPLAYTASK_GETCOLOR_OFFSET))(this, FAEA897C1C5B5360);
		}
	};
}
