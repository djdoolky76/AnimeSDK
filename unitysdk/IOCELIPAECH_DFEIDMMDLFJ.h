#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JCLOKDEPJPI;

#define IOCELIPAECH_DFEIDMMDLFJ_IFHFMLDMABM_OFFSET UNITYSDK_OFFSET(0x160B8080)
#define IOCELIPAECH_DFEIDMMDLFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x160B7FD0)

inline static constexpr unsigned int IOCELIPAECH_DFEIDMMDLFJ_TypeDefinitionIndex = 40660;

class IOCELIPAECH_DFEIDMMDLFJ : public ::System::Object
{
public:
	::JCLOKDEPJPI* APELCAONLPH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOCELIPAECH_DFEIDMMDLFJ__CTOR_OFFSET))(this);
	}

	::System::Void IFHFMLDMABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOCELIPAECH_DFEIDMMDLFJ_IFHFMLDMABM_OFFSET))(this);
	}
};
