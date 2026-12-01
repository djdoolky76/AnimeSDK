#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BGHBNEMGPFO.h"
#include "unitysdk/System/Object.h"

#define KEFMPJDNLJD_JMILEKNMNFJ_OFFSET UNITYSDK_OFFSET(0x1B81F130)
#define KEFMPJDNLJD__CTOR_OFFSET UNITYSDK_OFFSET(0x1B81F140)

inline static constexpr unsigned int KEFMPJDNLJD_TypeDefinitionIndex = 52552;

class KEFMPJDNLJD : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEFMPJDNLJD__CTOR_OFFSET))(this);
	}

	::BGHBNEMGPFO JMILEKNMNFJ()
	{
		return ((::BGHBNEMGPFO(*)(::PVOID))((::PBYTE)hIl2Cpp + KEFMPJDNLJD_JMILEKNMNFJ_OFFSET))(this);
	}
};
