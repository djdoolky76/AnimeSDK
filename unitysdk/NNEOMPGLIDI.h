#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BGHBNEMGPFO.h"
#include "unitysdk/System/Object.h"

#define NNEOMPGLIDI_JMILEKNMNFJ_OFFSET UNITYSDK_OFFSET(0x107E4E40)
#define NNEOMPGLIDI__CTOR_OFFSET UNITYSDK_OFFSET(0x107E4E50)

inline static constexpr unsigned int NNEOMPGLIDI_TypeDefinitionIndex = 71255;

class NNEOMPGLIDI : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNEOMPGLIDI__CTOR_OFFSET))(this);
	}

	::BGHBNEMGPFO JMILEKNMNFJ()
	{
		return ((::BGHBNEMGPFO(*)(::PVOID))((::PBYTE)hIl2Cpp + NNEOMPGLIDI_JMILEKNMNFJ_OFFSET))(this);
	}
};
