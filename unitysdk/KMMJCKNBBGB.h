#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KMMJCKNBBGB_BOMDCAOAKMO.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace MoleMole::Timeline { class PartialBlurBehaviour; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KMMJCKNBBGB_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x15950940)
#define KMMJCKNBBGB_DHKMEGPEOEG_OFFSET UNITYSDK_OFFSET(0x15950930)
#define KMMJCKNBBGB_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x15950950)
#define KMMJCKNBBGB_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x1594F660)
#define KMMJCKNBBGB_LLPMEKLHEBB_OFFSET UNITYSDK_OFFSET(0x1594F490)
#define KMMJCKNBBGB_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x1594F580)
#define KMMJCKNBBGB_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x15950060)
#define KMMJCKNBBGB__CTOR_OFFSET UNITYSDK_OFFSET(0x159508A0)

inline static constexpr unsigned int KMMJCKNBBGB_TypeDefinitionIndex = 70862;

class KMMJCKNBBGB
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Timeline::PartialBlurBehaviour*>* AKGKAAAGOOH; // 0x28
	::System::Boolean MHKMIOMCFME; // 0x30
	::System::Boolean NJKGIHOFCAM; // 0x31
	::System::Boolean ECGLMJICALF; // 0x32
	::System::Boolean PJEHGIHJEDH; // 0x33
	::System::Single HACCGKFLJFP; // 0x34
	::System::Boolean LAAEINAMDOG; // 0x38
	::System::Boolean FJHBLLAGFEK; // 0x39
	::System::Boolean NLEAFIAJKJB; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 MGKOGPOLLFB; // 0x3C
	::KMMJCKNBBGB_BOMDCAOAKMO EGJBLOIMPNA; // 0x40
	::System::Int32 ACFILBCDIAL; // 0x68
	::System::Single PKJLBCKLGKG; // 0x6C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMMJCKNBBGB__CTOR_OFFSET))(this);
	}

	::System::Void LLPMEKLHEBB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMMJCKNBBGB_LLPMEKLHEBB_OFFSET))(this);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + KMMJCKNBBGB_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + KMMJCKNBBGB_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void DHKMEGPEOEG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMMJCKNBBGB_DHKMEGPEOEG_OFFSET))(this);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + KMMJCKNBBGB_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + KMMJCKNBBGB_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void GNHMLCMEBIM(::System::Boolean JJLOEHKPCNE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KMMJCKNBBGB_GNHMLCMEBIM_OFFSET))(this, JJLOEHKPCNE);
	}
};
