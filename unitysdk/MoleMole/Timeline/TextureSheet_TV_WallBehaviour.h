#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace MoleMole { class SceneObjectStateWidget; }
namespace MoleMole::Timeline { class TextureSheet_TV_WallClip; }
namespace System { class Object; }
namespace System { class String; }

#define MOLEMOLE_TIMELINE_TEXTURESHEET_TV_WALLBEHAVIOUR_CJMEDBHNBOF_OFFSET UNITYSDK_OFFSET(0x1B454BD0)
#define MOLEMOLE_TIMELINE_TEXTURESHEET_TV_WALLBEHAVIOUR_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x1B454BC0)
#define MOLEMOLE_TIMELINE_TEXTURESHEET_TV_WALLBEHAVIOUR_EDBCNNNPDBA_OFFSET UNITYSDK_OFFSET(0x1B454B00)
#define MOLEMOLE_TIMELINE_TEXTURESHEET_TV_WALLBEHAVIOUR_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x1B454BB0)
#define MOLEMOLE_TIMELINE_TEXTURESHEET_TV_WALLBEHAVIOUR_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1B454A30)
#define MOLEMOLE_TIMELINE_TEXTURESHEET_TV_WALLBEHAVIOUR_KOMCOGDOCMB_OFFSET UNITYSDK_OFFSET(0x1B454BA0)
#define MOLEMOLE_TIMELINE_TEXTURESHEET_TV_WALLBEHAVIOUR_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x1B454910)
#define MOLEMOLE_TIMELINE_TEXTURESHEET_TV_WALLBEHAVIOUR_ONGRAPHSTART_OFFSET UNITYSDK_OFFSET(0x1B4547C0)
#define MOLEMOLE_TIMELINE_TEXTURESHEET_TV_WALLBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x1B454810)
#define MOLEMOLE_TIMELINE_TEXTURESHEET_TV_WALLBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x1B4545A0)
#define MOLEMOLE_TIMELINE_TEXTURESHEET_TV_WALLBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0x1B454900)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int TextureSheet_TV_WallBehaviour_TypeDefinitionIndex = 76930;

	class TextureSheet_TV_WallBehaviour : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		::Il2CppArray<::MoleMole::SceneObjectStateWidget*>* walls; // 0x10
		::MoleMole::Timeline::TextureSheet_TV_WallClip* clip; // 0x18
		::System::String* configKey; // 0x20
		::System::Double lastTime; // 0x28
		::System::Double deltaTime; // 0x30
		::System::String* lastConfigKey; // 0x38
		::System::Boolean isInit; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TEXTURESHEET_TV_WALLBEHAVIOUR__CTOR_OFFSET))(this);
		}

		::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TEXTURESHEET_TV_WALLBEHAVIOUR_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
		}

		::System::Void OnGraphStart(::UnityEngine::Playables::Playable BCHJBMHGNIM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TEXTURESHEET_TV_WALLBEHAVIOUR_ONGRAPHSTART_OFFSET))(this, BCHJBMHGNIM);
		}

		::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TEXTURESHEET_TV_WALLBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
		}

		::System::Void LNGEAACMLEP(::System::Double JIFKLPMPILA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TEXTURESHEET_TV_WALLBEHAVIOUR_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA);
		}

		::System::Void KBMCCJFGBFI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TEXTURESHEET_TV_WALLBEHAVIOUR_KBMCCJFGBFI_OFFSET))(this);
		}

		::System::Void EDBCNNNPDBA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TEXTURESHEET_TV_WALLBEHAVIOUR_EDBCNNNPDBA_OFFSET))(this);
		}

		::System::Void KOMCOGDOCMB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TEXTURESHEET_TV_WALLBEHAVIOUR_KOMCOGDOCMB_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TEXTURESHEET_TV_WALLBEHAVIOUR_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TEXTURESHEET_TV_WALLBEHAVIOUR_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
		}

		::System::Boolean CJMEDBHNBOF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TEXTURESHEET_TV_WALLBEHAVIOUR_CJMEDBHNBOF_OFFSET))(this);
		}
	};
}
