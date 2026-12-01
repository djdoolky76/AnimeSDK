#pragma once
#include "unitysdk/unitysdk.h"

class AFPPHIFBHKI;
class KOGFHPBHJLL;
class OPMHPKDOLGA;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define INFNLKOOGOA_BCKHBKINBME_OFFSET UNITYSDK_OFFSET(0x165A5C50)
#define INFNLKOOGOA_GADKNCBGKJH_OFFSET UNITYSDK_OFFSET(0x165A5DF0)
#define INFNLKOOGOA__CTOR_OFFSET UNITYSDK_OFFSET(0x165A5990)

inline static constexpr unsigned int INFNLKOOGOA_TypeDefinitionIndex = 94281;

class INFNLKOOGOA
{
public:
	::System::Collections::Generic::List_1<::OPMHPKDOLGA*>* HHLCAEBOFIP; // 0x30
	::AFPPHIFBHKI* HFPALBLPPOO; // 0x38

	::System::Void _ctor(::KOGFHPBHJLL* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::KOGFHPBHJLL*))((::PBYTE)hIl2Cpp + INFNLKOOGOA__CTOR_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void BCKHBKINBME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INFNLKOOGOA_BCKHBKINBME_OFFSET))(this);
	}

	::System::Void GADKNCBGKJH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INFNLKOOGOA_GADKNCBGKJH_OFFSET))(this);
	}
};
