#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDJOMMDDEBH_KCHGJFALCDG.h"
#include "unitysdk/EPBCIBFBABB.h"
#include "unitysdk/IDCDMGBKGBO.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define FKOPJBNFDHP_FLMMLIEELBH_OFFSET UNITYSDK_OFFSET(0x17BB3760)
#define FKOPJBNFDHP_GDHOAPHLNJN_OFFSET UNITYSDK_OFFSET(0x17BB3900)
#define FKOPJBNFDHP_MCNOEFAJMND_OFFSET UNITYSDK_OFFSET(0x17BB3770)
#define FKOPJBNFDHP_NNFBOLCMNPI_OFFSET UNITYSDK_OFFSET(0x17BB3950)
#define FKOPJBNFDHP__CTOR_OFFSET UNITYSDK_OFFSET(0x17BB3740)

inline static constexpr unsigned int FKOPJBNFDHP_TypeDefinitionIndex = 69543;

class FKOPJBNFDHP : public ::IDCDMGBKGBO
{
public:
	::CDJOMMDDEBH_KCHGJFALCDG FONOGEIBJOE; // 0x50

	::System::Void _ctor(::System::UInt32 BLKKGODOGFP, ::System::UInt32 IMHGAJJGCLP)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + FKOPJBNFDHP__CTOR_OFFSET))(this, BLKKGODOGFP, IMHGAJJGCLP);
	}

	::EPBCIBFBABB FLMMLIEELBH()
	{
		return ((::EPBCIBFBABB(*)(::PVOID))((::PBYTE)hIl2Cpp + FKOPJBNFDHP_FLMMLIEELBH_OFFSET))(this);
	}

	::System::Void MCNOEFAJMND(::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>*& BPEMBCCNMEP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>*&))((::PBYTE)hIl2Cpp + FKOPJBNFDHP_MCNOEFAJMND_OFFSET))(this, BPEMBCCNMEP);
	}

	::System::Void GDHOAPHLNJN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKOPJBNFDHP_GDHOAPHLNJN_OFFSET))(this);
	}

	::System::Void NNFBOLCMNPI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKOPJBNFDHP_NNFBOLCMNPI_OFFSET))(this);
	}
};
