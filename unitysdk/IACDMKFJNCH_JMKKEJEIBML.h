#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define IACDMKFJNCH_JMKKEJEIBML_BIPDFGFIFEE_OFFSET UNITYSDK_OFFSET(0x18B29300)
#define IACDMKFJNCH_JMKKEJEIBML__CTOR_OFFSET UNITYSDK_OFFSET(0x18B292F0)

inline static constexpr unsigned int IACDMKFJNCH_JMKKEJEIBML_TypeDefinitionIndex = 53021;

class IACDMKFJNCH_JMKKEJEIBML : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_JMKKEJEIBML__CTOR_OFFSET))(this);
	}

	::System::Void BIPDFGFIFEE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_JMKKEJEIBML_BIPDFGFIFEE_OFFSET))(this);
	}
};
