#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AGLAMJIIFKD_BNBKIBMEHGO;
class LFDKKCBHKAH;

#define AGLAMJIIFKD_FEHOGLJBPJF_KLEGFFKHCOF_OFFSET UNITYSDK_OFFSET(0x1516FF30)
#define AGLAMJIIFKD_FEHOGLJBPJF__CTOR_OFFSET UNITYSDK_OFFSET(0x1516FF20)

inline static constexpr unsigned int AGLAMJIIFKD_FEHOGLJBPJF_TypeDefinitionIndex = 51759;

class AGLAMJIIFKD_FEHOGLJBPJF : public ::System::Object
{
public:
	::AGLAMJIIFKD_BNBKIBMEHGO* JOKIHLJDNPP; // 0x10
	::System::Int32 FNAFPLLBPPB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGLAMJIIFKD_FEHOGLJBPJF__CTOR_OFFSET))(this);
	}

	::System::Boolean KLEGFFKHCOF(::LFDKKCBHKAH* FLECECGLAEC)
	{
		return ((::System::Boolean(*)(::PVOID, ::LFDKKCBHKAH*))((::PBYTE)hIl2Cpp + AGLAMJIIFKD_FEHOGLJBPJF_KLEGFFKHCOF_OFFSET))(this, FLECECGLAEC);
	}
};
