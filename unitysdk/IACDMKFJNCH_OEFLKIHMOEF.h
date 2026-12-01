#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IACDMKFJNCH;
namespace System { class Action; }

#define IACDMKFJNCH_OEFLKIHMOEF_LJHPLMKODLL_OFFSET UNITYSDK_OFFSET(0x18B29430)
#define IACDMKFJNCH_OEFLKIHMOEF__CTOR_OFFSET UNITYSDK_OFFSET(0x18B29420)

inline static constexpr unsigned int IACDMKFJNCH_OEFLKIHMOEF_TypeDefinitionIndex = 53007;

class IACDMKFJNCH_OEFLKIHMOEF : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::IACDMKFJNCH* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_OEFLKIHMOEF__CTOR_OFFSET))(this);
	}

	::System::Void LJHPLMKODLL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_OEFLKIHMOEF_LJHPLMKODLL_OFFSET))(this);
	}
};
