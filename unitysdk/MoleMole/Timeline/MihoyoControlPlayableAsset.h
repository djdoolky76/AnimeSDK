#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"
#include "unitysdk/UnityEngine/Timeline/ControlPlayableAsset.h"
#include "unitysdk/UnityEngine/ExposedReference_1.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

class FIDJEAJAIFB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class MonoBehaviour; }
namespace UnityEngine { class ParticleSystem; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::Timeline { class TimelineClip; }

#define MOLEMOLE_TIMELINE_MIHOYOCONTROLPLAYABLEASSET_AFJBNOHPNHM_OFFSET UNITYSDK_OFFSET(0x1C4EE430)
#define MOLEMOLE_TIMELINE_MIHOYOCONTROLPLAYABLEASSET_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0x1C4EC1D0)
#define MOLEMOLE_TIMELINE_MIHOYOCONTROLPLAYABLEASSET_FILAGCFHILH_OFFSET UNITYSDK_OFFSET(0x1C4EE770)
#define MOLEMOLE_TIMELINE_MIHOYOCONTROLPLAYABLEASSET_FOBCHDOKOBI_OFFSET UNITYSDK_OFFSET(0x1C4EDB20)
#define MOLEMOLE_TIMELINE_MIHOYOCONTROLPLAYABLEASSET_HNMPCBELOEO_OFFSET UNITYSDK_OFFSET(0x1C4ED910)
#define MOLEMOLE_TIMELINE_MIHOYOCONTROLPLAYABLEASSET_HOEOGHNLDDF_OFFSET UNITYSDK_OFFSET(0x1C4EDF50)
#define MOLEMOLE_TIMELINE_MIHOYOCONTROLPLAYABLEASSET_LDMGLCBKOKA_OFFSET UNITYSDK_OFFSET(0x1C4EE950)
#define MOLEMOLE_TIMELINE_MIHOYOCONTROLPLAYABLEASSET_LKODPLKABFP_OFFSET UNITYSDK_OFFSET(0x1C4EDA90)
#define MOLEMOLE_TIMELINE_MIHOYOCONTROLPLAYABLEASSET_NLFIJHJONKI_OFFSET UNITYSDK_OFFSET(0x1C4EEAB0)
#define MOLEMOLE_TIMELINE_MIHOYOCONTROLPLAYABLEASSET_PCIOLEBCGAC_OFFSET UNITYSDK_OFFSET(0x1C4EE990)
#define MOLEMOLE_TIMELINE_MIHOYOCONTROLPLAYABLEASSET__CTOR_OFFSET UNITYSDK_OFFSET(0x1C4EE5C0)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int MihoyoControlPlayableAsset_TypeDefinitionIndex = 41570;

	class MihoyoControlPlayableAsset : public ::UnityEngine::Timeline::ControlPlayableAsset
	{
	public:
		::FIDJEAJAIFB* template_; // 0x60
		::UnityEngine::ExposedReference_1<::UnityEngine::GameObject*> avatarGo; // 0x68
		::System::Byte _padding0[0x8];
		::UnityEngine::ExposedReference_1<::UnityEngine::Transform*> bindingTransform; // 0x78
		::System::Byte _padding1[0x8];
		::UnityEngine::Timeline::TimelineClip* clip; // 0x88
		::UnityEngine::Playables::PlayableGraph graph; // 0x90
		::System::Boolean controlScale; // 0xA0
		::System::Boolean controlPos; // 0xA1
		::System::Boolean controlRot; // 0xA2
		::System::Byte _padding2[0x1];
		::System::Single timeScale; // 0xA4
		::System::String* bindingPath; // 0xA8
		::System::Collections::Generic::List_1<::System::String*>* animatorZoneTags; // 0xB0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MIHOYOCONTROLPLAYABLEASSET__CTOR_OFFSET))(this);
		}

