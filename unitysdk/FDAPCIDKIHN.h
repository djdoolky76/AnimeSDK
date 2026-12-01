#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MCFPLNCKLEC.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define FDAPCIDKIHN_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x84D990)
#define FDAPCIDKIHN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x84D980)
#define FDAPCIDKIHN__CTOR_1_OFFSET UNITYSDK_OFFSET(0x732250)
#define FDAPCIDKIHN__CTOR_OFFSET UNITYSDK_OFFSET(0x84D960)

inline static constexpr unsigned int FDAPCIDKIHN_TypeDefinitionIndex = 50006;

struct alignas(8) FDAPCIDKIHN
{
	::MCFPLNCKLEC PFAJIJLOCEI; // 0x10
	::System::Byte _padding0[0x4];
	::System::String* OCJKJCLDNII; // 0x18
	::System::String* GKFGKKKHEHN; // 0x20
	::System::String* IHJIJCEIEDB; // 0x28

	::System::Void _ctor(::MCFPLNCKLEC PFAJIJLOCEI)
	{
		return ((::System::Void(*)(::PVOID, ::MCFPLNCKLEC))((::PBYTE)hIl2Cpp + FDAPCIDKIHN__CTOR_OFFSET))(this, PFAJIJLOCEI);
	}

	::System::Void _ctor_1(::MCFPLNCKLEC PFAJIJLOCEI, ::System::String* IPPLCNJFJJE, ::System::String* GKFGKKKHEHN, ::System::String* IHJIJCEIEDB)
	{
		return ((::System::Void(*)(::PVOID, ::MCFPLNCKLEC, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + FDAPCIDKIHN__CTOR_1_OFFSET))(this, PFAJIJLOCEI, IPPLCNJFJJE, GKFGKKKHEHN, IHJIJCEIEDB);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDAPCIDKIHN_TOSTRING_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDAPCIDKIHN_BAFJFFOCDAC_OFFSET))(this);
	}
};
