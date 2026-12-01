#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIGachaStage3DModelControllerBase.h"

class CNOABPCEODI;
class MNACKFLLNBI;
namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_UIGACHASTAGEAVATAR3DMODELCONTROLLERBASE_GETCHARACTERLIGHTSTLPATH_OFFSET UNITYSDK_OFFSET(0x1917BA30)
#define MOLEMOLE_UIGACHASTAGEAVATAR3DMODELCONTROLLERBASE_GETLIGHTCUTSCENEATTACHPOINT_OFFSET UNITYSDK_OFFSET(0x1917BA90)
#define MOLEMOLE_UIGACHASTAGEAVATAR3DMODELCONTROLLERBASE_GETLIGHTIDS_OFFSET UNITYSDK_OFFSET(0x1917B9D0)
#define MOLEMOLE_UIGACHASTAGEAVATAR3DMODELCONTROLLERBASE_GET_BLUEPRINT_NAME_OFFSET UNITYSDK_OFFSET(0x1917BE10)
#define MOLEMOLE_UIGACHASTAGEAVATAR3DMODELCONTROLLERBASE_GET_RARITY_TV_INDEX_OFFSET UNITYSDK_OFFSET(0x1917BE50)
#define MOLEMOLE_UIGACHASTAGEAVATAR3DMODELCONTROLLERBASE_GET_TOTAL_TV_NUM_OFFSET UNITYSDK_OFFSET(0x1917BE00)
#define MOLEMOLE_UIGACHASTAGEAVATAR3DMODELCONTROLLERBASE_HANDLEONOPEN_OFFSET UNITYSDK_OFFSET(0x19179000)
#define MOLEMOLE_UIGACHASTAGEAVATAR3DMODELCONTROLLERBASE_HANDLEUPDATE_OFFSET UNITYSDK_OFFSET(0x191793D0)
#define MOLEMOLE_UIGACHASTAGEAVATAR3DMODELCONTROLLERBASE_HMJCHBPHMPM_OFFSET UNITYSDK_OFFSET(0x1917C270)
#define MOLEMOLE_UIGACHASTAGEAVATAR3DMODELCONTROLLERBASE_INITLIGHTS_OFFSET UNITYSDK_OFFSET(0x1917B790)
#define MOLEMOLE_UIGACHASTAGEAVATAR3DMODELCONTROLLERBASE_ISVIDEOTVINDEX_OFFSET UNITYSDK_OFFSET(0x1917B740)
#define MOLEMOLE_UIGACHASTAGEAVATAR3DMODELCONTROLLERBASE_ONREFRESHSTAGE_OFFSET UNITYSDK_OFFSET(0x191796E0)
#define MOLEMOLE_UIGACHASTAGEAVATAR3DMODELCONTROLLERBASE_ONUICLOSE_OFFSET UNITYSDK_OFFSET(0x19179430)
#define MOLEMOLE_UIGACHASTAGEAVATAR3DMODELCONTROLLERBASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x19178FA0)
#define MOLEMOLE_UIGACHASTAGEAVATAR3DMODELCONTROLLERBASE_PRELOADSTAGEBEFOREPLAY_OFFSET UNITYSDK_OFFSET(0x191794F0)
#define MOLEMOLE_UIGACHASTAGEAVATAR3DMODELCONTROLLERBASE_STOPSOUND_OFFSET UNITYSDK_OFFSET(0x1917BB90)
#define MOLEMOLE_UIGACHASTAGEAVATAR3DMODELCONTROLLERBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x1917BE60)
#define MOLEMOLE_UIGACHASTAGEAVATAR3DMODELCONTROLLERBASE___BASE_GETLIGHTCUTSCENEATTACHPOINT_OFFSET UNITYSDK_OFFSET(0x1917C010)
#define MOLEMOLE_UIGACHASTAGEAVATAR3DMODELCONTROLLERBASE___BASE_HANDLEONOPEN_OFFSET UNITYSDK_OFFSET(0x1917C0A0)
#define MOLEMOLE_UIGACHASTAGEAVATAR3DMODELCONTROLLERBASE___BASE_HANDLEUPDATE_OFFSET UNITYSDK_OFFSET(0x1917C0B0)
#define MOLEMOLE_UIGACHASTAGEAVATAR3DMODELCONTROLLERBASE___BASE_ISVIDEOTVINDEX_OFFSET UNITYSDK_OFFSET(0x1917C140)
#define MOLEMOLE_UIGACHASTAGEAVATAR3DMODELCONTROLLERBASE___BASE_ONUICLOSE_OFFSET UNITYSDK_OFFSET(0x1917C1D0)
#define MOLEMOLE_UIGACHASTAGEAVATAR3DMODELCONTROLLERBASE___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1917BF80)
#define MOLEMOLE_UIGACHASTAGEAVATAR3DMODELCONTROLLERBASE___BASE_STOPSOUND_OFFSET UNITYSDK_OFFSET(0x1917C1E0)

