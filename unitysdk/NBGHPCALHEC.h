#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NBGHPCALHEC_KCDCPDJMJHG.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/SampleCountLevel.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace MoleMole::Timeline { class AmplifyOcclusionBehaviour; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NBGHPCALHEC_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x11EDE620)
#define NBGHPCALHEC_DHKMEGPEOEG_OFFSET UNITYSDK_OFFSET(0x11EDE640)
#define NBGHPCALHEC_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x11EDE630)
#define NBGHPCALHEC_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x11EDBD50)
#define NBGHPCALHEC_LLPMEKLHEBB_OFFSET UNITYSDK_OFFSET(0x11EDB830)
#define NBGHPCALHEC_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x11EDBB00)
#define NBGHPCALHEC_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x11EDD690)
#define NBGHPCALHEC__CTOR_OFFSET UNITYSDK_OFFSET(0x11EDE520)

inline static constexpr unsigned int NBGHPCALHEC_TypeDefinitionIndex = 90741;

class NBGHPCALHEC
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Timeline::AmplifyOcclusionBehaviour*>* AKGKAAAGOOH; // 0x28
	::System::Single HACCGKFLJFP; // 0x30
	::System::Single OJFFCPJNDND; // 0x34
	::System::Single POHKLAABJFD; // 0x38
	::System::Boolean FKDAJPIKEDJ; // 0x3C
	::System::Boolean MHKMIOMCFME; // 0x3D
	::System::Boolean JEDALEFFCEF; // 0x3E
	::System::Boolean DALDMFNJBAJ; // 0x3F
	::System::Boolean PJEHGIHJEDH; // 0x40
	::System::Boolean COHCBADFLJB; // 0x41
	::System::Boolean DCINAMMCLJL; // 0x42
	::System::Boolean EAKAACGJCJH; // 0x43
	::UnityEngine::NAPRenderPipeline0::SampleCountLevel IIBAKJIMKDL; // 0x44
	::NBGHPCALHEC_KCDCPDJMJHG EGJBLOIMPNA; // 0x48
	::System::Boolean ELIOAJJEIJF; // 0xC4
	::System::Boolean OCJPEFPBJMJ; // 0xC5
	::System::Boolean EOOEEFEIJFL; // 0xC6
	::System::Boolean LIMLBJIDHPD; // 0xC7
	::UnityEngine::Color NPKDOCHNNEC; // 0xC8
	::System::Boolean MDMCIAMMNLI; // 0xD8
	::System::Boolean GDNOHOJFKKJ; // 0xD9
	::System::Boolean HEGDLNOBIJF; // 0xDA
	::System::Boolean DDEECHOPINL; // 0xDB
	::System::Single BCAFJMAIAKO; // 0xDC
	::System::Single NAJDAMGEAJE; // 0xE0
	::System::Int32 POKCDOFGGPC; // 0xE4
	::System::Single PPDCMPAOFIH; // 0xE8
	::System::Single LMOLEHMKBGH; // 0xEC
	::System::Boolean NLHBKOJIPFL; // 0xF0
	::System::Boolean LPPPJBMDPLP; // 0xF1
	::System::Boolean CJHOCLFHFEG; // 0xF2
	::System::Boolean FDAFGNJPEED; // 0xF3
	::System::Boolean LHJAOGMAGAC; // 0xF4
	::System::Byte _padding0[0x3];
	::System::Int32 JKMMMADMFBB; // 0xF8
	::System::Single ICKIOBLOKMC; // 0xFC

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBGHPCALHEC__CTOR_OFFSET))(this);
	}

	::System::Void LLPMEKLHEBB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBGHPCALHEC_LLPMEKLHEBB_OFFSET))(this);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + NBGHPCALHEC_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + NBGHPCALHEC_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + NBGHPCALHEC_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void GNHMLCMEBIM(::System::Boolean JJLOEHKPCNE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NBGHPCALHEC_GNHMLCMEBIM_OFFSET))(this, JJLOEHKPCNE);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + NBGHPCALHEC_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void DHKMEGPEOEG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBGHPCALHEC_DHKMEGPEOEG_OFFSET))(this);
	}
};
