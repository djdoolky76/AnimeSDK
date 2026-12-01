#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CGBFJGNIGML.h"
#include "unitysdk/MKBOBACNCGM.h"
#include "unitysdk/GONCCBIMBFK.h"

class ANDBFNNEIPB;
class DKHJAOCDJKH;
class OIBPLNDMILK;
namespace MoleMole::HollowChessboard { class HollowEntity; }
namespace Nap::NapECS { class EcsWorld; }
namespace System { class Action; }
namespace System { class String; }

#define NMFHDAMIHKE_AIIDFBEFJPI_OFFSET UNITYSDK_OFFSET(0x137E7940)
#define NMFHDAMIHKE_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x137E6F50)
#define NMFHDAMIHKE_DNAKCFCFDIB_OFFSET UNITYSDK_OFFSET(0x137E79B0)
#define NMFHDAMIHKE_EHPDOMIFLPJ_1_OFFSET UNITYSDK_OFFSET(0x137E7AF0)
#define NMFHDAMIHKE_EHPDOMIFLPJ_OFFSET UNITYSDK_OFFSET(0x137E72C0)
#define NMFHDAMIHKE_GMKMLILEIFO_OFFSET UNITYSDK_OFFSET(0x137E7740)
#define NMFHDAMIHKE_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x137E7A50)
#define NMFHDAMIHKE_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x137E70C0)
#define NMFHDAMIHKE__CTOR_OFFSET UNITYSDK_OFFSET(0x137E7250)

inline static constexpr unsigned int NMFHDAMIHKE_TypeDefinitionIndex = 85560;

class NMFHDAMIHKE : public ::MKBOBACNCGM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMFHDAMIHKE__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + NMFHDAMIHKE_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NMFHDAMIHKE_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA);
	}

	static ::GONCCBIMBFK EHPDOMIFLPJ(::OIBPLNDMILK* KAONEBBHDLG, ::System::String* GJAIDBBKNBF, ::ANDBFNNEIPB* GNJCHDIGIFI, ::System::Action* HMMHNAMDAFH, ::System::Boolean JBLEOPDBBPI, ::CGBFJGNIGML NOEDKICCHOA)
	{
		return ((::GONCCBIMBFK(*)(::OIBPLNDMILK*, ::System::String*, ::ANDBFNNEIPB*, ::System::Action*, ::System::Boolean, ::CGBFJGNIGML))((::PBYTE)hIl2Cpp + NMFHDAMIHKE_EHPDOMIFLPJ_OFFSET))(KAONEBBHDLG, GJAIDBBKNBF, GNJCHDIGIFI, HMMHNAMDAFH, JBLEOPDBBPI, NOEDKICCHOA);
	}

	static ::System::Void GMKMLILEIFO(::OIBPLNDMILK* KAONEBBHDLG)
	{
		return ((::System::Void(*)(::OIBPLNDMILK*))((::PBYTE)hIl2Cpp + NMFHDAMIHKE_GMKMLILEIFO_OFFSET))(KAONEBBHDLG);
	}

	::System::Void DNAKCFCFDIB(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NMFHDAMIHKE_DNAKCFCFDIB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + NMFHDAMIHKE_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::DKHJAOCDJKH* AIIDFBEFJPI()
	{
		return ((::DKHJAOCDJKH*(*)())((::PBYTE)hIl2Cpp + NMFHDAMIHKE_AIIDFBEFJPI_OFFSET))();
	}

	static ::GONCCBIMBFK EHPDOMIFLPJ_1(::MoleMole::HollowChessboard::HollowEntity* GKLLGGAELNG, ::System::String* GJAIDBBKNBF, ::ANDBFNNEIPB* GNJCHDIGIFI, ::System::Action* HMMHNAMDAFH, ::System::Boolean JBLEOPDBBPI, ::CGBFJGNIGML NOEDKICCHOA)
	{
		return ((::GONCCBIMBFK(*)(::MoleMole::HollowChessboard::HollowEntity*, ::System::String*, ::ANDBFNNEIPB*, ::System::Action*, ::System::Boolean, ::CGBFJGNIGML))((::PBYTE)hIl2Cpp + NMFHDAMIHKE_EHPDOMIFLPJ_1_OFFSET))(GKLLGGAELNG, GJAIDBBKNBF, GNJCHDIGIFI, HMMHNAMDAFH, JBLEOPDBBPI, NOEDKICCHOA);
	}
};