namespace MoleMole
{
	inline static constexpr unsigned int UIGachaStageAvatar3DModelControllerBase_TypeDefinitionIndex = 59907;

	class UIGachaStageAvatar3DModelControllerBase : public ::MoleMole::UIGachaStage3DModelControllerBase
	{
	public:
		::UnityEngine::Transform* _itemPosTrans; // 0x648
		::UnityEngine::GameObject* _flagGo1; // 0x650
		::UnityEngine::GameObject* _flagGo2; // 0x658
		::UnityEngine::Transform* _platform; // 0x660
		::UnityEngine::Transform* _leftUITextRoot; // 0x668
		::UnityEngine::Transform* _leftUITextParent; // 0x670
		::UnityEngine::Transform* _leftUITextRoot1; // 0x678
		::UnityEngine::Transform* _leftUITextParent1; // 0x680
		::UnityEngine::Transform* _leftUITextRoot2; // 0x688
		::UnityEngine::Transform* _leftUITextParent2; // 0x690
		::UnityEngine::Transform* _rightUITextRoot; // 0x698
		::UnityEngine::Transform* _rightUITextParent; // 0x6A0
		::UnityEngine::Transform* _rightUITextRoot1; // 0x6A8
		::UnityEngine::Transform* _rightUITextParent1; // 0x6B0
		::UnityEngine::Transform* _upUITextRoot; // 0x6B8
		::UnityEngine::Transform* _upUITextParent; // 0x6C0
		::UnityEngine::Transform* _topLight; // 0x6C8
		::UnityEngine::Transform* _faceLight; // 0x6D0
		::UnityEngine::Transform* _uiTextUp; // 0x6D8
		::UnityEngine::Transform* _uiTextLeft; // 0x6E0
		::UnityEngine::Transform* _uiTextRight; // 0x6E8
		::UnityEngine::GameObject* _monoCGCustomGlobalAnimationGo; // 0x6F0
		::System::String* BFJEICPGKIN; // 0x6F8
		::System::String* NOHPGEHNEKB; // 0x700
		::System::String* JBIJEEPHEAK; // 0x708
		::System::String* HDJCMGIGJJG; // 0x710
		::System::String* HDCNEAFNFAI; // 0x718
		::System::String* BDFACKGDPJD; // 0x720
		::System::String* OBNJJFPHJHJ; // 0x728
		::System::String* NKJCFINMBFH; // 0x730
		::System::String* FEHNGMCAJDB; // 0x738
		::System::String* HFPEMFBBCGA; // 0x740
		::System::String* IOJANPEBLIJ; // 0x748
		::System::String* IMBHFGAEPMI; // 0x750
		::System::String* FGMFMIIEEFC; // 0x758
		::System::String* DMKHHOCMPCK; // 0x760
		::System::String* LBKOEBJKKHG; // 0x768
		::System::String* IDIAKFHHIGN; // 0x770
		::System::Collections::Generic::List_1<::UnityEngine::Material*>* DEHIEDNMDHK; // 0x778
		::System::Collections::Generic::List_1<::System::Object*>* DOOELFLCHKA; // 0x780
		::System::Collections::Generic::List_1<::System::Object*>* OLHKDBCBACA; // 0x788
		::MNACKFLLNBI* APOJCEOIGKE; // 0x790
		::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Texture2D*>* NJNOPLOJMNM; // 0x798

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGEAVATAR3DMODELCONTROLLERBASE__CTOR_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGEAVATAR3DMODELCONTROLLERBASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void HandleOnOpen()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGEAVATAR3DMODELCONTROLLERBASE_HANDLEONOPEN_OFFSET))(this);
		}

		::System::Void HandleUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGEAVATAR3DMODELCONTROLLERBASE_HANDLEUPDATE_OFFSET))(this);
		}

		::System::Void OnUIClose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGEAVATAR3DMODELCONTROLLERBASE_ONUICLOSE_OFFSET))(this);
		}

		::System::Void PreloadStageBeforePlay(::CNOABPCEODI* template_, ::System::Action* preloadComplete)
		{
			return ((::System::Void(*)(::PVOID, ::CNOABPCEODI*, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGEAVATAR3DMODELCONTROLLERBASE_PRELOADSTAGEBEFOREPLAY_OFFSET))(this, template_, preloadComplete);
		}

		::System::Void OnRefreshStage()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGEAVATAR3DMODELCONTROLLERBASE_ONREFRESHSTAGE_OFFSET))(this);
		}

		::System::Boolean IsVideoTvIndex(::System::Int32 tvIndex)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGEAVATAR3DMODELCONTROLLERBASE_ISVIDEOTVINDEX_OFFSET))(this, tvIndex);
		}

		::System::Void InitLights()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGEAVATAR3DMODELCONTROLLERBASE_INITLIGHTS_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::Int32>* GetLightIDs()
		{
			return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGEAVATAR3DMODELCONTROLLERBASE_GETLIGHTIDS_OFFSET))(this);
		}

		::System::String* GetCharacterLightsTLPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGEAVATAR3DMODELCONTROLLERBASE_GETCHARACTERLIGHTSTLPATH_OFFSET))(this);
		}

		::UnityEngine::Transform* GetLightCutSceneAttachPoint()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGEAVATAR3DMODELCONTROLLERBASE_GETLIGHTCUTSCENEATTACHPOINT_OFFSET))(this);
		}

		::System::Void StopSound()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGEAVATAR3DMODELCONTROLLERBASE_STOPSOUND_OFFSET))(this);
		}

		::System::Int32 get_TOTAL_TV_NUM()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGEAVATAR3DMODELCONTROLLERBASE_GET_TOTAL_TV_NUM_OFFSET))(this);
		}

		::System::String* get_BLUEPRINT_NAME()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGEAVATAR3DMODELCONTROLLERBASE_GET_BLUEPRINT_NAME_OFFSET))(this);
		}

		::System::Int32 get_RARITY_TV_INDEX()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGEAVATAR3DMODELCONTROLLERBASE_GET_RARITY_TV_INDEX_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGEAVATAR3DMODELCONTROLLERBASE___BASE_ONUIINIT_OFFSET))(this);
		}

		::UnityEngine::Transform* __base_GetLightCutSceneAttachPoint()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGEAVATAR3DMODELCONTROLLERBASE___BASE_GETLIGHTCUTSCENEATTACHPOINT_OFFSET))(this);
		}

		::System::Void __base_HandleOnOpen()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGEAVATAR3DMODELCONTROLLERBASE___BASE_HANDLEONOPEN_OFFSET))(this);
		}

		::System::Void __base_HandleUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGEAVATAR3DMODELCONTROLLERBASE___BASE_HANDLEUPDATE_OFFSET))(this);
		}

		::System::Boolean __base_IsVideoTvIndex(::System::Int32 P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGEAVATAR3DMODELCONTROLLERBASE___BASE_ISVIDEOTVINDEX_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIClose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGEAVATAR3DMODELCONTROLLERBASE___BASE_ONUICLOSE_OFFSET))(this);
		}

		::System::Void __base_StopSound()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGEAVATAR3DMODELCONTROLLERBASE___BASE_STOPSOUND_OFFSET))(this);
		}

		::System::Void HMJCHBPHMPM(::UnityEngine::GameObject* JDOGIKDGHHH)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGEAVATAR3DMODELCONTROLLERBASE_HMJCHBPHMPM_OFFSET))(this, JDOGIKDGHHH);
		}
	};
}
