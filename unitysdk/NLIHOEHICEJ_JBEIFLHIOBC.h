#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PPNFMHFPDCO;

#define NLIHOEHICEJ_JBEIFLHIOBC_JODPCIFLHMG_OFFSET UNITYSDK_OFFSET(0x14EC6FF0)
#define NLIHOEHICEJ_JBEIFLHIOBC__CTOR_OFFSET UNITYSDK_OFFSET(0x14EC6FE0)

inline static constexpr unsigned int NLIHOEHICEJ_JBEIFLHIOBC_TypeDefinitionIndex = 39414;

class NLIHOEHICEJ_JBEIFLHIOBC : public ::System::Object
{
public:
	::PPNFMHFPDCO* PKIBMKHPGAN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_JBEIFLHIOBC__CTOR_OFFSET))(this);
	}

	::System::Boolean JODPCIFLHMG(::PPNFMHFPDCO* PKFFCPMDIIM)
	{
		return ((::System::Boolean(*)(::PVOID, ::PPNFMHFPDCO*))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_JBEIFLHIOBC_JODPCIFLHMG_OFFSET))(this, PKFFCPMDIIM);
	}
};
