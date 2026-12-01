#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PHPEEFPNDJK_IDEJPJAAKML.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace MoleMole::Timeline { class GaussianBlurBehaviour; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Texture; }

#define PHPEEFPNDJK_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x14A8D9B0)
#define PHPEEFPNDJK_DHKMEGPEOEG_OFFSET UNITYSDK_OFFSET(0x14A8D9A0)
#define PHPEEFPNDJK_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x14A8D9C0)
#define PHPEEFPNDJK_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x14A8C310)
#define PHPEEFPNDJK_LLPMEKLHEBB_OFFSET UNITYSDK_OFFSET(0x14A8C0C0)
#define PHPEEFPNDJK_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x14A8C200)
#define PHPEEFPNDJK_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x14A8CF30)
#define PHPEEFPNDJK__CTOR_OFFSET UNITYSDK_OFFSET(0x14A8D910)

inline static constexpr unsigned int PHPEEFPNDJK_TypeDefinitionIndex = 82595;

class PHPEEFPNDJK
{
public:
	::PHPEEFPNDJK_IDEJPJAAKML EGJBLOIMPNA; // 0x28
	::UnityEngine::Texture* DKIGNFFCEME; // 0x60
	::System::Collections::Generic::List_1<::MoleMole::Timeline::GaussianBlurBehaviour*>* AKGKAAAGOOH; // 0x68
	::System::Boolean LPMECLPJLAF; // 0x70
	::System::Boolean BBCFBOPENEP; // 0x71
	::System::Boolean MHKMIOMCFME; // 0x72
	::System::Boolean APDGFGEPEBL; // 0x73
	::System::Boolean POKHLPAOJDD; // 0x74
	::System::Boolean FKDAJPIKEDJ; // 0x75
	::System::Boolean PJEHGIHJEDH; // 0x76
	::System::Boolean PBMMDLLOGMJ; // 0x77
	::System::Boolean EAEOGFEIFEI; // 0x78
	::System::Boolean KLOACFCCDKD; // 0x79
	::System::Byte _padding0[0x2];
	::System::Single JBMECHJGBFH; // 0x7C
	::System::Single MBPPOFHLJCG; // 0x80
	::System::Single HACCGKFLJFP; // 0x84
	::System::Int32 GDNOHOJFKKJ; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHPEEFPNDJK__CTOR_OFFSET))(this);
	}

	::System::Void LLPMEKLHEBB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHPEEFPNDJK_LLPMEKLHEBB_OFFSET))(this);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + PHPEEFPNDJK_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + PHPEEFPNDJK_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void DHKMEGPEOEG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHPEEFPNDJK_DHKMEGPEOEG_OFFSET))(this);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + PHPEEFPNDJK_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void GNHMLCMEBIM(::System::Boolean JJLOEHKPCNE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PHPEEFPNDJK_GNHMLCMEBIM_OFFSET))(this, JJLOEHKPCNE);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + PHPEEFPNDJK_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}
};
