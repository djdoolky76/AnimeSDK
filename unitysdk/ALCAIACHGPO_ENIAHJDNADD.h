#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ALCAIACHGPO_EIHHGCGIKOH;
class DEEBKGGBPBD;

#define ALCAIACHGPO_ENIAHJDNADD_LDDNILKPFID_OFFSET UNITYSDK_OFFSET(0x179C1180)
#define ALCAIACHGPO_ENIAHJDNADD_PGHPGEHAODB_OFFSET UNITYSDK_OFFSET(0x179C12B0)
#define ALCAIACHGPO_ENIAHJDNADD__CTOR_OFFSET UNITYSDK_OFFSET(0x179C1170)

inline static constexpr unsigned int ALCAIACHGPO_ENIAHJDNADD_TypeDefinitionIndex = 47529;

class ALCAIACHGPO_ENIAHJDNADD : public ::System::Object
{
public:
	::DEEBKGGBPBD* KLKNBHAAJOA; // 0x10
	::ALCAIACHGPO_EIHHGCGIKOH* JOKIHLJDNPP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALCAIACHGPO_ENIAHJDNADD__CTOR_OFFSET))(this);
	}

	::System::Void LDDNILKPFID()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALCAIACHGPO_ENIAHJDNADD_LDDNILKPFID_OFFSET))(this);
	}

	::System::Void PGHPGEHAODB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALCAIACHGPO_ENIAHJDNADD_PGHPGEHAODB_OFFSET))(this);
	}
};
