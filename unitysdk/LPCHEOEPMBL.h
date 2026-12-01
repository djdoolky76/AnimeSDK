#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LPCHEOEPMBL_BCFPMOMDJJK.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace MoleMole::Timeline { class CharacterVolumeProxyBehaviour; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LPCHEOEPMBL_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x13F65560)
#define LPCHEOEPMBL_DHKMEGPEOEG_OFFSET UNITYSDK_OFFSET(0x13F65570)
#define LPCHEOEPMBL_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x13F65580)
#define LPCHEOEPMBL_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x13F64B10)
#define LPCHEOEPMBL_LLPMEKLHEBB_OFFSET UNITYSDK_OFFSET(0x13F64A10)
#define LPCHEOEPMBL_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x13F64A80)
#define LPCHEOEPMBL_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x13F64E70)
#define LPCHEOEPMBL__CTOR_OFFSET UNITYSDK_OFFSET(0x13F654D0)

inline static constexpr unsigned int LPCHEOEPMBL_TypeDefinitionIndex = 88535;

class LPCHEOEPMBL
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Timeline::CharacterVolumeProxyBehaviour*>* AKGKAAAGOOH; // 0x28
	::System::Boolean MHKMIOMCFME; // 0x30
	::System::Boolean JIAAJCINHKL; // 0x31
	::System::Byte _padding0[0x2];
	::LPCHEOEPMBL_BCFPMOMDJJK EGJBLOIMPNA; // 0x34
	::System::Single IGAOCFMJDAI; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPCHEOEPMBL__CTOR_OFFSET))(this);
	}

	::System::Void LLPMEKLHEBB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPCHEOEPMBL_LLPMEKLHEBB_OFFSET))(this);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + LPCHEOEPMBL_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + LPCHEOEPMBL_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + LPCHEOEPMBL_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void DHKMEGPEOEG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPCHEOEPMBL_DHKMEGPEOEG_OFFSET))(this);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + LPCHEOEPMBL_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void GNHMLCMEBIM(::System::Boolean JJLOEHKPCNE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LPCHEOEPMBL_GNHMLCMEBIM_OFFSET))(this, JJLOEHKPCNE);
	}
};
