#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define IACDMKFJNCH_IDGIDGNAJMB_MOIOGHLAIFH_OFFSET UNITYSDK_OFFSET(0x1C7198B0)
#define IACDMKFJNCH_IDGIDGNAJMB__CTOR_OFFSET UNITYSDK_OFFSET(0x1C7198A0)

inline static constexpr unsigned int IACDMKFJNCH_IDGIDGNAJMB_TypeDefinitionIndex = 53011;

class IACDMKFJNCH_IDGIDGNAJMB : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_IDGIDGNAJMB__CTOR_OFFSET))(this);
	}

	::System::Void MOIOGHLAIFH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_IDGIDGNAJMB_MOIOGHLAIFH_OFFSET))(this);
	}
};
