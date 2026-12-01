#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JDNIDAAEDBK_HKAFPCKLGEG.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/SsrQuality.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace MoleMole::Timeline { class ScreenSpaceReflectionBehaviour; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JDNIDAAEDBK_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x165BCBB0)
#define JDNIDAAEDBK_DHKMEGPEOEG_OFFSET UNITYSDK_OFFSET(0x165BCBD0)
#define JDNIDAAEDBK_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x165BCBC0)
#define JDNIDAAEDBK_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x165BB690)
#define JDNIDAAEDBK_LLPMEKLHEBB_OFFSET UNITYSDK_OFFSET(0x165BB450)
#define JDNIDAAEDBK_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x165BB590)
#define JDNIDAAEDBK_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x165BC200)
#define JDNIDAAEDBK__CTOR_OFFSET UNITYSDK_OFFSET(0x165BCB10)

inline static constexpr unsigned int JDNIDAAEDBK_TypeDefinitionIndex = 81999;

class JDNIDAAEDBK
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Timeline::ScreenSpaceReflectionBehaviour*>* AKGKAAAGOOH; // 0x28
	::System::Boolean JKAHPNNIALN; // 0x30
	::System::Boolean FOBFEHIHOCD; // 0x31
	::System::Boolean LIMLBJIDHPD; // 0x32
	::System::Boolean ANIIFOAEBKG; // 0x33
	::System::Single CFEEAMDEGHF; // 0x34
	::System::Boolean FAJGPNAKALI; // 0x38
	::System::Boolean NHGGHIFIHIP; // 0x39
	::System::Boolean HJPMPIDNBPO; // 0x3A
	::System::Boolean CCNMGNAOJJH; // 0x3B
	::System::Single KKIINOBCPBK; // 0x3C
	::UnityEngine::NAPRenderPipeline0::SsrQuality LLBFKNLNOFN; // 0x40
	::System::Single PPDCMPAOFIH; // 0x44
	::JDNIDAAEDBK_HKAFPCKLGEG EGJBLOIMPNA; // 0x48
	::System::Boolean MHKMIOMCFME; // 0x78
	::System::Boolean HDFFILFMGON; // 0x79
	::System::Byte _padding0[0x2];
	::System::Single AHPGIBFGOMB; // 0x7C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDNIDAAEDBK__CTOR_OFFSET))(this);
	}

	::System::Void LLPMEKLHEBB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDNIDAAEDBK_LLPMEKLHEBB_OFFSET))(this);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + JDNIDAAEDBK_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + JDNIDAAEDBK_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + JDNIDAAEDBK_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + JDNIDAAEDBK_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void GNHMLCMEBIM(::System::Boolean JJLOEHKPCNE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JDNIDAAEDBK_GNHMLCMEBIM_OFFSET))(this, JJLOEHKPCNE);
	}

	::System::Void DHKMEGPEOEG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDNIDAAEDBK_DHKMEGPEOEG_OFFSET))(this);
	}
};
