#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LANFDKJLMDF.h"
#include "unitysdk/MoleMole/TextureSheetType.h"
#include "unitysdk/UnityEngine/Timeline/PreloadPlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

class FFPNOPDLLPG;
class KPIGLGCLIJL;
namespace MoleMole { class TextureSheetData; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine::Timeline { class TimelineClip; }

#define MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEGROUPBEHAVIOUR_CMJPIJIIEOB_OFFSET UNITYSDK_OFFSET(0x1AD87090)
#define MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEGROUPBEHAVIOUR_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x1AD87060)
#define MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEGROUPBEHAVIOUR_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x1AD87080)
#define MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEGROUPBEHAVIOUR_GMJHLMLDOBK_OFFSET UNITYSDK_OFFSET(0x1AD87070)
#define MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEGROUPBEHAVIOUR_JHIPGPFNMLM_OFFSET UNITYSDK_OFFSET(0x1AD87570)
#define MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEGROUPBEHAVIOUR_MKJGAIANFAD_OFFSET UNITYSDK_OFFSET(0x1AD871B0)
#define MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEGROUPBEHAVIOUR_NBHBPMCNJMP_OFFSET UNITYSDK_OFFSET(0x1AD865D0)
#define MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEGROUPBEHAVIOUR_NGLGJCGJKJP_OFFSET UNITYSDK_OFFSET(0x1AD861E0)
#define MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEGROUPBEHAVIOUR_NLFAGMGCDED_OFFSET UNITYSDK_OFFSET(0x1AD87460)
#define MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEGROUPBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0x1AD86970)
#define MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEGROUPBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0x1AD85F60)
#define MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEGROUPBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x1AD86E00)
#define MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEGROUPBEHAVIOUR_PILAHAEGEGF_OFFSET UNITYSDK_OFFSET(0x1AD87450)
#define MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEGROUPBEHAVIOUR_PREPAREDATA_OFFSET UNITYSDK_OFFSET(0x1AD85EE0)
#define MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEGROUPBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x1AD86620)
#define MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEGROUPBEHAVIOUR__CCTOR_OFFSET UNITYSDK_OFFSET(0x1AD86FC0)
#define MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEGROUPBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0x1AD86FB0)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int TVTextureSequenceGroupBehaviour_TypeDefinitionIndex = 68709;

	class TVTextureSequenceGroupBehaviour : public ::UnityEngine::Timeline::PreloadPlayableBehaviour
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::UnityEngine::Texture2D*>*>** StaticGet_texture2DsDic()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::UnityEngine::Texture2D*>*>**)Il2CppClass::FromTypeDefinitionIndex(TVTextureSequenceGroupBehaviour_TypeDefinitionIndex)->GetStaticField(0x50E00);
		}
		::Il2CppArray<::UnityEngine::Renderer*>* renderers; // 0x18
		::UnityEngine::Timeline::TimelineClip* Clip; // 0x20
		::LANFDKJLMDF TextureAssetType; // 0x28
		::System::Boolean SinglePlay; // 0x2C
		::System::Byte _padding0[0x3];
		::System::String* textureSheetFolder; // 0x30
		::System::Boolean loop; // 0x38
		::System::Byte _padding1[0x3];
		::System::Int32 fps; // 0x3C
		::System::Int32 startFrameIndex; // 0x40
		::MoleMole::TextureSheetType TextureSheetType; // 0x44
		::System::String* textureSheetKey; // 0x48
		::KPIGLGCLIJL* textureSheetPlayer; // 0x50
		::FFPNOPDLLPG* player; // 0x58
		::System::Collections::Generic::List_1<::FFPNOPDLLPG*>* players; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEGROUPBEHAVIOUR__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEGROUPBEHAVIOUR__CCTOR_OFFSET))();
		}

		::System::Void PrepareData(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEGROUPBEHAVIOUR_PREPAREDATA_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN);
		}

		::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEGROUPBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN);
		}

		::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEGROUPBEHAVIOUR_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
		}

		::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEGROUPBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN);
		}

		::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEGROUPBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
		}

		::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEGROUPBEHAVIOUR_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
		}

		::System::Void GMJHLMLDOBK(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEGROUPBEHAVIOUR_GMJHLMLDOBK_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}

		::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEGROUPBEHAVIOUR_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void NGLGJCGJKJP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEGROUPBEHAVIOUR_NGLGJCGJKJP_OFFSET))(this);
		}

		::System::Void PILAHAEGEGF(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEGROUPBEHAVIOUR_PILAHAEGEGF_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}

		::MoleMole::TextureSheetData* NBHBPMCNJMP()
		{
			return ((::MoleMole::TextureSheetData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEGROUPBEHAVIOUR_NBHBPMCNJMP_OFFSET))(this);
		}

		::System::Void NLFAGMGCDED()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEGROUPBEHAVIOUR_NLFAGMGCDED_OFFSET))(this);
		}

		::System::Void JHIPGPFNMLM(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEGROUPBEHAVIOUR_JHIPGPFNMLM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}

		::System::Boolean CMJPIJIIEOB()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEGROUPBEHAVIOUR_CMJPIJIIEOB_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::UnityEngine::Texture2D*>* MKJGAIANFAD()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::Texture2D*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TVTEXTURESEQUENCEGROUPBEHAVIOUR_MKJGAIANFAD_OFFSET))(this);
		}
	};
}
