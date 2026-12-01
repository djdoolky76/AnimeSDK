#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NKJOCBFOGBI_CGPNHGGGGDK.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace MoleMole::Timeline { class LiftGammaGainBehaviour; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NKJOCBFOGBI_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x1358C100)
#define NKJOCBFOGBI_DHKMEGPEOEG_OFFSET UNITYSDK_OFFSET(0x1358C120)
#define NKJOCBFOGBI_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x1358C110)
#define NKJOCBFOGBI_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x1358B340)
#define NKJOCBFOGBI_LLPMEKLHEBB_OFFSET UNITYSDK_OFFSET(0x1358B1B0)
#define NKJOCBFOGBI_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x1358B290)
#define NKJOCBFOGBI_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x1358B910)
#define NKJOCBFOGBI__CTOR_OFFSET UNITYSDK_OFFSET(0x1358C060)

inline static constexpr unsigned int NKJOCBFOGBI_TypeDefinitionIndex = 63268;

class NKJOCBFOGBI
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Timeline::LiftGammaGainBehaviour*>* AKGKAAAGOOH; // 0x28
	::System::Boolean NOADGNICNKC; // 0x30
	::System::Boolean MHKMIOMCFME; // 0x31
	::System::Boolean GMJKCDCFLDD; // 0x32
	::System::Boolean MKADFNNOCFF; // 0x33
	::NKJOCBFOGBI_CGPNHGGGGDK EGJBLOIMPNA; // 0x34
	::UnityEngine::Vector4 BGGCBDPCKMP; // 0x74
	::UnityEngine::Vector4 JPIGHNLJIJE; // 0x84
	::UnityEngine::Vector4 ONOBLJJJGPO; // 0x94

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKJOCBFOGBI__CTOR_OFFSET))(this);
	}

	::System::Void LLPMEKLHEBB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKJOCBFOGBI_LLPMEKLHEBB_OFFSET))(this);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + NKJOCBFOGBI_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + NKJOCBFOGBI_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + NKJOCBFOGBI_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + NKJOCBFOGBI_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void GNHMLCMEBIM(::System::Boolean JJLOEHKPCNE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NKJOCBFOGBI_GNHMLCMEBIM_OFFSET))(this, JJLOEHKPCNE);
	}

	::System::Void DHKMEGPEOEG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKJOCBFOGBI_DHKMEGPEOEG_OFFSET))(this);
	}
};
