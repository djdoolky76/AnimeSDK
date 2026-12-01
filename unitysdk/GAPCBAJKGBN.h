#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GAPCBAJKGBN_KMNOIEICAPK.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace MoleMole::Timeline { class FXFogBehaviour; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GAPCBAJKGBN_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x18EE5A90)
#define GAPCBAJKGBN_DHKMEGPEOEG_OFFSET UNITYSDK_OFFSET(0x18EE5AA0)
#define GAPCBAJKGBN_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x18EE5A80)
#define GAPCBAJKGBN_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x18EE22F0)
#define GAPCBAJKGBN_LLPMEKLHEBB_OFFSET UNITYSDK_OFFSET(0x18EE1A20)
#define GAPCBAJKGBN_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x18EE1F80)
#define GAPCBAJKGBN_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x18EE4580)
#define GAPCBAJKGBN__CTOR_OFFSET UNITYSDK_OFFSET(0x18EE5980)

inline static constexpr unsigned int GAPCBAJKGBN_TypeDefinitionIndex = 92622;

class GAPCBAJKGBN
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Timeline::FXFogBehaviour*>* AKGKAAAGOOH; // 0x28
	::System::Boolean AKJMPLGCOGD; // 0x30
	::System::Boolean CMADHEHJEDP; // 0x31
	::System::Boolean MIJBMADHFOB; // 0x32
	::System::Boolean DFFJDNODJEI; // 0x33
	::System::Single DFELFECFBAC; // 0x34
	::System::Boolean JPPAEDNLIKG; // 0x38
	::System::Boolean KIONJFNDDKA; // 0x39
	::System::Boolean NGHKOGBLBDC; // 0x3A
	::System::Boolean MHKMIOMCFME; // 0x3B
	::System::Single NBMJGDACBNF; // 0x3C
	::System::Boolean IJHFNLKLHNJ; // 0x40
	::System::Boolean MAIMGJFMCNJ; // 0x41
	::System::Boolean KIHNBKMAFEM; // 0x42
	::System::Boolean GIDMBPPFKNE; // 0x43
	::System::Single DCMJEIMHILI; // 0x44
	::System::Single DEJPHNANIBL; // 0x48
	::UnityEngine::Color NHAILACAPLH; // 0x4C
	::System::Boolean AEJLBHGMKCH; // 0x5C
	::System::Boolean LCGIFGPOBOK; // 0x5D
	::System::Boolean NFEKAKDPOHE; // 0x5E
	::System::Byte _padding0[0x1];
	::System::Single LGFKCJCGNFL; // 0x60
	::System::Single HGGJOBAHCDL; // 0x64
	::System::Boolean LMIAHIEENHB; // 0x68
	::System::Boolean KLKGEPMFFBK; // 0x69
	::System::Boolean KOLIKDOEJBB; // 0x6A
	::System::Boolean GHIMIJJGFOP; // 0x6B
	::System::Single MAFHCBBNFKF; // 0x6C
	::UnityEngine::Color IHNGEPAADEI; // 0x70
	::UnityEngine::Color BDIOAMAJFMM; // 0x80
	::System::Boolean KCLHGKMAIOD; // 0x90
	::System::Boolean LACEBPICELH; // 0x91
	::System::Boolean KMOGMPHKODJ; // 0x92
	::System::Boolean ICPLJAIJADJ; // 0x93
	::System::Single CHMPPJGNCGE; // 0x94
	::System::Single HPENODIPHDN; // 0x98
	::GAPCBAJKGBN_KMNOIEICAPK EGJBLOIMPNA; // 0x9C
	::UnityEngine::Color FAECNIDAJDM; // 0x16C
	::System::Single KOEGLLIKBJL; // 0x17C
	::System::Single EGDJGIAOJBG; // 0x180
	::System::Boolean FHLJLBGEEPL; // 0x184
	::System::Boolean ODOPIIGNOHN; // 0x185
	::System::Boolean DFNIOKIBNJH; // 0x186
	::System::Boolean GAFDPOJHHCH; // 0x187
	::System::Single ACDGHONNAHB; // 0x188
	::System::Single CPHKBOJFPLF; // 0x18C
	::System::Boolean BMLHBCOCBDH; // 0x190
	::System::Boolean MKENDEOEJEK; // 0x191
	::System::Boolean GJJMKOGJPND; // 0x192
	::System::Boolean CFFABFCOHBC; // 0x193
	::System::Single NJLDLLEFNKA; // 0x194

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAPCBAJKGBN__CTOR_OFFSET))(this);
	}

	::System::Void LLPMEKLHEBB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAPCBAJKGBN_LLPMEKLHEBB_OFFSET))(this);
	}

	::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + GAPCBAJKGBN_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
	}

	::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + GAPCBAJKGBN_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
	}

	::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + GAPCBAJKGBN_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + GAPCBAJKGBN_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void GNHMLCMEBIM(::System::Boolean JJLOEHKPCNE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GAPCBAJKGBN_GNHMLCMEBIM_OFFSET))(this, JJLOEHKPCNE);
	}

	::System::Void DHKMEGPEOEG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAPCBAJKGBN_DHKMEGPEOEG_OFFSET))(this);
	}
};
