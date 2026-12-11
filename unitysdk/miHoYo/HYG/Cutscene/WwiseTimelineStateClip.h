#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableAsset.h"
#include "unitysdk/UnityEngine/Timeline/ClipCaps.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

namespace ECDE23E8DE86063D { class F0A9DFAD25BC5D81; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::Timeline { class TimelineClip; }
namespace miHoYo::HYG::Cutscene { class StateGroup; }

#define MIHOYO_HYG_CUTSCENE_WWISETIMELINESTATECLIP_A599F9C981D2745E_OFFSET UNITYSDK_OFFSET(0xB4E91F0)
#define MIHOYO_HYG_CUTSCENE_WWISETIMELINESTATECLIP_B13BC4975E231619_OFFSET UNITYSDK_OFFSET(0xB4E98C0)
#define MIHOYO_HYG_CUTSCENE_WWISETIMELINESTATECLIP_E23CF02574DAB3AD_OFFSET UNITYSDK_OFFSET(0xB4E9780)
#define MIHOYO_HYG_CUTSCENE_WWISETIMELINESTATECLIP_EBDABBE9727B88A5_OFFSET UNITYSDK_OFFSET(0xB4E9820)
#define MIHOYO_HYG_CUTSCENE_WWISETIMELINESTATECLIP_ED04960F8797CFFF_OFFSET UNITYSDK_OFFSET(0xB4E91E0)
#define MIHOYO_HYG_CUTSCENE_WWISETIMELINESTATECLIP_F98010B776D9566E_OFFSET UNITYSDK_OFFSET(0xB4E9420)
#define MIHOYO_HYG_CUTSCENE_WWISETIMELINESTATECLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xB4E96D0)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int WwiseTimelineStateClip_TypeDefinitionIndex = 7649;

	class WwiseTimelineStateClip : public ::UnityEngine::Playables::PlayableAsset
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Cutscene::StateGroup*>* headStateGroupList; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::Cutscene::StateGroup*>* tailStateGroupList; // 0x20
		::System::String* stateName; // 0x28
		::System::Boolean hasInitialized; // 0x30
		::System::Byte _padding0[0x7];
		::ECDE23E8DE86063D::F0A9DFAD25BC5D81* A3D79870FB94AA3F; // 0x38
		::UnityEngine::Timeline::TimelineClip* AD56CDF4456A6701; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISETIMELINESTATECLIP__CTOR_OFFSET))(this);
		}

		::UnityEngine::Timeline::TimelineClip* ED04960F8797CFFF()
		{
			return ((::UnityEngine::Timeline::TimelineClip*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISETIMELINESTATECLIP_ED04960F8797CFFF_OFFSET))(this);
		}

		::UnityEngine::Playables::Playable A599F9C981D2745E(::UnityEngine::Playables::PlayableGraph B9480CA17D5C4EE5, ::UnityEngine::GameObject* ACD87A545B888497)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISETIMELINESTATECLIP_A599F9C981D2745E_OFFSET))(this, B9480CA17D5C4EE5, ACD87A545B888497);
		}

		::System::String* F98010B776D9566E()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISETIMELINESTATECLIP_F98010B776D9566E_OFFSET))(this);
		}

		::System::Void E23CF02574DAB3AD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISETIMELINESTATECLIP_E23CF02574DAB3AD_OFFSET))(this);
		}

		::UnityEngine::Timeline::ClipCaps EBDABBE9727B88A5()
		{
			return ((::UnityEngine::Timeline::ClipCaps(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISETIMELINESTATECLIP_EBDABBE9727B88A5_OFFSET))(this);
		}

		::System::Void B13BC4975E231619(::UnityEngine::Timeline::TimelineClip* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Timeline::TimelineClip*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISETIMELINESTATECLIP_B13BC4975E231619_OFFSET))(this, E195662459BB85EA);
		}
	};
}
