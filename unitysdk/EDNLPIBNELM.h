#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define EDNLPIBNELM__CTOR_OFFSET UNITYSDK_OFFSET(0x154B97B0)

inline static constexpr unsigned int EDNLPIBNELM_TypeDefinitionIndex = 76292;

class EDNLPIBNELM : public ::System::Object
{
public:
	::System::Single MKGFMOECJJN; // 0x10
	::System::Single DHLDLAPMCFI; // 0x14
	::System::Boolean JFJPFOADJIH; // 0x18
	::System::Boolean NNKBJJEIMOG; // 0x19
	::System::Byte _padding0[0x2];
	::System::Int32 LOGLKAEPNIM; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDNLPIBNELM__CTOR_OFFSET))(this);
	}
};
