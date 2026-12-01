#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNIHOJJEEHC.h"
#include "unitysdk/KILCIIKAGKG.h"
#include "unitysdk/MEMIHMGGIDF_GNECNEBCNLJ.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/JCDIKCJLKNL.h"
#include "unitysdk/MLJDFMHOGBO.h"
#include "unitysdk/PEPPPDHFCML.h"

class FLIAIFKGEGI;
class GBJILJFILAI;
namespace MoleMole { class UIHollowChessboard3DModelController; }

#define MEMIHMGGIDF_CIIPKNGDKNJ_OFFSET UNITYSDK_OFFSET(0x1D367BB0)
#define MEMIHMGGIDF_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x1D367980)
#define MEMIHMGGIDF_FPDMEIHEOOC_OFFSET UNITYSDK_OFFSET(0x1D366340)
#define MEMIHMGGIDF_NEBDIMAKJKO_OFFSET UNITYSDK_OFFSET(0x1D367680)
#define MEMIHMGGIDF__CTOR_OFFSET UNITYSDK_OFFSET(0x1D3678B0)

inline static constexpr unsigned int MEMIHMGGIDF_TypeDefinitionIndex = 52071;

class MEMIHMGGIDF : public ::KILCIIKAGKG
{
public:
	// static const ::System::Single BPOIMBCGOJI; // 0x0
	::FLIAIFKGEGI* KBAGFKLLGEN; // 0x10
	::MoleMole::UIHollowChessboard3DModelController* KJKEJDAHANN; // 0x18
	::GNIHOJJEEHC PPIIPLKHIAE; // 0x20
	::GNIHOJJEEHC ENANBIFHOGF; // 0x78
	::UnityEngine::Rect GPKCOAEOEKI; // 0xD0
	::MEMIHMGGIDF_GNECNEBCNLJ HBMJEFGBOFN; // 0xE0
	::System::Boolean LBIFOGIPACF; // 0xE4
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector3 HNIIKHPHKDK; // 0xE8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMIHMGGIDF__CTOR_OFFSET))(this);
	}

	::System::Boolean FPDMEIHEOOC(::GBJILJFILAI* AANMBHABFFE, ::JCDIKCJLKNL& MJHJEBCBBFM, ::GNIHOJJEEHC& KHGPKOONPBI, ::MLJDFMHOGBO& HIJBEAKEBML, ::PEPPPDHFCML& BBGCMENINKO)
	{
		return ((::System::Boolean(*)(::PVOID, ::GBJILJFILAI*, ::JCDIKCJLKNL&, ::GNIHOJJEEHC&, ::MLJDFMHOGBO&, ::PEPPPDHFCML&))((::PBYTE)hIl2Cpp + MEMIHMGGIDF_FPDMEIHEOOC_OFFSET))(this, AANMBHABFFE, MJHJEBCBBFM, KHGPKOONPBI, HIJBEAKEBML, BBGCMENINKO);
	}

	static ::MEMIHMGGIDF* FCMCFAJKCED(::FLIAIFKGEGI* FNDJFGOGKAO, ::UnityEngine::Rect OBNCHBJIHDJ)
	{
		return ((::MEMIHMGGIDF*(*)(::FLIAIFKGEGI*, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + MEMIHMGGIDF_FCMCFAJKCED_OFFSET))(FNDJFGOGKAO, OBNCHBJIHDJ);
	}

	::MEMIHMGGIDF_GNECNEBCNLJ NEBDIMAKJKO(::UnityEngine::Rect OBNCHBJIHDJ, ::UnityEngine::Rect BFFBGAGACJL)
	{
		return ((::MEMIHMGGIDF_GNECNEBCNLJ(*)(::PVOID, ::UnityEngine::Rect, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + MEMIHMGGIDF_NEBDIMAKJKO_OFFSET))(this, OBNCHBJIHDJ, BFFBGAGACJL);
	}

	::System::Boolean CIIPKNGDKNJ(::UnityEngine::Rect JEONHFEJGKD, ::UnityEngine::Rect DLMEJEBNIMG)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rect, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + MEMIHMGGIDF_CIIPKNGDKNJ_OFFSET))(this, JEONHFEJGKD, DLMEJEBNIMG);
	}
};
