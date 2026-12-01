#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IACDMKFJNCH;
namespace System { class Action; }

#define IACDMKFJNCH_NHJOGNMDMEO_OMJLOMBFMMI_OFFSET UNITYSDK_OFFSET(0x16581170)
#define IACDMKFJNCH_NHJOGNMDMEO__CTOR_OFFSET UNITYSDK_OFFSET(0x16581160)

inline static constexpr unsigned int IACDMKFJNCH_NHJOGNMDMEO_TypeDefinitionIndex = 53037;

class IACDMKFJNCH_NHJOGNMDMEO : public ::System::Object
{
public:
	::IACDMKFJNCH* FNBOEMNMCMG; // 0x10
	::System::Action* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_NHJOGNMDMEO__CTOR_OFFSET))(this);
	}

	::System::Void OMJLOMBFMMI(::System::Boolean OGNDEFLMDGO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IACDMKFJNCH_NHJOGNMDMEO_OMJLOMBFMMI_OFFSET))(this, OGNDEFLMDGO);
	}
};
