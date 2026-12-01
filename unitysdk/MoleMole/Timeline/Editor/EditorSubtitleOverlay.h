#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Rect.h"

namespace System { class String; }
namespace UnityEngine { class GUIStyle; }
namespace UnityEngine { class Texture2D; }

#define MOLEMOLE_TIMELINE_EDITOR_EDITORSUBTITLEOVERLAY_AJPHNPPHKOD_OFFSET UNITYSDK_OFFSET(0x1B13A710)
#define MOLEMOLE_TIMELINE_EDITOR_EDITORSUBTITLEOVERLAY_CLEARCONTENT_OFFSET UNITYSDK_OFFSET(0x1B13A900)
#define MOLEMOLE_TIMELINE_EDITOR_EDITORSUBTITLEOVERLAY_ENOCCGHJDKH_OFFSET UNITYSDK_OFFSET(0x1B13AF50)
#define MOLEMOLE_TIMELINE_EDITOR_EDITORSUBTITLEOVERLAY_GET_CURRENTPOSITION_OFFSET UNITYSDK_OFFSET(0x1B13A3C0)
#define MOLEMOLE_TIMELINE_EDITOR_EDITORSUBTITLEOVERLAY_GET_CURRENTSPEAKER_OFFSET UNITYSDK_OFFSET(0x1B13A3A0)
#define MOLEMOLE_TIMELINE_EDITOR_EDITORSUBTITLEOVERLAY_GET_CURRENTSUBTITLE_OFFSET UNITYSDK_OFFSET(0x1B13A380)
#define MOLEMOLE_TIMELINE_EDITOR_EDITORSUBTITLEOVERLAY_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1B13A370)
#define MOLEMOLE_TIMELINE_EDITOR_EDITORSUBTITLEOVERLAY_GET_ISSHOWING_OFFSET UNITYSDK_OFFSET(0x1B13A3E0)
#define MOLEMOLE_TIMELINE_EDITOR_EDITORSUBTITLEOVERLAY_IDHDLDEBOBB_OFFSET UNITYSDK_OFFSET(0x1B13B710)
#define MOLEMOLE_TIMELINE_EDITOR_EDITORSUBTITLEOVERLAY_JAOGNFKALPB_OFFSET UNITYSDK_OFFSET(0x1B13B7C0)
#define MOLEMOLE_TIMELINE_EDITOR_EDITORSUBTITLEOVERLAY_JPHFBJLJCEG_OFFSET UNITYSDK_OFFSET(0x1B13BF30)
#define MOLEMOLE_TIMELINE_EDITOR_EDITORSUBTITLEOVERLAY_LCOKLKBBEPE_OFFSET UNITYSDK_OFFSET(0x1B13BF40)
#define MOLEMOLE_TIMELINE_EDITOR_EDITORSUBTITLEOVERLAY_LIICOKNFOHM_OFFSET UNITYSDK_OFFSET(0x1B13B5A0)
#define MOLEMOLE_TIMELINE_EDITOR_EDITORSUBTITLEOVERLAY_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1B13A660)
#define MOLEMOLE_TIMELINE_EDITOR_EDITORSUBTITLEOVERLAY_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1B13A400)
#define MOLEMOLE_TIMELINE_EDITOR_EDITORSUBTITLEOVERLAY_ONGUI_OFFSET UNITYSDK_OFFSET(0x1B13A960)
#define MOLEMOLE_TIMELINE_EDITOR_EDITORSUBTITLEOVERLAY_SET_CURRENTPOSITION_OFFSET UNITYSDK_OFFSET(0x1B13A3D0)
#define MOLEMOLE_TIMELINE_EDITOR_EDITORSUBTITLEOVERLAY_SET_CURRENTSPEAKER_OFFSET UNITYSDK_OFFSET(0x1B13A3B0)
#define MOLEMOLE_TIMELINE_EDITOR_EDITORSUBTITLEOVERLAY_SET_CURRENTSUBTITLE_OFFSET UNITYSDK_OFFSET(0x1B13A390)
#define MOLEMOLE_TIMELINE_EDITOR_EDITORSUBTITLEOVERLAY_SET_ISSHOWING_OFFSET UNITYSDK_OFFSET(0x1B13A3F0)
#define MOLEMOLE_TIMELINE_EDITOR_EDITORSUBTITLEOVERLAY__CTOR_OFFSET UNITYSDK_OFFSET(0x1B13BE40)

namespace MoleMole::Timeline::Editor
{
	inline static constexpr unsigned int EditorSubtitleOverlay_TypeDefinitionIndex = 73743;

