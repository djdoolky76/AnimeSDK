#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LIFNLOCODFM.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/MoleMole/PlayerOnViewState.h"
#include "unitysdk/Share/GridDir.h"
#include "unitysdk/System/Object.h"

class FNCAJPKKGHO;
class HHKFPBENOLN;
class LFAEBHDBOEN;
class MDBEEJMAGHM;
namespace MoleMole { class UIHollowChessboard3DModelController; }
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LFAEBHDBOEN_BPKACJBHEAK_DFBOFKKJOFE_OFFSET UNITYSDK_OFFSET(0x135E4420)
#define LFAEBHDBOEN_BPKACJBHEAK_FNOIGJFPJOC_OFFSET UNITYSDK_OFFSET(0x135E4740)
#define LFAEBHDBOEN_BPKACJBHEAK__CTOR_OFFSET UNITYSDK_OFFSET(0x135E4410)

inline static constexpr unsigned int LFAEBHDBOEN_BPKACJBHEAK_TypeDefinitionIndex = 45586;

class LFAEBHDBOEN_BPKACJBHEAK : public ::System::Object
{
public:
	::MoleMole::UIHollowChessboard3DModelController* LMABAPAPFKI; // 0x10
	::System::Action* PPMHNCJPMEM; // 0x18
	::MDBEEJMAGHM* CEHAJKHFNIM; // 0x20
	::FNCAJPKKGHO* MJCFEFANOFK; // 0x28
	::LFAEBHDBOEN* FNBOEMNMCMG; // 0x30
	::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>* JDPODDMKENJ; // 0x38
	::HHKFPBENOLN* GNJCHDIGIFI; // 0x40
	::LIFNLOCODFM AGKGHLBBNIN; // 0x48
	::MoleMole::PlayerOnViewState BHIDKMJHIGL; // 0x4C
	::System::Single EFBGNCIBLAJ; // 0x50
	::MoleMole::HollowChessboard::HollowCell GDBAMCLAAEC; // 0x54

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFAEBHDBOEN_BPKACJBHEAK__CTOR_OFFSET))(this);
	}

	::System::Void DFBOFKKJOFE(::MoleMole::HollowChessboard::HollowCell BIOCAHKFBAA, ::Share::GridDir DLKFGBDLMKG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell, ::Share::GridDir))((::PBYTE)hIl2Cpp + LFAEBHDBOEN_BPKACJBHEAK_DFBOFKKJOFE_OFFSET))(this, BIOCAHKFBAA, DLKFGBDLMKG);
	}

	::System::Void FNOIGJFPJOC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFAEBHDBOEN_BPKACJBHEAK_FNOIGJFPJOC_OFFSET))(this);
	}
};
