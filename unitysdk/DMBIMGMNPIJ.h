#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EHPOCBHPOFF_ADIOCONHABN.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DMBIMGMNPIJ_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x161D4370)
#define DMBIMGMNPIJ_DPINCJBIJED_OFFSET UNITYSDK_OFFSET(0x161D4070)
#define DMBIMGMNPIJ_EBKPIFINOEJ_OFFSET UNITYSDK_OFFSET(0x161D3E00)
#define DMBIMGMNPIJ_FGFEMKAAPHO_OFFSET UNITYSDK_OFFSET(0x161D3B10)
#define DMBIMGMNPIJ_GCPFELAOHNI_OFFSET UNITYSDK_OFFSET(0x161D4340)
#define DMBIMGMNPIJ_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x161D4390)
#define DMBIMGMNPIJ_GMJHLMLDOBK_OFFSET UNITYSDK_OFFSET(0x161D4380)
#define DMBIMGMNPIJ_KFGDMMGPCDA_OFFSET UNITYSDK_OFFSET(0x161D4140)
#define DMBIMGMNPIJ_LFLKCEGDOOP_OFFSET UNITYSDK_OFFSET(0x161D3DC0)
#define DMBIMGMNPIJ_MEPJFJPOJFI_OFFSET UNITYSDK_OFFSET(0x161D3E60)
#define DMBIMGMNPIJ_NBKOJCBOBPO_OFFSET UNITYSDK_OFFSET(0x161D4300)
#define DMBIMGMNPIJ_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0x161D40B0)
#define DMBIMGMNPIJ_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x161D3F00)
#define DMBIMGMNPIJ_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x161D2E90)
#define DMBIMGMNPIJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x161D42F0)
#define DMBIMGMNPIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x161D4270)

inline static constexpr unsigned int DMBIMGMNPIJ_TypeDefinitionIndex = 93785;

class DMBIMGMNPIJ : public ::UnityEngine::Playables::PlayableBehaviour
{
public:
	static ::System::Boolean* StaticGet_LBAJPAKDGCN()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(DMBIMGMNPIJ_TypeDefinitionIndex)->GetStaticField(0x13320);
	}
	::System::Collections::Generic::HashSet_1<::System::Int32>* NPBOCMKIFKA; // 0x10
	::EHPOCBHPOFF_ADIOCONHABN HNFACKFICBM; // 0x18
	::System::Collections::Generic::HashSet_1<::System::Int32>* KEFOEKAFIDL; // 0x40
	::System::String* NLCKENCLHBD; // 0x48
	::System::Int32 NGMJGMLPDAN; // 0x50
	::System::Int32 CIOGEKBGDPF; // 0x54

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMBIMGMNPIJ__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DMBIMGMNPIJ__CCTOR_OFFSET))();
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + DMBIMGMNPIJ_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + DMBIMGMNPIJ_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + DMBIMGMNPIJ_ONBEHAVIOURPAUSE_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN);
	}

	::System::Void FGFEMKAAPHO(::System::Boolean FEMGFEGMDPJ, ::System::String* AGKLFNLOCHN, ::System::Single CMBGLCIHFAN, ::System::Single FMFPEOPDKDK, ::System::Single GCPJAPHDNIG, ::System::Single IOJLBODDEDA, ::System::Boolean FHBMOLLOCLA, ::System::Boolean CECNLOJKLJH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + DMBIMGMNPIJ_FGFEMKAAPHO_OFFSET))(this, FEMGFEGMDPJ, AGKLFNLOCHN, CMBGLCIHFAN, FMFPEOPDKDK, GCPJAPHDNIG, IOJLBODDEDA, FHBMOLLOCLA, CECNLOJKLJH);
	}

	::System::Void DPINCJBIJED()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMBIMGMNPIJ_DPINCJBIJED_OFFSET))(this);
	}

	::System::Boolean GCPFELAOHNI(::System::Int32 KBDIPAIAKNE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DMBIMGMNPIJ_GCPFELAOHNI_OFFSET))(this, KBDIPAIAKNE);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + DMBIMGMNPIJ_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void MEPJFJPOJFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMBIMGMNPIJ_MEPJFJPOJFI_OFFSET))(this);
	}

	::System::Void GMJHLMLDOBK(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + DMBIMGMNPIJ_GMJHLMLDOBK_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void EBKPIFINOEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMBIMGMNPIJ_EBKPIFINOEJ_OFFSET))(this);
	}

	static ::System::Boolean NBKOJCBOBPO()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + DMBIMGMNPIJ_NBKOJCBOBPO_OFFSET))();
	}

	::System::Void KFGDMMGPCDA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMBIMGMNPIJ_KFGDMMGPCDA_OFFSET))(this);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + DMBIMGMNPIJ_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void LFLKCEGDOOP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMBIMGMNPIJ_LFLKCEGDOOP_OFFSET))(this);
	}
};
