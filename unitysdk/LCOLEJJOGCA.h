#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLDMLBBFJHO.h"
#include "unitysdk/LCOLEJJOGCA_PCCFOLGBFCL.h"

class EGIGINPJPDE;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }

#define LCOLEJJOGCA_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x202CF870)
#define LCOLEJJOGCA_BBFNHJLNEJE_OFFSET UNITYSDK_OFFSET(0x202CF3A0)
#define LCOLEJJOGCA_CCJCBGBBOMG_OFFSET UNITYSDK_OFFSET(0x202CF300)
#define LCOLEJJOGCA_CJNNEEGCDGC_OFFSET UNITYSDK_OFFSET(0x202CF0C0)
#define LCOLEJJOGCA_JOPGCOCKOMI_OFFSET UNITYSDK_OFFSET(0x202CF750)
#define LCOLEJJOGCA_NFHBFAJPEHP_OFFSET UNITYSDK_OFFSET(0x202CF610)
#define LCOLEJJOGCA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x202CF070)
#define LCOLEJJOGCA__CTOR_OFFSET UNITYSDK_OFFSET(0x202CF1E0)

inline static constexpr unsigned int LCOLEJJOGCA_TypeDefinitionIndex = 100456;

class LCOLEJJOGCA : public ::BLDMLBBFJHO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Boolean>* OICHJLPOHLB; // 0x18
	::System::Collections::Generic::Queue_1<::System::Object*>* OBIGMFDODBI; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::Queue_1<::System::Object*>*>* HKPMOGKCDOA; // 0x28
	::System::Single BMLABDOKNJP; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCOLEJJOGCA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::EGIGINPJPDE* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::EGIGINPJPDE*))((::PBYTE)hIl2Cpp + LCOLEJJOGCA_PJOICDKBJKE_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void CJNNEEGCDGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCOLEJJOGCA_CJNNEEGCDGC_OFFSET))(this);
	}

	::System::Void CCJCBGBBOMG(::System::UInt32 HJCGMCBJIIM, ::System::Single HNADDAHLIFJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Single))((::PBYTE)hIl2Cpp + LCOLEJJOGCA_CCJCBGBBOMG_OFFSET))(this, HJCGMCBJIIM, HNADDAHLIFJ);
	}

	::System::Void BBFNHJLNEJE(::System::UInt32 HJCGMCBJIIM, ::LCOLEJJOGCA_PCCFOLGBFCL FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::LCOLEJJOGCA_PCCFOLGBFCL))((::PBYTE)hIl2Cpp + LCOLEJJOGCA_BBFNHJLNEJE_OFFSET))(this, HJCGMCBJIIM, FCHGCOHPANN);
	}

	::System::Boolean NFHBFAJPEHP(::System::UInt32 HJCGMCBJIIM, ::LCOLEJJOGCA_PCCFOLGBFCL& FCHGCOHPANN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::LCOLEJJOGCA_PCCFOLGBFCL&))((::PBYTE)hIl2Cpp + LCOLEJJOGCA_NFHBFAJPEHP_OFFSET))(this, HJCGMCBJIIM, FCHGCOHPANN);
	}

	::System::Void JOPGCOCKOMI(::System::UInt32 GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + LCOLEJJOGCA_JOPGCOCKOMI_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void APNOPDLLKKA(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LCOLEJJOGCA_APNOPDLLKKA_OFFSET))(this, JIFKLPMPILA);
	}
};
