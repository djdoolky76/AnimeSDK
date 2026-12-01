#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GDFBABAHFHJ.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GCODNPGPFCF.h"

#define OJNKPKLKEBH_JLCDDPHOIIB_OFFSET UNITYSDK_OFFSET(0x8A1380)
#define OJNKPKLKEBH__CTOR_OFFSET UNITYSDK_OFFSET(0x3F1280)

inline static constexpr unsigned int OJNKPKLKEBH_TypeDefinitionIndex = 67937;

struct alignas(4) OJNKPKLKEBH
{
	::GDFBABAHFHJ BOFAPENPOJJ; // 0x10
	::System::Int32 PHGDNDLOHDC; // 0x14
	::System::Boolean JDNNGNBNCEP; // 0x18

	::System::Void _ctor(::GDFBABAHFHJ HCGGMJNGEEJ, ::System::Int32 FBPLCOCIMIC, ::System::Boolean GCBKHEFBDLE)
	{
		return ((::System::Void(*)(::PVOID, ::GDFBABAHFHJ, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + OJNKPKLKEBH__CTOR_OFFSET))(this, HCGGMJNGEEJ, FBPLCOCIMIC, GCBKHEFBDLE);
	}

	::GCODNPGPFCF JLCDDPHOIIB()
	{
		return ((::GCODNPGPFCF(*)(::PVOID))((::PBYTE)hIl2Cpp + OJNKPKLKEBH_JLCDDPHOIIB_OFFSET))(this);
	}
};
