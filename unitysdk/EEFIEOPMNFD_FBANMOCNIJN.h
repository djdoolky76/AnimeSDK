#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EEFIEOPMNFD;
class MBLAONIOEMA;

#define EEFIEOPMNFD_FBANMOCNIJN__CTOR_OFFSET UNITYSDK_OFFSET(0x160FD230)

inline static constexpr unsigned int EEFIEOPMNFD_FBANMOCNIJN_TypeDefinitionIndex = 50003;

class EEFIEOPMNFD_FBANMOCNIJN : public ::System::Object
{
public:
	::EEFIEOPMNFD* FNBOEMNMCMG; // 0x10
	::MBLAONIOEMA* GPMPDIGCOMM; // 0x18
	::MBLAONIOEMA* KNIJMGMHKNA; // 0x20
	::System::Int32 HIHDKOEJMMJ; // 0x28
	::System::Int32 DJBALKAHCPK; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEFIEOPMNFD_FBANMOCNIJN__CTOR_OFFSET))(this);
	}
};
