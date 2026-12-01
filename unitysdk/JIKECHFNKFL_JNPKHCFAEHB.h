#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JCDKDPFBJEG;
class JIKECHFNKFL_BIBLBEBJPOD;

#define JIKECHFNKFL_JNPKHCFAEHB_ILPCIFNDMPL_OFFSET UNITYSDK_OFFSET(0x165CB8F0)
#define JIKECHFNKFL_JNPKHCFAEHB__CTOR_OFFSET UNITYSDK_OFFSET(0x165CB8E0)

inline static constexpr unsigned int JIKECHFNKFL_JNPKHCFAEHB_TypeDefinitionIndex = 57401;

class JIKECHFNKFL_JNPKHCFAEHB : public ::System::Object
{
public:
	::JCDKDPFBJEG* ILMBBAJJKMH; // 0x10
	::JIKECHFNKFL_BIBLBEBJPOD* JOKIHLJDNPP; // 0x18
	::System::Boolean OEENDHLJODF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKECHFNKFL_JNPKHCFAEHB__CTOR_OFFSET))(this);
	}

	::System::Void ILPCIFNDMPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKECHFNKFL_JNPKHCFAEHB_ILPCIFNDMPL_OFFSET))(this);
	}
};
