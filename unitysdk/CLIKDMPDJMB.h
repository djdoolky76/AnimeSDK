#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define CLIKDMPDJMB__CTOR_OFFSET UNITYSDK_OFFSET(0x1961EAA0)

inline static constexpr unsigned int CLIKDMPDJMB_TypeDefinitionIndex = 93915;

class CLIKDMPDJMB : public ::System::Object
{
public:
	::System::Action* BENOCJOMOGE; // 0x10
	::System::Boolean KFEJCGCGEBJ; // 0x18
	::System::Boolean EGHGPHLBPDA; // 0x19
	::System::Boolean IGAGDLJDHFD; // 0x1A
	::System::Boolean DIINOLKKBBF; // 0x1B
	::System::Int32 JGEPCIMLLKM; // 0x1C
	::System::UInt32 OAEODFBHFPO; // 0x20
	::System::Boolean KDPBAGKCEOM; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLIKDMPDJMB__CTOR_OFFSET))(this);
	}
};
