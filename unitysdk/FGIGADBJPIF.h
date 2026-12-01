#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLDMLBBFJHO.h"

class EGIGINPJPDE;
class FGIGADBJPIF_PFCJPHPPBLK;
namespace System { class Action; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FGIGADBJPIF_APMHKDHCNMB_OFFSET UNITYSDK_OFFSET(0x21591CB0)
#define FGIGADBJPIF_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x21591480)
#define FGIGADBJPIF_BHFPHCJKFBL_OFFSET UNITYSDK_OFFSET(0x21591360)
#define FGIGADBJPIF_CJNNEEGCDGC_OFFSET UNITYSDK_OFFSET(0x215912A0)
#define FGIGADBJPIF_FLGGAAHKFLE_OFFSET UNITYSDK_OFFSET(0x21591420)
#define FGIGADBJPIF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x21591250)
#define FGIGADBJPIF__CTOR_OFFSET UNITYSDK_OFFSET(0x215912E0)

inline static constexpr unsigned int FGIGADBJPIF_TypeDefinitionIndex = 100526;

class FGIGADBJPIF : public ::BLDMLBBFJHO
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* DNFLIDBAGNN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGIGADBJPIF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::EGIGINPJPDE* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::EGIGINPJPDE*))((::PBYTE)hIl2Cpp + FGIGADBJPIF_PJOICDKBJKE_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void CJNNEEGCDGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGIGADBJPIF_CJNNEEGCDGC_OFFSET))(this);
	}

	::FGIGADBJPIF_PFCJPHPPBLK* BHFPHCJKFBL()
	{
		return ((::FGIGADBJPIF_PFCJPHPPBLK*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGIGADBJPIF_BHFPHCJKFBL_OFFSET))(this);
	}

	::System::Void FLGGAAHKFLE(::FGIGADBJPIF_PFCJPHPPBLK* FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::FGIGADBJPIF_PFCJPHPPBLK*))((::PBYTE)hIl2Cpp + FGIGADBJPIF_FLGGAAHKFLE_OFFSET))(this, FCHGCOHPANN);
	}

	::System::Void APNOPDLLKKA(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FGIGADBJPIF_APNOPDLLKKA_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void APMHKDHCNMB(::System::UInt32 LPDKPGPADIP, ::System::Int32 FKAPCKLFPIP, ::System::Action* JICECKIALIE)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32, ::System::Action*))((::PBYTE)hIl2Cpp + FGIGADBJPIF_APMHKDHCNMB_OFFSET))(this, LPDKPGPADIP, FKAPCKLFPIP, JICECKIALIE);
	}
};
