#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HGAEGFJFNAJ;

#define HGAEGFJFNAJ_BPEJHCAABOK_NMPJNMHKMAE_OFFSET UNITYSDK_OFFSET(0x18C01780)
#define HGAEGFJFNAJ_BPEJHCAABOK__CTOR_OFFSET UNITYSDK_OFFSET(0x18C01770)

inline static constexpr unsigned int HGAEGFJFNAJ_BPEJHCAABOK_TypeDefinitionIndex = 53134;

class HGAEGFJFNAJ_BPEJHCAABOK : public ::System::Object
{
public:
	::HGAEGFJFNAJ* FNBOEMNMCMG; // 0x10
	::System::Single HPILIAKKAAI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGAEGFJFNAJ_BPEJHCAABOK__CTOR_OFFSET))(this);
	}

	::System::Boolean NMPJNMHKMAE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HGAEGFJFNAJ_BPEJHCAABOK_NMPJNMHKMAE_OFFSET))(this);
	}
};