		::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO, ::UnityEngine::GameObject* GMMOMGHMCJI)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MIHOYOCONTROLPLAYABLEASSET_CREATEPLAYABLE_OFFSET))(this, EEMMJIIDEIO, GMMOMGHMCJI);
		}

		static ::System::Collections::Generic::IEnumerable_1<::UnityEngine::MonoBehaviour*>* LKODPLKABFP(::UnityEngine::GameObject* FLMBHOFPEPN)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::UnityEngine::MonoBehaviour*>*(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MIHOYOCONTROLPLAYABLEASSET_LKODPLKABFP_OFFSET))(FLMBHOFPEPN);
		}

		::System::Void FILAGCFHILH(::UnityEngine::GameObject* KIMOCAHAKOB, ::UnityEngine::GameObject* OHMIMIPMPBK, ::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO, ::System::Collections::Generic::List_1<::UnityEngine::Playables::Playable>* CPOAHLPMFDF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::UnityEngine::Playables::PlayableGraph, ::System::Collections::Generic::List_1<::UnityEngine::Playables::Playable>*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MIHOYOCONTROLPLAYABLEASSET_FILAGCFHILH_OFFSET))(this, KIMOCAHAKOB, OHMIMIPMPBK, EEMMJIIDEIO, CPOAHLPMFDF);
		}

		::UnityEngine::Playables::Playable LDMGLCBKOKA(::UnityEngine::Playables::PlayableGraph JHCNJMPAMGC, ::UnityEngine::GameObject* HKHKMBJKEBI)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MIHOYOCONTROLPLAYABLEASSET_LDMGLCBKOKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}

		static ::UnityEngine::Playables::Playable AFJBNOHPNHM(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO, ::System::Collections::Generic::List_1<::UnityEngine::Playables::Playable>* OGFGEFLBPNE)
		{
			return ((::UnityEngine::Playables::Playable(*)(::UnityEngine::Playables::Playable, ::UnityEngine::Playables::PlayableGraph, ::System::Collections::Generic::List_1<::UnityEngine::Playables::Playable>*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MIHOYOCONTROLPLAYABLEASSET_AFJBNOHPNHM_OFFSET))(BCHJBMHGNIM, EEMMJIIDEIO, OGFGEFLBPNE);
		}

		::System::Void HOEOGHNLDDF(::System::Collections::Generic::IEnumerable_1<::UnityEngine::ParticleSystem*>* NKJKGLFMEFO, ::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO, ::System::Collections::Generic::List_1<::UnityEngine::Playables::Playable>* CPOAHLPMFDF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::UnityEngine::ParticleSystem*>*, ::UnityEngine::Playables::PlayableGraph, ::System::Collections::Generic::List_1<::UnityEngine::Playables::Playable>*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MIHOYOCONTROLPLAYABLEASSET_HOEOGHNLDDF_OFFSET))(this, NKJKGLFMEFO, EEMMJIIDEIO, CPOAHLPMFDF);
		}

		::System::Void HNMPCBELOEO(::UnityEngine::GameObject* FLMBHOFPEPN, ::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO, ::System::Collections::Generic::List_1<::UnityEngine::Playables::Playable>* CPOAHLPMFDF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::UnityEngine::Playables::PlayableGraph, ::System::Collections::Generic::List_1<::UnityEngine::Playables::Playable>*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MIHOYOCONTROLPLAYABLEASSET_HNMPCBELOEO_OFFSET))(this, FLMBHOFPEPN, EEMMJIIDEIO, CPOAHLPMFDF);
		}

		::System::Void NLFIJHJONKI(::UnityEngine::GameObject* KIMOCAHAKOB, ::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO, ::System::Collections::Generic::List_1<::UnityEngine::Playables::Playable>* CPOAHLPMFDF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::UnityEngine::Playables::PlayableGraph, ::System::Collections::Generic::List_1<::UnityEngine::Playables::Playable>*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MIHOYOCONTROLPLAYABLEASSET_NLFIJHJONKI_OFFSET))(this, KIMOCAHAKOB, EEMMJIIDEIO, CPOAHLPMFDF);
		}

		static ::System::Void FOBCHDOKOBI(::System::Collections::Generic::IEnumerable_1<::UnityEngine::MonoBehaviour*>* JMMNGMIOIGB, ::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO, ::System::Collections::Generic::List_1<::UnityEngine::Playables::Playable>* CPOAHLPMFDF)
		{
			return ((::System::Void(*)(::System::Collections::Generic::IEnumerable_1<::UnityEngine::MonoBehaviour*>*, ::UnityEngine::Playables::PlayableGraph, ::System::Collections::Generic::List_1<::UnityEngine::Playables::Playable>*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MIHOYOCONTROLPLAYABLEASSET_FOBCHDOKOBI_OFFSET))(JMMNGMIOIGB, EEMMJIIDEIO, CPOAHLPMFDF);
		}

		static ::System::Void PCIOLEBCGAC(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO, ::UnityEngine::Playables::Playable GLNMAIKDJLI, ::UnityEngine::Playables::Playable BCHJBMHGNIM, ::System::Int32 KPKBGLKKGII)
		{
			return ((::System::Void(*)(::UnityEngine::Playables::PlayableGraph, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::Playable, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_MIHOYOCONTROLPLAYABLEASSET_PCIOLEBCGAC_OFFSET))(EEMMJIIDEIO, GLNMAIKDJLI, BCHJBMHGNIM, KPKBGLKKGII);
		}
	};
}
