#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JCFOKHJBCGP_DFCKLBFCMAH.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace MoleMole::Timeline { class ChromaticAberrationBehaviour; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JCFOKHJBCGP_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x14706010)
#define JCFOKHJBCGP_DHKMEGPEOEG_OFFSET UNITYSDK_OFFSET(0x14706030)
#define JCFOKHJBCGP_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x14706020)
#define JCFOKHJBCGP_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x147046A0)
#define JCFOKHJBCGP_LLPMEKLHEBB_OFFSET UNITYSDK_OFFSET(0x14704340)
#define JCFOKHJBCGP_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x14704520)
#define JCFOKHJBCGP_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x14705410)
#define JCFOKHJBCGP__CTOR_OFFSET UNITYSDK_OFFSET(0x14705F40)

inline static constexpr unsigned int JCFOKHJBCGP_TypeDefinitionIndex = 40043;

class JCFOKHJBCGP
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Timeline::ChromaticAberrationBehaviour*>* AKGKAAAGOOH; // 0x28
	::System::Single DJENPCANAHF; // 0x30
	::UnityEngine::Color KNFCKNMFJOA; // 0x34
	::System::Boolean ELBEIMDBPAI; // 0x44
	::System::Boolean MOKLBLFDDFN; // 0x45
	::System::Boolean DCFAMAFNDKN; // 0x46
	::System::Boolean IFLBIBGHCKK; // 0x47
	::System::Boolean MHKMIOMCFME; // 0x48
	::System::Boolean HFLKPGGEPKI; // 0x49
	::System::Boolean GEBPAICEJJP; // 0x4A
	::System::Boolean HDLJJHIJNID; // 0x4B
	::System::Boolean LIMLBJIDHPD; // 0x4C
	::System::Boolean PFGMFBGGLFI; // 0x4D
	::System::Byte _padding0[0x2];
	::UnityEngine::Color JLNPABFLAKN; // 0x50
	::JCFOKHJBCGP_DFCKLBFCMAH EGJBLOIMPNA; // 0x60
	::System::Single EHCBEIEANCP; // 0xD4
	::System::Single PPDCMPAOFIH; // 0xD8
	::System::Single LMKBDCPKCHE; // 0xDC
	::UnityEngine::Color LBIMIJCDAPN; // 0xE0
	::UnityEngine::Vector2 AHLMFCAGFGK; // 0xF0
	::System::Single IAONEHMKOAB; // 0xF8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCFOKHJBCGP__CTOR_OFFSET))(this);
	}

	::System::Void LLPMEKLHEBB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCFOKHJBCGP_LLPMEKLHEBB_OFFSET))(this);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + JCFOKHJBCGP_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + JCFOKHJBCGP_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + JCFOKHJBCGP_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + JCFOKHJBCGP_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void DHKMEGPEOEG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCFOKHJBCGP_DHKMEGPEOEG_OFFSET))(this);
	}

	::System::Void GNHMLCMEBIM(::System::Boolean JJLOEHKPCNE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JCFOKHJBCGP_GNHMLCMEBIM_OFFSET))(this, JJLOEHKPCNE);
	}
};
