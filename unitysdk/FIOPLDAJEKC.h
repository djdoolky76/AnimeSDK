#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FIOPLDAJEKC_EGOFDDJLIFP.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace MoleMole::Timeline { class WhiteBalanceBehaviour; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FIOPLDAJEKC_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x16038380)
#define FIOPLDAJEKC_DHKMEGPEOEG_OFFSET UNITYSDK_OFFSET(0x16038370)
#define FIOPLDAJEKC_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x16038390)
#define FIOPLDAJEKC_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x16037790)
#define FIOPLDAJEKC_LLPMEKLHEBB_OFFSET UNITYSDK_OFFSET(0x16037660)
#define FIOPLDAJEKC_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x160376F0)
#define FIOPLDAJEKC_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x16037C30)
#define FIOPLDAJEKC__CTOR_OFFSET UNITYSDK_OFFSET(0x160382E0)

inline static constexpr unsigned int FIOPLDAJEKC_TypeDefinitionIndex = 95866;

class FIOPLDAJEKC
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Timeline::WhiteBalanceBehaviour*>* AKGKAAAGOOH; // 0x28
	::System::Boolean DDEECHOPINL; // 0x30
	::System::Boolean MHKMIOMCFME; // 0x31
	::System::Boolean PPLGDNPMBOA; // 0x32
	::System::Byte _padding0[0x1];
	::FIOPLDAJEKC_EGOFDDJLIFP EGJBLOIMPNA; // 0x34
	::System::Single NPKDOCHNNEC; // 0x48
	::System::Single ADGCGGBLFKC; // 0x4C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIOPLDAJEKC__CTOR_OFFSET))(this);
	}

	::System::Void LLPMEKLHEBB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIOPLDAJEKC_LLPMEKLHEBB_OFFSET))(this);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + FIOPLDAJEKC_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + FIOPLDAJEKC_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void DHKMEGPEOEG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIOPLDAJEKC_DHKMEGPEOEG_OFFSET))(this);
	}

	::System::Void GNHMLCMEBIM(::System::Boolean JJLOEHKPCNE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FIOPLDAJEKC_GNHMLCMEBIM_OFFSET))(this, JJLOEHKPCNE);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + FIOPLDAJEKC_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + FIOPLDAJEKC_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}
};
