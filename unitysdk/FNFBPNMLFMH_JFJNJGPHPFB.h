#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define FNFBPNMLFMH_JFJNJGPHPFB_KLDEAMKLMJE_OFFSET UNITYSDK_OFFSET(0x1BFD3940)
#define FNFBPNMLFMH_JFJNJGPHPFB__CTOR_OFFSET UNITYSDK_OFFSET(0x1BFD3930)

inline static constexpr unsigned int FNFBPNMLFMH_JFJNJGPHPFB_TypeDefinitionIndex = 48005;

class FNFBPNMLFMH_JFJNJGPHPFB : public ::System::Object
{
public:
	::System::Action* JKGJEKLOFJI; // 0x10
	::System::Action* KDIGOLHHNFB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNFBPNMLFMH_JFJNJGPHPFB__CTOR_OFFSET))(this);
	}

	::System::Void KLDEAMKLMJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNFBPNMLFMH_JFJNJGPHPFB_KLDEAMKLMJE_OFFSET))(this);
	}
};
