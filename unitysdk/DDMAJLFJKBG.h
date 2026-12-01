#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DDMAJLFJKBG_PABHNPBFBGG.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/DistortionQueueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace MoleMole::Timeline { class DistortionBehaviour; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DDMAJLFJKBG_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x192F4FB0)
#define DDMAJLFJKBG_DHKMEGPEOEG_OFFSET UNITYSDK_OFFSET(0x192F4F90)
#define DDMAJLFJKBG_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x192F4FA0)
#define DDMAJLFJKBG_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x192F38A0)
#define DDMAJLFJKBG_LLPMEKLHEBB_OFFSET UNITYSDK_OFFSET(0x192F3610)
#define DDMAJLFJKBG_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x192F3780)
#define DDMAJLFJKBG_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x192F45D0)
#define DDMAJLFJKBG__CTOR_OFFSET UNITYSDK_OFFSET(0x192F4F00)

inline static constexpr unsigned int DDMAJLFJKBG_TypeDefinitionIndex = 55361;

class DDMAJLFJKBG
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Timeline::DistortionBehaviour*>* AKGKAAAGOOH; // 0x28
	::UnityEngine::NAPRenderPipeline0::DistortionQueueType ALFPNFCPFBB; // 0x30
	::System::Single PPDCMPAOFIH; // 0x34
	::UnityEngine::Vector3 MOHENMHDHCG; // 0x38
	::System::Single ICFFJGCFOLH; // 0x44
	::DDMAJLFJKBG_PABHNPBFBGG EGJBLOIMPNA; // 0x48
	::System::Boolean PKOJIFEALPD; // 0x84
	::System::Boolean IENFCGFHPON; // 0x85
	::System::Boolean MHKMIOMCFME; // 0x86
	::System::Boolean LIMLBJIDHPD; // 0x87
	::System::Boolean HMOLPIAKGEJ; // 0x88
	::System::Boolean MOBNFGOMPHN; // 0x89
	::System::Boolean DAAMGKHPEOD; // 0x8A
	::System::Boolean ECGLMJICALF; // 0x8B
	::System::Boolean DAFDJNJOKBB; // 0x8C
	::System::Boolean KOEOCILBMGD; // 0x8D
	::System::Byte _padding0[0x2];
	::System::Int32 MGKOGPOLLFB; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDMAJLFJKBG__CTOR_OFFSET))(this);
	}

	::System::Void LLPMEKLHEBB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDMAJLFJKBG_LLPMEKLHEBB_OFFSET))(this);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + DDMAJLFJKBG_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + DDMAJLFJKBG_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void DHKMEGPEOEG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDMAJLFJKBG_DHKMEGPEOEG_OFFSET))(this);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + DDMAJLFJKBG_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + DDMAJLFJKBG_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void GNHMLCMEBIM(::System::Boolean JJLOEHKPCNE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DDMAJLFJKBG_GNHMLCMEBIM_OFFSET))(this, JJLOEHKPCNE);
	}
};
