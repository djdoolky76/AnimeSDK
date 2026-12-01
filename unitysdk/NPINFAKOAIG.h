#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/Object.h"

class CHAHJKEAEJD;
class FAPFDMKBKMI;
class HGMICEIKDGM;
class HHBJEKMOJMB;
class JHLIMENKNHM;
namespace MoleMole::HollowChessboard { class HollowEntity; }

#define NPINFAKOAIG_AEGFNKPHGMF_OFFSET UNITYSDK_OFFSET(0xE5A4350)
#define NPINFAKOAIG_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0xE5A42D0)
#define NPINFAKOAIG_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0xE5A4490)
#define NPINFAKOAIG_LNDDLDGJGNG_OFFSET UNITYSDK_OFFSET(0xE5A4320)
#define NPINFAKOAIG_NLBCGKDKFBI_OFFSET UNITYSDK_OFFSET(0xE5A4480)
#define NPINFAKOAIG_OMFDHCGLKNB_OFFSET UNITYSDK_OFFSET(0xE5A4330)
#define NPINFAKOAIG__CTOR_OFFSET UNITYSDK_OFFSET(0xE5A4210)

inline static constexpr unsigned int NPINFAKOAIG_TypeDefinitionIndex = 60126;

class NPINFAKOAIG : public ::System::Object
{
public:
	::JHLIMENKNHM* _LOCMHKCHENI_k__BackingField; // 0x10
	::HHBJEKMOJMB* EOCNOOJLGPA; // 0x18
	::HGMICEIKDGM* HKDNIENEHLK; // 0x20
	::CHAHJKEAEJD* GABKCNDKMCC; // 0x28
	::MoleMole::HollowChessboard::HollowEntity* MCMDPIBFBFM; // 0x30
	::System::Int32 FOEIBOBNLOL; // 0x38
	::MoleMole::HollowChessboard::HollowCell GFLNOGLKEFD; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPINFAKOAIG__CTOR_OFFSET))(this);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPINFAKOAIG_CIMGJNBCKKP_OFFSET))(this);
	}

	::JHLIMENKNHM* LNDDLDGJGNG()
	{
		return ((::JHLIMENKNHM*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPINFAKOAIG_LNDDLDGJGNG_OFFSET))(this);
	}

	::MoleMole::HollowChessboard::HollowEntity* OMFDHCGLKNB()
	{
		return ((::MoleMole::HollowChessboard::HollowEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPINFAKOAIG_OMFDHCGLKNB_OFFSET))(this);
	}

	::FAPFDMKBKMI* AEGFNKPHGMF()
	{
		return ((::FAPFDMKBKMI*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPINFAKOAIG_AEGFNKPHGMF_OFFSET))(this);
	}

	::System::Void NLBCGKDKFBI(::JHLIMENKNHM* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::JHLIMENKNHM*))((::PBYTE)hIl2Cpp + NPINFAKOAIG_NLBCGKDKFBI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KBMCCJFGBFI(::JHLIMENKNHM* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::JHLIMENKNHM*))((::PBYTE)hIl2Cpp + NPINFAKOAIG_KBMCCJFGBFI_OFFSET))(this, BPCOEFHKJDL);
	}
};
