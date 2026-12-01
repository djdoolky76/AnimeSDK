#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MKBOBACNCGM.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowChessboardUID.h"

class AGEMCALGOLG;
namespace Nap::NapECS { class EcsWorld; }

#define IOEFINJLDNE_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x14BFCFC0)
#define IOEFINJLDNE_DNAKCFCFDIB_OFFSET UNITYSDK_OFFSET(0x14BFE540)
#define IOEFINJLDNE_FIOLOJNAJBL_OFFSET UNITYSDK_OFFSET(0x14BFDDA0)
#define IOEFINJLDNE_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x14BFE160)
#define IOEFINJLDNE_JAKFGJNEFDL_OFFSET UNITYSDK_OFFSET(0x14BFE280)
#define IOEFINJLDNE_JGIKLCJJMNG_OFFSET UNITYSDK_OFFSET(0x14BFE200)
#define IOEFINJLDNE_KEEBOCPBBJH_OFFSET UNITYSDK_OFFSET(0x14BFD1B0)
#define IOEFINJLDNE_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x14BFD120)
#define IOEFINJLDNE_NNOKNNENHDO_OFFSET UNITYSDK_OFFSET(0x14BFD9E0)
#define IOEFINJLDNE__CTOR_OFFSET UNITYSDK_OFFSET(0x14BFD8E0)

inline static constexpr unsigned int IOEFINJLDNE_TypeDefinitionIndex = 72634;

class IOEFINJLDNE : public ::MKBOBACNCGM
{
public:
	::MoleMole::HollowChessboard::HollowCell OEMDIHLDJNI; // 0x40
	::MoleMole::HollowChessboard::HollowChessboardUID KBALLBJOFHO; // 0x4C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOEFINJLDNE__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + IOEFINJLDNE_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IOEFINJLDNE_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA);
	}

	static ::System::Void NNOKNNENHDO(::AGEMCALGOLG* EONMIAMEJOH)
	{
		return ((::System::Void(*)(::AGEMCALGOLG*))((::PBYTE)hIl2Cpp + IOEFINJLDNE_NNOKNNENHDO_OFFSET))(EONMIAMEJOH);
	}

	static ::System::Void FIOLOJNAJBL(::AGEMCALGOLG* EONMIAMEJOH)
	{
		return ((::System::Void(*)(::AGEMCALGOLG*))((::PBYTE)hIl2Cpp + IOEFINJLDNE_FIOLOJNAJBL_OFFSET))(EONMIAMEJOH);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + IOEFINJLDNE_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Void JGIKLCJJMNG(::AGEMCALGOLG* EONMIAMEJOH)
	{
		return ((::System::Void(*)(::AGEMCALGOLG*))((::PBYTE)hIl2Cpp + IOEFINJLDNE_JGIKLCJJMNG_OFFSET))(EONMIAMEJOH);
	}

	::System::Void DNAKCFCFDIB(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IOEFINJLDNE_DNAKCFCFDIB_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Void JAKFGJNEFDL(::AGEMCALGOLG* EONMIAMEJOH)
	{
		return ((::System::Void(*)(::AGEMCALGOLG*))((::PBYTE)hIl2Cpp + IOEFINJLDNE_JAKFGJNEFDL_OFFSET))(EONMIAMEJOH);
	}

	::System::Void KEEBOCPBBJH(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IOEFINJLDNE_KEEBOCPBBJH_OFFSET))(this, JIFKLPMPILA);
	}
};
