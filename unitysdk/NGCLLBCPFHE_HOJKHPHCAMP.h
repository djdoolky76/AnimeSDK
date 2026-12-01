#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NGCLLBCPFHE;
namespace System { class Action; }

#define NGCLLBCPFHE_HOJKHPHCAMP_FBLICLHCBHN_OFFSET UNITYSDK_OFFSET(0x132B7640)
#define NGCLLBCPFHE_HOJKHPHCAMP__CTOR_OFFSET UNITYSDK_OFFSET(0x132B7630)

inline static constexpr unsigned int NGCLLBCPFHE_HOJKHPHCAMP_TypeDefinitionIndex = 40968;

class NGCLLBCPFHE_HOJKHPHCAMP : public ::System::Object
{
public:
	::NGCLLBCPFHE* FNBOEMNMCMG; // 0x10
	::System::Action* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGCLLBCPFHE_HOJKHPHCAMP__CTOR_OFFSET))(this);
	}

	::System::Void FBLICLHCBHN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGCLLBCPFHE_HOJKHPHCAMP_FBLICLHCBHN_OFFSET))(this);
	}
};
