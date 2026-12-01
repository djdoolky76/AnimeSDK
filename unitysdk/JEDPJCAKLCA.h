#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PDNDIKEIPIO.h"
#include "unitysdk/System/Object.h"

class MFADKANMGKI;

#define JEDPJCAKLCA_CBHOPICKMAF_OFFSET UNITYSDK_OFFSET(0x19C27840)
#define JEDPJCAKLCA__CTOR_OFFSET UNITYSDK_OFFSET(0x19C27830)

inline static constexpr unsigned int JEDPJCAKLCA_TypeDefinitionIndex = 65876;

class JEDPJCAKLCA : public ::System::Object
{
public:
	::MFADKANMGKI* JMLMKCIKLAN; // 0x10
	::PDNDIKEIPIO JCNLBDIMBEC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEDPJCAKLCA__CTOR_OFFSET))(this);
	}

	::PDNDIKEIPIO CBHOPICKMAF()
	{
		return ((::PDNDIKEIPIO(*)(::PVOID))((::PBYTE)hIl2Cpp + JEDPJCAKLCA_CBHOPICKMAF_OFFSET))(this);
	}
};
