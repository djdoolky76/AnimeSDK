#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FIOFFLJAENI.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/GKEOKPHOMEP.h"
#include "unitysdk/MoleMole/CinemaCameraPosEnum.h"

class GMJAOMLNHOJ;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MKBNOALDECM_BEOOCIGCBBK_OFFSET UNITYSDK_OFFSET(0x1320DB20)
#define MKBNOALDECM_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x1320DA90)
#define MKBNOALDECM_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x1320D7F0)
#define MKBNOALDECM_FEMOGGDEELE_OFFSET UNITYSDK_OFFSET(0x1320D470)
#define MKBNOALDECM_GBFKIFFABJB_OFFSET UNITYSDK_OFFSET(0x1320DD30)
#define MKBNOALDECM_INKHNCPPNFD_OFFSET UNITYSDK_OFFSET(0x1320D650)
#define MKBNOALDECM_LHCFLIHMMOJ_OFFSET UNITYSDK_OFFSET(0x1320D950)
#define MKBNOALDECM_OJDGJKCOEIL_OFFSET UNITYSDK_OFFSET(0x1320D4D0)
#define MKBNOALDECM_PACCPKJNPHP_OFFSET UNITYSDK_OFFSET(0x1320D480)
#define MKBNOALDECM_PFMEAGEECAN_OFFSET UNITYSDK_OFFSET(0x1320DBB0)
#define MKBNOALDECM__CTOR_OFFSET UNITYSDK_OFFSET(0x1320D940)

inline static constexpr unsigned int MKBNOALDECM_TypeDefinitionIndex = 42977;

class MKBNOALDECM : public ::FIOFFLJAENI
{
public:
	::System::Collections::Generic::List_1<::MoleMole::CinemaCameraPosEnum>* LCFNJFCJDMH; // 0x18
	::System::Collections::Generic::List_1<::System::Single>* JLLDJHHLFBA; // 0x20
	::GMJAOMLNHOJ* MOFHKFGBIHF; // 0x28
	::System::Single GGJGPDPBNPA; // 0x30
	::Foundation::Coroutine::CoroutineHandle GLOKBHBFPLB; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKBNOALDECM__CTOR_OFFSET))(this);
	}

	::GKEOKPHOMEP FEMOGGDEELE()
	{
		return ((::GKEOKPHOMEP(*)(::PVOID))((::PBYTE)hIl2Cpp + MKBNOALDECM_FEMOGGDEELE_OFFSET))(this);
	}

	::System::Void PACCPKJNPHP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKBNOALDECM_PACCPKJNPHP_OFFSET))(this);
	}

	::System::Void INKHNCPPNFD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKBNOALDECM_INKHNCPPNFD_OFFSET))(this);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKBNOALDECM_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void LHCFLIHMMOJ(::System::Collections::Generic::List_1<::System::Int32>* EOIANOOIOIJ, ::System::Collections::Generic::List_1<::System::Single>* JLLDJHHLFBA, ::System::Single GGJGPDPBNPA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::Collections::Generic::List_1<::System::Single>*, ::System::Single))((::PBYTE)hIl2Cpp + MKBNOALDECM_LHCFLIHMMOJ_OFFSET))(this, EOIANOOIOIJ, JLLDJHHLFBA, GGJGPDPBNPA);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKBNOALDECM_DGOPHPDMBAJ_OFFSET))(this);
	}

	::System::Void BEOOCIGCBBK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKBNOALDECM_BEOOCIGCBBK_OFFSET))(this);
	}

	::System::Void PFMEAGEECAN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKBNOALDECM_PFMEAGEECAN_OFFSET))(this);
	}

	::System::Void GBFKIFFABJB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKBNOALDECM_GBFKIFFABJB_OFFSET))(this);
	}

	::System::Void OJDGJKCOEIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKBNOALDECM_OJDGJKCOEIL_OFFSET))(this);
	}
};
