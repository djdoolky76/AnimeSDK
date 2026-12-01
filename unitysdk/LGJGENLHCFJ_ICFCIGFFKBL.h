#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/EOFBGJCALKM.h"

namespace System { class String; }

#define LGJGENLHCFJ_ICFCIGFFKBL_OODEIPHIDFC_OFFSET UNITYSDK_OFFSET(0x12658920)
#define LGJGENLHCFJ_ICFCIGFFKBL__CTOR_OFFSET UNITYSDK_OFFSET(0x12658910)

inline static constexpr unsigned int LGJGENLHCFJ_ICFCIGFFKBL_TypeDefinitionIndex = 86046;

class LGJGENLHCFJ_ICFCIGFFKBL : public ::System::Object
{
public:
	::System::String* HELNPEIGCPP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGJGENLHCFJ_ICFCIGFFKBL__CTOR_OFFSET))(this);
	}

	::System::Void OODEIPHIDFC(::EOFBGJCALKM AMJEEFPIBOD)
	{
		return ((::System::Void(*)(::PVOID, ::EOFBGJCALKM))((::PBYTE)hIl2Cpp + LGJGENLHCFJ_ICFCIGFFKBL_OODEIPHIDFC_OFFSET))(this, AMJEEFPIBOD);
	}
};
