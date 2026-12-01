#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CJLGAHPBMNL.h"
#include "unitysdk/MoleMole/Level/RatingType.h"
#include "unitysdk/CGHMOJCPNMD.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define OIILFJNECKJ_DJELANEFKCK_OFFSET UNITYSDK_OFFSET(0x143E0670)
#define OIILFJNECKJ_ILHKPCIJJCA_OFFSET UNITYSDK_OFFSET(0x143E05A0)
#define OIILFJNECKJ_KAJFLLMMNHH_OFFSET UNITYSDK_OFFSET(0x143E0800)
#define OIILFJNECKJ_KNNAFJMGPEJ_OFFSET UNITYSDK_OFFSET(0x143E0590)
#define OIILFJNECKJ_LOKDEKBACCF_OFFSET UNITYSDK_OFFSET(0x143E0600)
#define OIILFJNECKJ_NGJHECIPNKA_OFFSET UNITYSDK_OFFSET(0x143E0770)
#define OIILFJNECKJ_PCNIPAONEFG_OFFSET UNITYSDK_OFFSET(0x143E06D0)
#define OIILFJNECKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x143E06C0)

inline static constexpr unsigned int OIILFJNECKJ_TypeDefinitionIndex = 75886;

class OIILFJNECKJ : public ::CJLGAHPBMNL
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIILFJNECKJ__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::CGHMOJCPNMD>* KNNAFJMGPEJ()
	{
		return ((::System::Collections::Generic::List_1<::CGHMOJCPNMD>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIILFJNECKJ_KNNAFJMGPEJ_OFFSET))(this);
	}

	::System::Single ILHKPCIJJCA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + OIILFJNECKJ_ILHKPCIJJCA_OFFSET))(this);
	}

	::System::Void LOKDEKBACCF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIILFJNECKJ_LOKDEKBACCF_OFFSET))(this);
	}

	::System::Boolean DJELANEFKCK(::MoleMole::Level::RatingType& EALJJDJEJBO)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Level::RatingType&))((::PBYTE)hIl2Cpp + OIILFJNECKJ_DJELANEFKCK_OFFSET))(this, EALJJDJEJBO);
	}

	::System::Boolean PCNIPAONEFG(::MoleMole::Level::RatingType& JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Level::RatingType&))((::PBYTE)hIl2Cpp + OIILFJNECKJ_PCNIPAONEFG_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void NGJHECIPNKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIILFJNECKJ_NGJHECIPNKA_OFFSET))(this);
	}

	::System::Void KAJFLLMMNHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIILFJNECKJ_KAJFLLMMNHH_OFFSET))(this);
	}
};
