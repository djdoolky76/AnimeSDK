#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define LBIIPJOKLJG_KCDHNDICAHO_DHNGCPMJJHA_OFFSET UNITYSDK_OFFSET(0x17F5AF30)
#define LBIIPJOKLJG_KCDHNDICAHO__CTOR_OFFSET UNITYSDK_OFFSET(0x17F5AF20)

inline static constexpr unsigned int LBIIPJOKLJG_KCDHNDICAHO_TypeDefinitionIndex = 48181;

class LBIIPJOKLJG_KCDHNDICAHO : public ::System::Object
{
public:
	::System::Action* KDIGOLHHNFB; // 0x10
	::System::Action* CJOMFDLAFLI; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBIIPJOKLJG_KCDHNDICAHO__CTOR_OFFSET))(this);
	}

	::System::Void DHNGCPMJJHA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBIIPJOKLJG_KCDHNDICAHO_DHNGCPMJJHA_OFFSET))(this);
	}
};