	class EditorSubtitleOverlay : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::MoleMole::Timeline::Editor::EditorSubtitleOverlay** StaticGet__FGIMDGDIFMN_k__BackingField()
		{
			return (::MoleMole::Timeline::Editor::EditorSubtitleOverlay**)Il2CppClass::FromTypeDefinitionIndex(EditorSubtitleOverlay_TypeDefinitionIndex)->GetStaticField(0x47020);
		}
		::System::String* _PMFMOKNJDCK_k__BackingField; // 0x18
		::System::String* _CKNJIPIDOHD_k__BackingField; // 0x20
		::System::Int32 _MGENMBGOGKJ_k__BackingField; // 0x28
		::System::Boolean _AGLLADEBJPI_k__BackingField; // 0x2C
		::System::Byte _padding0[0x3];
		::System::String* SpeakerLineFormat; // 0x30
		::UnityEngine::Color TextColor; // 0x38
		::UnityEngine::Color BackgroundColor; // 0x48
		::System::Int32 FontSize; // 0x58
		::System::Single WidthRatio; // 0x5C
		::UnityEngine::Color SpeakerTextColor; // 0x60
		::System::Int32 SpeakerFontSize; // 0x70
		::UnityEngine::Color OutlineColor; // 0x74
		::System::Int32 OutlineThickness; // 0x84
		::System::Int32 SpeakerBodySpacing; // 0x88
		::System::Single PositionTopY; // 0x8C
		::System::Single PositionBottomY; // 0x90
		::System::Single PositionCenterBottomY; // 0x94
		::UnityEngine::GUIStyle* IALPNDMLMJL; // 0x98
		::UnityEngine::GUIStyle* FDAKELMNPGA; // 0xA0
		::UnityEngine::Texture2D* OOIIMHBAENJ; // 0xA8
		::UnityEngine::Color FOACBLBMBDB; // 0xB0
		::UnityEngine::Color AIBBDLNBFHF; // 0xC0
		::UnityEngine::Color CFGDNOFHKGO; // 0xD0
		::System::Int32 BNEFPGDIMHA; // 0xE0
		::System::Int32 EFBOPLIIAJD; // 0xE4
		::UnityEngine::Color HFGHEDIAJFO; // 0xE8
		::System::Int32 IACLIHCGJJH; // 0xF8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_EDITOR_EDITORSUBTITLEOVERLAY__CTOR_OFFSET))(this);
		}

		static ::MoleMole::Timeline::Editor::EditorSubtitleOverlay* get_Instance()
		{
			return ((::MoleMole::Timeline::Editor::EditorSubtitleOverlay*(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_EDITOR_EDITORSUBTITLEOVERLAY_GET_INSTANCE_OFFSET))();
		}

		::System::String* get_CurrentSubtitle()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_EDITOR_EDITORSUBTITLEOVERLAY_GET_CURRENTSUBTITLE_OFFSET))(this);
		}

		::System::Void set_CurrentSubtitle(::System::String* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_EDITOR_EDITORSUBTITLEOVERLAY_SET_CURRENTSUBTITLE_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::String* get_CurrentSpeaker()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_EDITOR_EDITORSUBTITLEOVERLAY_GET_CURRENTSPEAKER_OFFSET))(this);
		}

		::System::Void set_CurrentSpeaker(::System::String* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_EDITOR_EDITORSUBTITLEOVERLAY_SET_CURRENTSPEAKER_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Int32 get_CurrentPosition()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_EDITOR_EDITORSUBTITLEOVERLAY_GET_CURRENTPOSITION_OFFSET))(this);
		}

		::System::Void set_CurrentPosition(::System::Int32 HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_EDITOR_EDITORSUBTITLEOVERLAY_SET_CURRENTPOSITION_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Boolean get_IsShowing()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_EDITOR_EDITORSUBTITLEOVERLAY_GET_ISSHOWING_OFFSET))(this);
		}

		::System::Void set_IsShowing(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_EDITOR_EDITORSUBTITLEOVERLAY_SET_ISSHOWING_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_EDITOR_EDITORSUBTITLEOVERLAY_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_EDITOR_EDITORSUBTITLEOVERLAY_ONDESTROY_OFFSET))(this);
		}

		::System::Void ClearContent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_EDITOR_EDITORSUBTITLEOVERLAY_CLEARCONTENT_OFFSET))(this);
		}

		::System::Void OnGUI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_EDITOR_EDITORSUBTITLEOVERLAY_ONGUI_OFFSET))(this);
		}

		static ::System::Void JPHFBJLJCEG(::MoleMole::Timeline::Editor::EditorSubtitleOverlay* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::MoleMole::Timeline::Editor::EditorSubtitleOverlay*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_EDITOR_EDITORSUBTITLEOVERLAY_JPHFBJLJCEG_OFFSET))(HNKPIJBBEMN);
		}

		::System::Single IDHDLDEBOBB(::System::Single JLLMNMEHBJB)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_EDITOR_EDITORSUBTITLEOVERLAY_IDHDLDEBOBB_OFFSET))(this, JLLMNMEHBJB);
		}

		::System::Void JAOGNFKALPB(::UnityEngine::Rect BFFBGAGACJL, ::System::String* KGCEBLMAJAJ, ::UnityEngine::GUIStyle* FAKOBNJCFFK, ::UnityEngine::Color GJEFCMKPJKK)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rect, ::System::String*, ::UnityEngine::GUIStyle*, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_EDITOR_EDITORSUBTITLEOVERLAY_JAOGNFKALPB_OFFSET))(this, BFFBGAGACJL, KGCEBLMAJAJ, FAKOBNJCFFK, GJEFCMKPJKK);
		}

		::System::String* LIICOKNFOHM(::System::String* ELJFNLCDKNE)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_EDITOR_EDITORSUBTITLEOVERLAY_LIICOKNFOHM_OFFSET))(this, ELJFNLCDKNE);
		}

		::System::Void ENOCCGHJDKH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_EDITOR_EDITORSUBTITLEOVERLAY_ENOCCGHJDKH_OFFSET))(this);
		}

		static ::UnityEngine::Texture2D* LCOKLKBBEPE(::System::Int32 PKFFCPMDIIM, ::System::Int32 OIHIBNMFEMG, ::UnityEngine::Color FGMKBHDGAJM)
		{
			return ((::UnityEngine::Texture2D*(*)(::System::Int32, ::System::Int32, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_EDITOR_EDITORSUBTITLEOVERLAY_LCOKLKBBEPE_OFFSET))(PKFFCPMDIIM, OIHIBNMFEMG, FGMKBHDGAJM);
		}

		::System::Void AJPHNPPHKOD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_EDITOR_EDITORSUBTITLEOVERLAY_AJPHNPPHKOD_OFFSET))(this);
		}
	};
}
