#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LAJMGJMCADL.h"
#include "unitysdk/CFPNABEJPKF.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowChessboardUID.h"

namespace System { class String; }

#define DFMCBLKONAA_PBCNGGDIDNF_CLGJDFILACJ_OFFSET UNITYSDK_OFFSET(0x17C08B10)
#define DFMCBLKONAA_PBCNGGDIDNF_GDPCHHHHKEP_OFFSET UNITYSDK_OFFSET(0x17C08B60)
#define DFMCBLKONAA_PBCNGGDIDNF__CTOR_OFFSET UNITYSDK_OFFSET(0x17C08B00)

inline static constexpr unsigned int DFMCBLKONAA_PBCNGGDIDNF_TypeDefinitionIndex = 43081;

class DFMCBLKONAA_PBCNGGDIDNF : public ::LAJMGJMCADL
{
public:
	::System::String* AHAFEJEFGGI; // 0x28

	::System::Void _ctor(::System::String* GJAIDBBKNBF, ::MoleMole::HollowChessboard::HollowChessboardUID FNDJFGOGKAO, ::CFPNABEJPKF EGAPOICJIBD)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::MoleMole::HollowChessboard::HollowChessboardUID, ::CFPNABEJPKF))((::PBYTE)hIl2Cpp + DFMCBLKONAA_PBCNGGDIDNF__CTOR_OFFSET))(this, GJAIDBBKNBF, FNDJFGOGKAO, EGAPOICJIBD);
	}

	::System::Void CLGJDFILACJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFMCBLKONAA_PBCNGGDIDNF_CLGJDFILACJ_OFFSET))(this);
	}

	::System::Void GDPCHHHHKEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFMCBLKONAA_PBCNGGDIDNF_GDPCHHHHKEP_OFFSET))(this);
	}
};
