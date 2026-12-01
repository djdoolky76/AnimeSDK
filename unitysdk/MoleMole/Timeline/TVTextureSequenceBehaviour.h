#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/LANFDKJLMDF.h"
#include "unitysdk/MoleMole/TextureSheetType.h"
#include "unitysdk/UnityEngine/Timeline/PreloadPlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

class FFPNOPDLLPG;
class KPIGLGCLIJL;
namespace MoleMole { class TextureSheetData; }
namespace Sirenix::OdinInspector { template <typename T> class ValueDropdownList_1; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine::Timeline { class TimelineClip; }

#define MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEBEHAVIOUR_CMJPIJIIEOB_OFFSET UNITYSDK_OFFSET(0x1CC83330)
#define MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEBEHAVIOUR_FHJEBBBPAEJ_OFFSET UNITYSDK_OFFSET(0x1CC840F0)
#define MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEBEHAVIOUR_FLDCLCLAAHJ_OFFSET UNITYSDK_OFFSET(0x1CC84110)
#define MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEBEHAVIOUR_FNOHHMKMLMH_OFFSET UNITYSDK_OFFSET(0x1CC83DF0)
#define MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEBEHAVIOUR_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x1CC84100)
#define MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEBEHAVIOUR_KPIKGDOFMBD_OFFSET UNITYSDK_OFFSET(0x1CC840E0)
#define MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEBEHAVIOUR_LPFMPLHDBPM_OFFSET UNITYSDK_OFFSET(0x1CC84120)
#define MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEBEHAVIOUR_MKJGAIANFAD_OFFSET UNITYSDK_OFFSET(0x1CC84090)
#define MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEBEHAVIOUR_NBHBPMCNJMP_OFFSET UNITYSDK_OFFSET(0x1CC83900)
#define MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEBEHAVIOUR_NGLGJCGJKJP_OFFSET UNITYSDK_OFFSET(0x1CC83570)
#define MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEBEHAVIOUR_ONPAUSE_OFFSET UNITYSDK_OFFSET(0x1CC83B10)
#define MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x1CC83BD0)
#define MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEBEHAVIOUR_ONPLAY_OFFSET UNITYSDK_OFFSET(0x1CC83150)
#define MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEBEHAVIOUR_ONPROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x1CC83950)
#define MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0x1CC83D80)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int TVTextureSequenceBehaviour_TypeDefinitionIndex = 42840;

	class TVTextureSequenceBehaviour : public ::UnityEngine::Timeline::PreloadPlayableBehaviour
	{
	public:
		::UnityEngine::Renderer* renderer; // 0x18
		::UnityEngine::Timeline::TimelineClip* Clip; // 0x20
		::LANFDKJLMDF TextureAssetType; // 0x28
		::System::Byte _padding0[0x4];
		::System::String* textureSheetFolder; // 0x30
		::System::Collections::Generic::List_1<::Foundation::AssetRequestHandle>* texturePath; // 0x38
		::System::Boolean loop; // 0x40
		::System::Boolean selectMaterialIndex; // 0x41
		::System::Byte _padding1[0x2];
		::System::Int32 MaterialIndex; // 0x44
		::System::Int32 fps; // 0x48
		::System::Int32 startFrameIndex; // 0x4C
		::MoleMole::TextureSheetType TextureSheetType; // 0x50
		::System::Byte _padding2[0x4];
		::System::String* textureSheetKey; // 0x58
		::KPIGLGCLIJL* textureSheetPlayer; // 0x60
		::FFPNOPDLLPG* player; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEBEHAVIOUR__CTOR_OFFSET))(this);
		}

		::System::Void OnPlay()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEBEHAVIOUR_ONPLAY_OFFSET))(this);
		}

		::System::Void OnProcessFrame(::UnityEngine::Playables::Playable DLOJFOCMCCH, ::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE, ::System::Single PINOEPMCMDB, ::System::Int32 HMPJBEIIHJP)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEBEHAVIOUR_ONPROCESSFRAME_OFFSET))(this, DLOJFOCMCCH, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE, PINOEPMCMDB, HMPJBEIIHJP);
		}

		::System::Void OnPause()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEBEHAVIOUR_ONPAUSE_OFFSET))(this);
		}

		::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
		}

		::Sirenix::OdinInspector::ValueDropdownList_1<::System::Int32>* FNOHHMKMLMH()
		{
			return ((::Sirenix::OdinInspector::ValueDropdownList_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEBEHAVIOUR_FNOHHMKMLMH_OFFSET))(this);
		}

		::MoleMole::TextureSheetData* NBHBPMCNJMP()
		{
			return ((::MoleMole::TextureSheetData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEBEHAVIOUR_NBHBPMCNJMP_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::UnityEngine::Texture2D*>* MKJGAIANFAD()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::Texture2D*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEBEHAVIOUR_MKJGAIANFAD_OFFSET))(this);
		}

		::System::Void KPIKGDOFMBD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEBEHAVIOUR_KPIKGDOFMBD_OFFSET))(this);
		}

		::System::Void NGLGJCGJKJP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEBEHAVIOUR_NGLGJCGJKJP_OFFSET))(this);
		}

		::System::Boolean CMJPIJIIEOB()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEBEHAVIOUR_CMJPIJIIEOB_OFFSET))(this);
		}

		::System::Void FHJEBBBPAEJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEBEHAVIOUR_FHJEBBBPAEJ_OFFSET))(this);
		}

		::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEBEHAVIOUR_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void FLDCLCLAAHJ(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::Playable HKHKMBJKEBI, ::UnityEngine::Playables::FrameData JCDFFNBNOJL, ::System::Object* KCKPGINALFP, ::System::Single PMCFFHCDIPL, ::System::Int32 PMAHFPEKKJD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEBEHAVIOUR_FLDCLCLAAHJ_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
		}

		::System::Collections::Generic::List_1<::System::String*>* LPFMPLHDBPM()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEBEHAVIOUR_LPFMPLHDBPM_OFFSET))(this);
		}
	};
}
