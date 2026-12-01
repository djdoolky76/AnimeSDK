#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Timeline/BaseTimeline/BaseTimelineBehavior.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_TIMELINE_BATCHACTIVATIONBEHAVIOUR_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x1C4E7D10)
#define MOLEMOLE_TIMELINE_BATCHACTIVATIONBEHAVIOUR_FHJEBBBPAEJ_OFFSET UNITYSDK_OFFSET(0x1C4E7D00)
#define MOLEMOLE_TIMELINE_BATCHACTIVATIONBEHAVIOUR_FLDCLCLAAHJ_OFFSET UNITYSDK_OFFSET(0x1C4E7CF0)
#define MOLEMOLE_TIMELINE_BATCHACTIVATIONBEHAVIOUR_KPIKGDOFMBD_OFFSET UNITYSDK_OFFSET(0x1C4E7CE0)
#define MOLEMOLE_TIMELINE_BATCHACTIVATIONBEHAVIOUR_MEHHDNIKAID_OFFSET UNITYSDK_OFFSET(0x1C4E7470)
#define MOLEMOLE_TIMELINE_BATCHACTIVATIONBEHAVIOUR_MKPLOELPFIF_OFFSET UNITYSDK_OFFSET(0x1C4E7D20)
#define MOLEMOLE_TIMELINE_BATCHACTIVATIONBEHAVIOUR_NAFIHFFKOBE_OFFSET UNITYSDK_OFFSET(0x1C4E78F0)
#define MOLEMOLE_TIMELINE_BATCHACTIVATIONBEHAVIOUR_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1C4E7C80)
#define MOLEMOLE_TIMELINE_BATCHACTIVATIONBEHAVIOUR_ONPAUSE_OFFSET UNITYSDK_OFFSET(0x1C4E78A0)
#define MOLEMOLE_TIMELINE_BATCHACTIVATIONBEHAVIOUR_ONPLAY_OFFSET UNITYSDK_OFFSET(0x1C4E7420)
#define MOLEMOLE_TIMELINE_BATCHACTIVATIONBEHAVIOUR_ONPROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x1C4E7B70)
#define MOLEMOLE_TIMELINE_BATCHACTIVATIONBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0x1C4E7CD0)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int BatchActivationBehaviour_TypeDefinitionIndex = 46059;

	class BatchActivationBehaviour : public ::MoleMole::Timeline::BaseTimeline::BaseTimelineBehavior
	{
	public:
		::System::Boolean isActivationType; // 0x18
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* _targets; // 0x20
		::System::Collections::Generic::Dictionary_2<::UnityEngine::GameObject*, ::System::Boolean>* _initialStates; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_BATCHACTIVATIONBEHAVIOUR__CTOR_OFFSET))(this);
		}

		::System::Void OnPlay()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_BATCHACTIVATIONBEHAVIOUR_ONPLAY_OFFSET))(this);
		}

		::System::Void OnPause()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_BATCHACTIVATIONBEHAVIOUR_ONPAUSE_OFFSET))(this);
		}

		::System::Void OnProcessFrame(::UnityEngine::Playables::Playable DLOJFOCMCCH, ::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE, ::System::Single PINOEPMCMDB, ::System::Int32 HMPJBEIIHJP)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_BATCHACTIVATIONBEHAVIOUR_ONPROCESSFRAME_OFFSET))(this, DLOJFOCMCCH, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE, PINOEPMCMDB, HMPJBEIIHJP);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_BATCHACTIVATIONBEHAVIOUR_ONDESTROY_OFFSET))(this);
		}

		::System::Void KPIKGDOFMBD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_BATCHACTIVATIONBEHAVIOUR_KPIKGDOFMBD_OFFSET))(this);
		}

		::System::Void FLDCLCLAAHJ(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::Playable HKHKMBJKEBI, ::UnityEngine::Playables::FrameData JCDFFNBNOJL, ::System::Object* KCKPGINALFP, ::System::Single PMCFFHCDIPL, ::System::Int32 PMAHFPEKKJD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_BATCHACTIVATIONBEHAVIOUR_FLDCLCLAAHJ_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
		}

		::System::Void MEHHDNIKAID()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_BATCHACTIVATIONBEHAVIOUR_MEHHDNIKAID_OFFSET))(this);
		}

		::System::Void FHJEBBBPAEJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_BATCHACTIVATIONBEHAVIOUR_FHJEBBBPAEJ_OFFSET))(this);
		}

		::System::Void DGOPHPDMBAJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_BATCHACTIVATIONBEHAVIOUR_DGOPHPDMBAJ_OFFSET))(this);
		}

		::System::Void NAFIHFFKOBE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_BATCHACTIVATIONBEHAVIOUR_NAFIHFFKOBE_OFFSET))(this);
		}

		::System::Void MKPLOELPFIF(::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* HHPCEHLNNIK, ::System::Boolean FCDFHPGGHIL)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_BATCHACTIVATIONBEHAVIOUR_MKPLOELPFIF_OFFSET))(this, HHPCEHLNNIK, FCDFHPGGHIL);
		}
	};
}
