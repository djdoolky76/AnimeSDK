#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LDDGDDKNPGC_KPIHHHHBFLM.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace MoleMole::Timeline { class NapContactShadowBehaviour; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LDDGDDKNPGC_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x180C6610)
#define LDDGDDKNPGC_DHKMEGPEOEG_OFFSET UNITYSDK_OFFSET(0x180C6600)
#define LDDGDDKNPGC_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x180C65F0)
#define LDDGDDKNPGC_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x180C56F0)
#define LDDGDDKNPGC_LLPMEKLHEBB_OFFSET UNITYSDK_OFFSET(0x180C55A0)
#define LDDGDDKNPGC_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x180C5640)
#define LDDGDDKNPGC_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x180C5E00)
#define LDDGDDKNPGC__CTOR_OFFSET UNITYSDK_OFFSET(0x180C6560)

inline static constexpr unsigned int LDDGDDKNPGC_TypeDefinitionIndex = 61027;

class LDDGDDKNPGC
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Timeline::NapContactShadowBehaviour*>* AKGKAAAGOOH; // 0x28
	::System::Boolean DCINAMMCLJL; // 0x30
	::System::Boolean NHGGHIFIHIP; // 0x31
	::System::Boolean HDFFILFMGON; // 0x32
	::System::Boolean MHKMIOMCFME; // 0x33
	::System::Boolean EECHHJJJAKP; // 0x34
	::System::Byte _padding0[0x3];
	::LDDGDDKNPGC_KPIHHHHBFLM EGJBLOIMPNA; // 0x38
	::System::Single EOEHEAKBENA; // 0x4C
	::System::Int32 IIBAKJIMKDL; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDDGDDKNPGC__CTOR_OFFSET))(this);
	}

	::System::Void LLPMEKLHEBB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDDGDDKNPGC_LLPMEKLHEBB_OFFSET))(this);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + LDDGDDKNPGC_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + LDDGDDKNPGC_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void GNHMLCMEBIM(::System::Boolean JJLOEHKPCNE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LDDGDDKNPGC_GNHMLCMEBIM_OFFSET))(this, JJLOEHKPCNE);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + LDDGDDKNPGC_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void DHKMEGPEOEG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDDGDDKNPGC_DHKMEGPEOEG_OFFSET))(this);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + LDDGDDKNPGC_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}
};
