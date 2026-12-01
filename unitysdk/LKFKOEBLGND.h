#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class INBIFBBJNMN;
namespace System { class String; }

#define LKFKOEBLGND_ADDCHJNDMHF_OFFSET UNITYSDK_OFFSET(0x76F8D0)
#define LKFKOEBLGND__CTOR_OFFSET UNITYSDK_OFFSET(0x38E580)

inline static constexpr unsigned int LKFKOEBLGND_TypeDefinitionIndex = 62014;

struct alignas(8) LKFKOEBLGND
{
	::INBIFBBJNMN* GCEMHLDNCGE; // 0x10
	::System::String* GDNBCIDDGGF; // 0x18

	::System::Void _ctor(::INBIFBBJNMN* GCEMHLDNCGE, ::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::INBIFBBJNMN*, ::System::String*))((::PBYTE)hIl2Cpp + LKFKOEBLGND__CTOR_OFFSET))(this, GCEMHLDNCGE, GDNBCIDDGGF);
	}

	::System::Void ADDCHJNDMHF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKFKOEBLGND_ADDCHJNDMHF_OFFSET))(this);
	}
};
