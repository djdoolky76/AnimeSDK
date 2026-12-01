#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OAABJBPHHHF.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define KOHAKJMBICN_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x7BCA10)
#define KOHAKJMBICN_HNDMMMDJLKF_OFFSET UNITYSDK_OFFSET(0x7BCAB0)
#define KOHAKJMBICN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7BCA00)

inline static constexpr unsigned int KOHAKJMBICN_TypeDefinitionIndex = 84474;

struct alignas(4) KOHAKJMBICN
{
	::System::Double GODHLIEOMOH; // 0x10
	::System::Double GKFPKBDBOAL; // 0x18
	::System::Double EANHLMEBIHD; // 0x20
	::System::Double MICOLPCOLFL; // 0x28
	::System::Double ALFHGPEKOOM; // 0x30
	::System::Double JCCKDPAPCIE; // 0x38
	::System::Double LAKMCIDFEOJ; // 0x40

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KOHAKJMBICN_TOSTRING_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KOHAKJMBICN_BAFJFFOCDAC_OFFSET))(this);
	}

	::OAABJBPHHHF HNDMMMDJLKF(::System::Double NJDHJNHINPA)
	{
		return ((::OAABJBPHHHF(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + KOHAKJMBICN_HNDMMMDJLKF_OFFSET))(this, NJDHJNHINPA);
	}
};
