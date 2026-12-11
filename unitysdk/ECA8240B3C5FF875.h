#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define ECA8240B3C5FF875_B847A6E1FE89F184_OFFSET UNITYSDK_OFFSET(0xA0EA870)
#define ECA8240B3C5FF875_FF7C708C49D935A8_OFFSET UNITYSDK_OFFSET(0xA0EA730)
#define ECA8240B3C5FF875__CTOR_OFFSET UNITYSDK_OFFSET(0xA0EA860)

inline static constexpr unsigned int ECA8240B3C5FF875_TypeDefinitionIndex = 23829;

class ECA8240B3C5FF875 : public ::System::Object
{
public:
	::System::Action* F11A4C2559105619; // 0x10
	::System::Boolean FD9D1046161EDB1B; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECA8240B3C5FF875__CTOR_OFFSET))(this);
	}

	::System::Boolean FF7C708C49D935A8(::System::Action* F0B009E01F7B94EC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + ECA8240B3C5FF875_FF7C708C49D935A8_OFFSET))(this, F0B009E01F7B94EC);
	}

	::System::Void B847A6E1FE89F184()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECA8240B3C5FF875_B847A6E1FE89F184_OFFSET))(this);
	}
};
