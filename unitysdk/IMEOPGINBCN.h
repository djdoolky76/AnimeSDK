#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IMEOPGINBCN_MEBEMGEFDHA.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace MoleMole::Timeline { class ColorLookupBehaviour; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Texture; }

#define IMEOPGINBCN_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x1CB43880)
#define IMEOPGINBCN_DHKMEGPEOEG_OFFSET UNITYSDK_OFFSET(0x1CB43870)
#define IMEOPGINBCN_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x1CB43890)
#define IMEOPGINBCN_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x1CB42C40)
#define IMEOPGINBCN_LLPMEKLHEBB_OFFSET UNITYSDK_OFFSET(0x1CB42B10)
#define IMEOPGINBCN_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x1CB42BA0)
#define IMEOPGINBCN_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x1CB430E0)
#define IMEOPGINBCN__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB437F0)

inline static constexpr unsigned int IMEOPGINBCN_TypeDefinitionIndex = 41421;

class IMEOPGINBCN
{
public:
	::UnityEngine::Texture* IJHCGBEHEGL; // 0x28
	::System::Collections::Generic::List_1<::MoleMole::Timeline::ColorLookupBehaviour*>* AKGKAAAGOOH; // 0x30
	::IMEOPGINBCN_MEBEMGEFDHA EGJBLOIMPNA; // 0x38
	::System::Boolean CKPPHPMAMOA; // 0x58
	::System::Boolean NNKJCKDFKJP; // 0x59
	::System::Boolean MHKMIOMCFME; // 0x5A
	::System::Byte _padding0[0x1];
	::System::Single DNLCDBCCLHF; // 0x5C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMEOPGINBCN__CTOR_OFFSET))(this);
	}

	::System::Void LLPMEKLHEBB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMEOPGINBCN_LLPMEKLHEBB_OFFSET))(this);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + IMEOPGINBCN_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + IMEOPGINBCN_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void GNHMLCMEBIM(::System::Boolean JJLOEHKPCNE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IMEOPGINBCN_GNHMLCMEBIM_OFFSET))(this, JJLOEHKPCNE);
	}

	::System::Void DHKMEGPEOEG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMEOPGINBCN_DHKMEGPEOEG_OFFSET))(this);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + IMEOPGINBCN_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + IMEOPGINBCN_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}
};
