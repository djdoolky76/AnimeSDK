#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMKOBBEHLBG_FKKACIFOAIM.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace MoleMole::Timeline { class FXComicDotBehaviour; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BMKOBBEHLBG_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x1834E440)
#define BMKOBBEHLBG_DHKMEGPEOEG_OFFSET UNITYSDK_OFFSET(0x1834E430)
#define BMKOBBEHLBG_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x1834E420)
#define BMKOBBEHLBG_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x1834C940)
#define BMKOBBEHLBG_LLPMEKLHEBB_OFFSET UNITYSDK_OFFSET(0x1834C520)
#define BMKOBBEHLBG_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x1834C7C0)
#define BMKOBBEHLBG_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x1834D920)
#define BMKOBBEHLBG__CTOR_OFFSET UNITYSDK_OFFSET(0x1834E390)

inline static constexpr unsigned int BMKOBBEHLBG_TypeDefinitionIndex = 81023;

class BMKOBBEHLBG
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Timeline::FXComicDotBehaviour*>* AKGKAAAGOOH; // 0x28
	::System::Single ANIOBHMKMFG; // 0x30
	::System::Single DDFKHONMKNI; // 0x34
	::System::Boolean LBHEHBHFOBC; // 0x38
	::System::Boolean PMEHOEPNILH; // 0x39
	::System::Boolean OPELLPCENFH; // 0x3A
	::System::Boolean KJEOPGIPDON; // 0x3B
	::System::Single MEHNLBPJHAL; // 0x3C
	::System::Single ILDEHGLOCMP; // 0x40
	::System::Boolean DIBOHJOGCCM; // 0x44
	::System::Boolean MHKMIOMCFME; // 0x45
	::System::Byte _padding0[0x2];
	::BMKOBBEHLBG_FKKACIFOAIM EGJBLOIMPNA; // 0x48
	::System::Boolean EECBEDFCOHJ; // 0x8C
	::System::Boolean GINKEOEJFLD; // 0x8D
	::System::Boolean AEBIIAIGMCO; // 0x8E
	::System::Boolean JKKFAMOHEAB; // 0x8F
	::System::Single OHFJBHFDKIL; // 0x90
	::System::Boolean JKFFDJNCFBH; // 0x94
	::System::Boolean KMIAMGCMPKM; // 0x95
	::System::Boolean BNMCHDOPHFI; // 0x96
	::System::Boolean GBGKIEJBLHL; // 0x97
	::System::Single MHCFBEHALBJ; // 0x98
	::System::Single BCLHBGEFLFJ; // 0x9C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMKOBBEHLBG__CTOR_OFFSET))(this);
	}

	::System::Void LLPMEKLHEBB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMKOBBEHLBG_LLPMEKLHEBB_OFFSET))(this);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + BMKOBBEHLBG_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + BMKOBBEHLBG_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void GNHMLCMEBIM(::System::Boolean JJLOEHKPCNE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BMKOBBEHLBG_GNHMLCMEBIM_OFFSET))(this, JJLOEHKPCNE);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + BMKOBBEHLBG_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void DHKMEGPEOEG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMKOBBEHLBG_DHKMEGPEOEG_OFFSET))(this);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + BMKOBBEHLBG_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}
};
