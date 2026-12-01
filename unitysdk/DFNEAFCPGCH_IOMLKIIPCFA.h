#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NAGCBOMMPKL.h"
#include "unitysdk/System/Object.h"

class DFNEAFCPGCH;

#define DFNEAFCPGCH_IOMLKIIPCFA_ONNDOEBBFDF_OFFSET UNITYSDK_OFFSET(0x19A0DC80)
#define DFNEAFCPGCH_IOMLKIIPCFA__CTOR_OFFSET UNITYSDK_OFFSET(0x19A0DC70)

inline static constexpr unsigned int DFNEAFCPGCH_IOMLKIIPCFA_TypeDefinitionIndex = 76759;

class DFNEAFCPGCH_IOMLKIIPCFA : public ::System::Object
{
public:
	::DFNEAFCPGCH* FNBOEMNMCMG; // 0x10
	::NAGCBOMMPKL DKGIAAKCDAO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFNEAFCPGCH_IOMLKIIPCFA__CTOR_OFFSET))(this);
	}

	::System::Void ONNDOEBBFDF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFNEAFCPGCH_IOMLKIIPCFA_ONNDOEBBFDF_OFFSET))(this);
	}
};
