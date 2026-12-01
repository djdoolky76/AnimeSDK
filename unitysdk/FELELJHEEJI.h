#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLDMLBBFJHO.h"
#include "unitysdk/MoleMole/Arcade/BallsRace/EBrSpeedLevel.h"
#include "unitysdk/PHMJNDOKNDH.h"

class EGIGINPJPDE;
class IFKNEIIOGNC;
namespace System { class Action; }

#define FELELJHEEJI_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x20A42ED0)
#define FELELJHEEJI_CJNNEEGCDGC_OFFSET UNITYSDK_OFFSET(0x20A42AB0)
#define FELELJHEEJI_DOCKDMDPNNK_OFFSET UNITYSDK_OFFSET(0x20A43070)
#define FELELJHEEJI_EJNAJOLBNBL_OFFSET UNITYSDK_OFFSET(0x20A42F90)
#define FELELJHEEJI_FMHOFBLNCLK_OFFSET UNITYSDK_OFFSET(0x20A42FA0)
#define FELELJHEEJI_MBBDDIBOEDL_OFFSET UNITYSDK_OFFSET(0x20A42A50)
#define FELELJHEEJI_MOLPBJEAPAD_OFFSET UNITYSDK_OFFSET(0x20A42B70)
#define FELELJHEEJI_NCPEKEBMHLJ_OFFSET UNITYSDK_OFFSET(0x20A42FB0)
#define FELELJHEEJI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x20A429C0)
#define FELELJHEEJI__CTOR_OFFSET UNITYSDK_OFFSET(0x20A42B30)

inline static constexpr unsigned int FELELJHEEJI_TypeDefinitionIndex = 99003;

class FELELJHEEJI : public ::BLDMLBBFJHO
{
public:
	::IFKNEIIOGNC* ICMAOICCAHN; // 0x18
	::System::Action* DANHGNBBPBH; // 0x20
	::System::Boolean PADBEPJCDIB; // 0x28
	::System::Boolean ENDJHCKCFMG; // 0x29
	::System::Byte _padding0[0x2];
	::System::Single _AMEIGKPFMBE_k__BackingField; // 0x2C
	::System::Int32 DFNJEGOMFEN; // 0x30
	::MoleMole::Arcade::BallsRace::EBrSpeedLevel MEFNDMGAKII; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FELELJHEEJI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::EGIGINPJPDE* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::EGIGINPJPDE*))((::PBYTE)hIl2Cpp + FELELJHEEJI_PJOICDKBJKE_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void CJNNEEGCDGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FELELJHEEJI_CJNNEEGCDGC_OFFSET))(this);
	}

	::System::Boolean MOLPBJEAPAD(::System::Single DFAGPDKEHCL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FELELJHEEJI_MOLPBJEAPAD_OFFSET))(this, DFAGPDKEHCL);
	}

	::System::Void MBBDDIBOEDL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FELELJHEEJI_MBBDDIBOEDL_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FELELJHEEJI_APNOPDLLKKA_OFFSET))(this);
	}

	::System::Void EJNAJOLBNBL(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FELELJHEEJI_EJNAJOLBNBL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single FMHOFBLNCLK()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FELELJHEEJI_FMHOFBLNCLK_OFFSET))(this);
	}

	::System::Void NCPEKEBMHLJ(::PHMJNDOKNDH CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::PHMJNDOKNDH))((::PBYTE)hIl2Cpp + FELELJHEEJI_NCPEKEBMHLJ_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Boolean DOCKDMDPNNK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FELELJHEEJI_DOCKDMDPNNK_OFFSET))(this);
	}
};
