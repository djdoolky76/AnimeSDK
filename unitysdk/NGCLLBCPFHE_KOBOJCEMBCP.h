#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NGCLLBCPFHE;
namespace System { class Action; }

#define NGCLLBCPFHE_KOBOJCEMBCP_BOCJGFFIFFH_OFFSET UNITYSDK_OFFSET(0x13551DC0)
#define NGCLLBCPFHE_KOBOJCEMBCP__CTOR_OFFSET UNITYSDK_OFFSET(0x13551DB0)

inline static constexpr unsigned int NGCLLBCPFHE_KOBOJCEMBCP_TypeDefinitionIndex = 40965;

class NGCLLBCPFHE_KOBOJCEMBCP : public ::System::Object
{
public:
	::NGCLLBCPFHE* FNBOEMNMCMG; // 0x10
	::System::Action* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGCLLBCPFHE_KOBOJCEMBCP__CTOR_OFFSET))(this);
	}

	::System::Void BOCJGFFIFFH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGCLLBCPFHE_KOBOJCEMBCP_BOCJGFFIFFH_OFFSET))(this);
	}
};
