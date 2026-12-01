#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define LMPOBFDEKGF_EOFBNEHNPHC_IIGEGJKFPHJ_OFFSET UNITYSDK_OFFSET(0x131D0980)
#define LMPOBFDEKGF_EOFBNEHNPHC__CTOR_OFFSET UNITYSDK_OFFSET(0x131D0970)

inline static constexpr unsigned int LMPOBFDEKGF_EOFBNEHNPHC_TypeDefinitionIndex = 46250;

class LMPOBFDEKGF_EOFBNEHNPHC : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::System::Int32 DDPCDFPOLCL; // 0x18
	::System::Boolean BJCIFNOEJLJ; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMPOBFDEKGF_EOFBNEHNPHC__CTOR_OFFSET))(this);
	}

	::System::Void IIGEGJKFPHJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMPOBFDEKGF_EOFBNEHNPHC_IIGEGJKFPHJ_OFFSET))(this);
	}
};
