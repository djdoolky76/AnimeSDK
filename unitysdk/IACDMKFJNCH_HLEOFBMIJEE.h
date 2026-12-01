#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define IACDMKFJNCH_HLEOFBMIJEE_IIPECNFPDDI_OFFSET UNITYSDK_OFFSET(0x13C55CF0)
#define IACDMKFJNCH_HLEOFBMIJEE__CTOR_OFFSET UNITYSDK_OFFSET(0x13C4FD70)

inline static constexpr unsigned int IACDMKFJNCH_HLEOFBMIJEE_TypeDefinitionIndex = 53032;

class IACDMKFJNCH_HLEOFBMIJEE : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_HLEOFBMIJEE__CTOR_OFFSET))(this);
	}

	::System::Void IIPECNFPDDI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_HLEOFBMIJEE_IIPECNFPDDI_OFFSET))(this);
	}
};
