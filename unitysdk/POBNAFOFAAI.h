#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GCKJBNFEJLP.h"
#include "unitysdk/MoleMole/Level/RatingType.h"
#include "unitysdk/MoleMole/ELocalPlayType.h"
#include "unitysdk/NKMHJFMPJDO.h"
#include "unitysdk/CGHMOJCPNMD.h"
#include "unitysdk/System/ValueTuple_3.h"

class ILMJMKNLMCO;
class JNLMKGJCFDA;
namespace MoleMole { class UISummerEventResultPageController; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define POBNAFOFAAI_BBAANFJMAHB_OFFSET UNITYSDK_OFFSET(0x14AA7440)
#define POBNAFOFAAI_DJELANEFKCK_OFFSET UNITYSDK_OFFSET(0x14AA6810)
#define POBNAFOFAAI_GPFKENJMLAL_OFFSET UNITYSDK_OFFSET(0x14AA7430)
#define POBNAFOFAAI_HGPCGMJOBJB_OFFSET UNITYSDK_OFFSET(0x14AA68B0)
#define POBNAFOFAAI_ICIKMEKFFEE_OFFSET UNITYSDK_OFFSET(0x14AA71E0)
#define POBNAFOFAAI_IFNBCKCEMPE_OFFSET UNITYSDK_OFFSET(0x14AA6790)
#define POBNAFOFAAI_ILHKPCIJJCA_OFFSET UNITYSDK_OFFSET(0x14AA67B0)
#define POBNAFOFAAI_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x14AA70B0)
#define POBNAFOFAAI_KNNAFJMGPEJ_OFFSET UNITYSDK_OFFSET(0x14AA67A0)
#define POBNAFOFAAI_LBFIMKNJPJB_OFFSET UNITYSDK_OFFSET(0x14AA6F80)
#define POBNAFOFAAI_ONDKJEBPJMF_1_OFFSET UNITYSDK_OFFSET(0x14AA6CF0)
#define POBNAFOFAAI_ONDKJEBPJMF_OFFSET UNITYSDK_OFFSET(0x14AA7050)
#define POBNAFOFAAI_PCNIPAONEFG_OFFSET UNITYSDK_OFFSET(0x14AA7390)
#define POBNAFOFAAI__CTOR_OFFSET UNITYSDK_OFFSET(0x14AA7040)

inline static constexpr unsigned int POBNAFOFAAI_TypeDefinitionIndex = 60078;

class POBNAFOFAAI : public ::NKMHJFMPJDO
{
public:
	::MoleMole::UISummerEventResultPageController* NHIAKALLFKE; // 0x300
	::GCKJBNFEJLP MPIPGPDCIOJ; // 0x308
	::System::Boolean KNNOJIJCIIJ; // 0x30C
	::System::Byte _padding0[0x3];
	::System::Int32 BCDBBBBOKJM; // 0x310
	::System::Single OOGPNMFLOJO; // 0x314

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POBNAFOFAAI__CTOR_OFFSET))(this);
	}

	::MoleMole::ELocalPlayType IFNBCKCEMPE()
	{
		return ((::MoleMole::ELocalPlayType(*)(::PVOID))((::PBYTE)hIl2Cpp + POBNAFOFAAI_IFNBCKCEMPE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::CGHMOJCPNMD>* KNNAFJMGPEJ()
	{
		return ((::System::Collections::Generic::List_1<::CGHMOJCPNMD>*(*)(::PVOID))((::PBYTE)hIl2Cpp + POBNAFOFAAI_KNNAFJMGPEJ_OFFSET))(this);
	}

	::System::Single ILHKPCIJJCA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + POBNAFOFAAI_ILHKPCIJJCA_OFFSET))(this);
	}

	::System::Boolean DJELANEFKCK(::MoleMole::Level::RatingType& EALJJDJEJBO)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Level::RatingType&))((::PBYTE)hIl2Cpp + POBNAFOFAAI_DJELANEFKCK_OFFSET))(this, EALJJDJEJBO);
	}

	::System::Void HGPCGMJOBJB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POBNAFOFAAI_HGPCGMJOBJB_OFFSET))(this);
	}

	::System::Void LBFIMKNJPJB(::ILMJMKNLMCO* OCJPKDGEDCC)
	{
		return ((::System::Void(*)(::PVOID, ::ILMJMKNLMCO*))((::PBYTE)hIl2Cpp + POBNAFOFAAI_LBFIMKNJPJB_OFFSET))(this, OCJPKDGEDCC);
	}

	::GCKJBNFEJLP ONDKJEBPJMF()
	{
		return ((::GCKJBNFEJLP(*)(::PVOID))((::PBYTE)hIl2Cpp + POBNAFOFAAI_ONDKJEBPJMF_OFFSET))(this);
	}

	::JNLMKGJCFDA* KEPAGLBPLBM()
	{
		return ((::JNLMKGJCFDA*(*)(::PVOID))((::PBYTE)hIl2Cpp + POBNAFOFAAI_KEPAGLBPLBM_OFFSET))(this);
	}

	::System::Single ICIKMEKFFEE()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + POBNAFOFAAI_ICIKMEKFFEE_OFFSET))(this);
	}

	::System::Boolean PCNIPAONEFG(::MoleMole::Level::RatingType& JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Level::RatingType&))((::PBYTE)hIl2Cpp + POBNAFOFAAI_PCNIPAONEFG_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::ValueTuple_3<::GCKJBNFEJLP, ::System::Single, ::System::Single> ONDKJEBPJMF_1(::System::Single NBEGCDAHBFN)
	{
		return ((::System::ValueTuple_3<::GCKJBNFEJLP, ::System::Single, ::System::Single>(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + POBNAFOFAAI_ONDKJEBPJMF_1_OFFSET))(this, NBEGCDAHBFN);
	}

	::System::Void GPFKENJMLAL(::ILMJMKNLMCO* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::ILMJMKNLMCO*))((::PBYTE)hIl2Cpp + POBNAFOFAAI_GPFKENJMLAL_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void BBAANFJMAHB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POBNAFOFAAI_BBAANFJMAHB_OFFSET))(this);
	}
};
