#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PGPNJLGBBLH.h"
#include "unitysdk/System/Object.h"

#define CLEJHBCKCHD_PJKFMJMCOOP_OFFSET UNITYSDK_OFFSET(0x1F9C85E0)
#define CLEJHBCKCHD__CTOR_OFFSET UNITYSDK_OFFSET(0x1F9C85D0)

inline static constexpr unsigned int CLEJHBCKCHD_TypeDefinitionIndex = 97340;

class CLEJHBCKCHD : public ::System::Object
{
public:
	::PGPNJLGBBLH OMKBOFFIGMC; // 0x10
	::PGPNJLGBBLH LMEBPMKPFCN; // 0x1C
	::System::UInt64 CJPMNOBEJLE; // 0x28
	::PGPNJLGBBLH ELPIGBIIKML; // 0x30
	::PGPNJLGBBLH AADLGFICALL; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLEJHBCKCHD__CTOR_OFFSET))(this);
	}

	static ::CLEJHBCKCHD* PJKFMJMCOOP()
	{
		return ((::CLEJHBCKCHD*(*)())((::PBYTE)hIl2Cpp + CLEJHBCKCHD_PJKFMJMCOOP_OFFSET))();
	}
};
