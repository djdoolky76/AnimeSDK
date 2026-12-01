#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class INAOGJJPBIB_DDINBIIEJJK;
class LJODIIKEIDD;

#define HILIMMJBNNO_OHBPHBKPFHD_LGEBEIJIIOE_OFFSET UNITYSDK_OFFSET(0x188C5510)
#define HILIMMJBNNO_OHBPHBKPFHD__CTOR_OFFSET UNITYSDK_OFFSET(0x188C5500)

inline static constexpr unsigned int HILIMMJBNNO_OHBPHBKPFHD_TypeDefinitionIndex = 91688;

class HILIMMJBNNO_OHBPHBKPFHD : public ::System::Object
{
public:
	::LJODIIKEIDD* CJGGJLHOJOI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HILIMMJBNNO_OHBPHBKPFHD__CTOR_OFFSET))(this);
	}

	::System::Boolean LGEBEIJIIOE(::INAOGJJPBIB_DDINBIIEJJK* KMNMBHBFMAD)
	{
		return ((::System::Boolean(*)(::PVOID, ::INAOGJJPBIB_DDINBIIEJJK*))((::PBYTE)hIl2Cpp + HILIMMJBNNO_OHBPHBKPFHD_LGEBEIJIIOE_OFFSET))(this, KMNMBHBFMAD);
	}
};
