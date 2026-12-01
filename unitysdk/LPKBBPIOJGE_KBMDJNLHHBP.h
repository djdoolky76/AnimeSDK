#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNNGPGNPAME;
class LPKBBPIOJGE;

#define LPKBBPIOJGE_KBMDJNLHHBP_NKBKJEFNKPL_OFFSET UNITYSDK_OFFSET(0x14DCCC00)
#define LPKBBPIOJGE_KBMDJNLHHBP__CTOR_OFFSET UNITYSDK_OFFSET(0x14DCCBF0)

inline static constexpr unsigned int LPKBBPIOJGE_KBMDJNLHHBP_TypeDefinitionIndex = 61084;

class LPKBBPIOJGE_KBMDJNLHHBP : public ::System::Object
{
public:
	::LPKBBPIOJGE* FNBOEMNMCMG; // 0x10
	::System::Int32 CPHJOACCOKO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPKBBPIOJGE_KBMDJNLHHBP__CTOR_OFFSET))(this);
	}

	::System::Void NKBKJEFNKPL(::FNNGPGNPAME* KALKEPJLGIN)
	{
		return ((::System::Void(*)(::PVOID, ::FNNGPGNPAME*))((::PBYTE)hIl2Cpp + LPKBBPIOJGE_KBMDJNLHHBP_NKBKJEFNKPL_OFFSET))(this, KALKEPJLGIN);
	}
};
