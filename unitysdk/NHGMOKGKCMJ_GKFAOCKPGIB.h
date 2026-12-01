#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NHGMOKGKCMJ_GKFAOCKPGIB_HPGGHPHGOHF.h"

namespace System { class String; }

#define NHGMOKGKCMJ_GKFAOCKPGIB_BLBJFNFOGOG_OFFSET UNITYSDK_OFFSET(0x76D690)
#define NHGMOKGKCMJ_GKFAOCKPGIB__CTOR_OFFSET UNITYSDK_OFFSET(0x43E1F0)

inline static constexpr unsigned int NHGMOKGKCMJ_GKFAOCKPGIB_TypeDefinitionIndex = 77446;

struct alignas(4) NHGMOKGKCMJ_GKFAOCKPGIB
{
	::System::IntPtr DBGHFAKCAPN; // 0x10

	::System::Void _ctor(::System::String* NEMKIJAJPDC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NHGMOKGKCMJ_GKFAOCKPGIB__CTOR_OFFSET))(this, NEMKIJAJPDC);
	}

	::NHGMOKGKCMJ_GKFAOCKPGIB_HPGGHPHGOHF BLBJFNFOGOG(::System::Int32 KBDIPAIAKNE, ::System::Int32 DLGOJJDJBOL)
	{
		return ((::NHGMOKGKCMJ_GKFAOCKPGIB_HPGGHPHGOHF(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NHGMOKGKCMJ_GKFAOCKPGIB_BLBJFNFOGOG_OFFSET))(this, KBDIPAIAKNE, DLGOJJDJBOL);
	}
};
