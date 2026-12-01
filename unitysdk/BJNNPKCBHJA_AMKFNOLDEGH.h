#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define BJNNPKCBHJA_AMKFNOLDEGH_IGDAKBPFKFO_OFFSET UNITYSDK_OFFSET(0x15A897F0)
#define BJNNPKCBHJA_AMKFNOLDEGH_LGNIOIENINO_OFFSET UNITYSDK_OFFSET(0x15A89800)
#define BJNNPKCBHJA_AMKFNOLDEGH__CTOR_OFFSET UNITYSDK_OFFSET(0x15A897E0)

inline static constexpr unsigned int BJNNPKCBHJA_AMKFNOLDEGH_TypeDefinitionIndex = 51714;

class BJNNPKCBHJA_AMKFNOLDEGH : public ::System::Object
{
public:
	::System::Action* HCJBPBDEPJK; // 0x10
	::System::Action* FBOBPCBMJCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJNNPKCBHJA_AMKFNOLDEGH__CTOR_OFFSET))(this);
	}

	::System::Void IGDAKBPFKFO(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BJNNPKCBHJA_AMKFNOLDEGH_IGDAKBPFKFO_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void LGNIOIENINO(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BJNNPKCBHJA_AMKFNOLDEGH_LGNIOIENINO_OFFSET))(this, CEJDBPLDPBK);
	}
};
