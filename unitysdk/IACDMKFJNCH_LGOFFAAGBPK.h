#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define IACDMKFJNCH_LGOFFAAGBPK_KGJOBKFIMPD_OFFSET UNITYSDK_OFFSET(0x18B29320)
#define IACDMKFJNCH_LGOFFAAGBPK__CTOR_OFFSET UNITYSDK_OFFSET(0x18B29310)

inline static constexpr unsigned int IACDMKFJNCH_LGOFFAAGBPK_TypeDefinitionIndex = 53009;

class IACDMKFJNCH_LGOFFAAGBPK : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_LGOFFAAGBPK__CTOR_OFFSET))(this);
	}

	::System::Void KGJOBKFIMPD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_LGOFFAAGBPK_KGJOBKFIMPD_OFFSET))(this);
	}
};
