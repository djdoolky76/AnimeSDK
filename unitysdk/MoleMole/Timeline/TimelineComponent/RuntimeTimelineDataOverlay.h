#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class String; }
namespace UnityEngine { class Canvas; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::Playables { class PlayableDirector; }
namespace UnityEngine::UI { class Image; }
namespace UnityEngine::UI { class Text; }

#define MOLEMOLE_TIMELINE_TIMELINECOMPONENT_RUNTIMETIMELINEDATAOVERLAY_AODPIAKPFFO_OFFSET UNITYSDK_OFFSET(0x17A857C0)
#define MOLEMOLE_TIMELINE_TIMELINECOMPONENT_RUNTIMETIMELINEDATAOVERLAY_COKGEJFDIKB_OFFSET UNITYSDK_OFFSET(0x17A87B70)
#define MOLEMOLE_TIMELINE_TIMELINECOMPONENT_RUNTIMETIMELINEDATAOVERLAY_EEBJBMGEJEH_OFFSET UNITYSDK_OFFSET(0x17A872E0)
#define MOLEMOLE_TIMELINE_TIMELINECOMPONENT_RUNTIMETIMELINEDATAOVERLAY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x17A85650)
#define MOLEMOLE_TIMELINE_TIMELINECOMPONENT_RUNTIMETIMELINEDATAOVERLAY_JNJCKDFFGLC_OFFSET UNITYSDK_OFFSET(0x17A85760)
#define MOLEMOLE_TIMELINE_TIMELINECOMPONENT_RUNTIMETIMELINEDATAOVERLAY_KHDCFBMBJOA_OFFSET UNITYSDK_OFFSET(0x17A87AB0)
#define MOLEMOLE_TIMELINE_TIMELINECOMPONENT_RUNTIMETIMELINEDATAOVERLAY_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x17A87200)
#define MOLEMOLE_TIMELINE_TIMELINECOMPONENT_RUNTIMETIMELINEDATAOVERLAY_MIGGKCKPLPP_OFFSET UNITYSDK_OFFSET(0x17A86E80)
#define MOLEMOLE_TIMELINE_TIMELINECOMPONENT_RUNTIMETIMELINEDATAOVERLAY_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x17A877E0)
#define MOLEMOLE_TIMELINE_TIMELINECOMPONENT_RUNTIMETIMELINEDATAOVERLAY_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x17A87250)
#define MOLEMOLE_TIMELINE_TIMELINECOMPONENT_RUNTIMETIMELINEDATAOVERLAY__CTOR_OFFSET UNITYSDK_OFFSET(0x17A87A20)

namespace MoleMole::Timeline::TimelineComponent
{
	inline static constexpr unsigned int RuntimeTimelineDataOverlay_TypeDefinitionIndex = 78417;

	class RuntimeTimelineDataOverlay : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::UnityEngine::Canvas** StaticGet_LIGDHFKMPBI()
		{
			return (::UnityEngine::Canvas**)Il2CppClass::FromTypeDefinitionIndex(RuntimeTimelineDataOverlay_TypeDefinitionIndex)->GetStaticField(0x535C0);
		}
		static ::System::Boolean* StaticGet_NNEJAJHNFLH()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(RuntimeTimelineDataOverlay_TypeDefinitionIndex)->GetStaticField(0x14D50);
		}
		// static const ::System::String* OCOFEAJFIKP; // 0x0
		// static const ::System::String* HDMAPBDOMGL; // 0x0
		::UnityEngine::Playables::PlayableDirector* ENLDMMFJOED; // 0x18
		::System::String* DKBPLMFNFNN; // 0x20
		::UnityEngine::GameObject* JFCJHGLGLFM; // 0x28
		::UnityEngine::UI::Image* GDNDLCMDLCO; // 0x30
		::UnityEngine::UI::Text* MOIHDJHOFEM; // 0x38
		::System::Single PKDLLGJPOHK; // 0x40
		::System::Int32 _fontSize; // 0x44
		::UnityEngine::Vector2 _textSize; // 0x48
		::UnityEngine::Vector2 _textAnchoredPosition; // 0x50
		::UnityEngine::Color _textColor; // 0x58
		::UnityEngine::Color _backgroundColor; // 0x68
		::System::Single _fadeInTime; // 0x78
		::System::Single _fadeOutTime; // 0x7C
		::System::Double EFPCOEKOGNJ; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TIMELINECOMPONENT_RUNTIMETIMELINEDATAOVERLAY__CTOR_OFFSET))(this);
		}

		::System::Void Initialize(::UnityEngine::Playables::PlayableDirector* HDOJKFHBFPM, ::System::String* LHJFODDFJEB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::PlayableDirector*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TIMELINECOMPONENT_RUNTIMETIMELINEDATAOVERLAY_INITIALIZE_OFFSET))(this, HDOJKFHBFPM, LHJFODDFJEB);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TIMELINECOMPONENT_RUNTIMETIMELINEDATAOVERLAY_LATEUPDATE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TIMELINECOMPONENT_RUNTIMETIMELINEDATAOVERLAY_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TIMELINECOMPONENT_RUNTIMETIMELINEDATAOVERLAY_ONDESTROY_OFFSET))(this);
		}

		::System::Void JNJCKDFFGLC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TIMELINECOMPONENT_RUNTIMETIMELINEDATAOVERLAY_JNJCKDFFGLC_OFFSET))(this);
		}

		::System::Void EEBJBMGEJEH(::System::Single PCFDCCAFEGO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TIMELINECOMPONENT_RUNTIMETIMELINEDATAOVERLAY_EEBJBMGEJEH_OFFSET))(this, PCFDCCAFEGO);
		}

		::System::Void MIGGKCKPLPP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TIMELINECOMPONENT_RUNTIMETIMELINEDATAOVERLAY_MIGGKCKPLPP_OFFSET))(this);
		}

		::System::Void AODPIAKPFFO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TIMELINECOMPONENT_RUNTIMETIMELINEDATAOVERLAY_AODPIAKPFFO_OFFSET))(this);
		}

		::System::Void KHDCFBMBJOA(::System::Single MMOPOJFIOJK)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TIMELINECOMPONENT_RUNTIMETIMELINEDATAOVERLAY_KHDCFBMBJOA_OFFSET))(this, MMOPOJFIOJK);
		}

		static ::UnityEngine::Canvas* COKGEJFDIKB()
		{
			return ((::UnityEngine::Canvas*(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TIMELINECOMPONENT_RUNTIMETIMELINEDATAOVERLAY_COKGEJFDIKB_OFFSET))();
		}
	};
}
