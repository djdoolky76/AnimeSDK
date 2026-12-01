#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define EOMNCKHDACP_KNLLEECEHIE_KICNEBEGNMK_OFFSET UNITYSDK_OFFSET(0x19B9F870)
#define EOMNCKHDACP_KNLLEECEHIE_MAODLJMNIAA_OFFSET UNITYSDK_OFFSET(0x19B9F820)
#define EOMNCKHDACP_KNLLEECEHIE__CTOR_OFFSET UNITYSDK_OFFSET(0x19B9F810)

inline static constexpr unsigned int EOMNCKHDACP_KNLLEECEHIE_TypeDefinitionIndex = 91080;

class EOMNCKHDACP_KNLLEECEHIE : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* DGCBEONNGCL; // 0x10
	::System::Action_1<::System::Boolean>* BMBJIEEFHLF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOMNCKHDACP_KNLLEECEHIE__CTOR_OFFSET))(this);
	}

	::System::Void MAODLJMNIAA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOMNCKHDACP_KNLLEECEHIE_MAODLJMNIAA_OFFSET))(this);
	}

	::System::Void KICNEBEGNMK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOMNCKHDACP_KNLLEECEHIE_KICNEBEGNMK_OFFSET))(this);
	}
};
