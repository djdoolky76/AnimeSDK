#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define JDDMEGEJELF__CTOR_OFFSET UNITYSDK_OFFSET(0x163B0240)

inline static constexpr unsigned int JDDMEGEJELF_TypeDefinitionIndex = 48708;

class JDDMEGEJELF : public ::System::Object
{
public:
	::System::String* BECOOIFKMGP; // 0x10
	::System::Boolean OJHNMLJEIFK; // 0x18
	::System::Boolean IFHMNDJFEAE; // 0x19
	::System::Boolean NMIBICMMKMF; // 0x1A
	::System::Boolean ACLPFNKHEDP; // 0x1B

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDDMEGEJELF__CTOR_OFFSET))(this);
	}
};
