#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define JJMCCMNBLDA__CTOR_OFFSET UNITYSDK_OFFSET(0xFED2730)

inline static constexpr unsigned int JJMCCMNBLDA_TypeDefinitionIndex = 48614;

class JJMCCMNBLDA : public ::System::Object
{
public:
	::System::String* FCBHNNGBKCO; // 0x10
	::System::Boolean PJBIMPFKHBM; // 0x18
	::System::Byte _padding0[0x3];
	::System::Single FCFOHCHEPJD; // 0x1C

	::System::Void _ctor(::System::Boolean EAFKJFBEOGC, ::System::Single LLKGOOMFLCC, ::System::String* GHEDACIPNMI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + JJMCCMNBLDA__CTOR_OFFSET))(this, EAFKJFBEOGC, LLKGOOMFLCC, GHEDACIPNMI);
	}
};
