#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KMANDONPFOB.h"
#include "unitysdk/OLMHLPEEDHC.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define JAMEKFBFHLD_CEICENOGDCE_OFFSET UNITYSDK_OFFSET(0x1495F8B0)
#define JAMEKFBFHLD__CTOR_OFFSET UNITYSDK_OFFSET(0x1495F8A0)

inline static constexpr unsigned int JAMEKFBFHLD_TypeDefinitionIndex = 17315;

class JAMEKFBFHLD : public ::KMANDONPFOB
{
public:
	::System::Int32 JGEPCIMLLKM; // 0xA0

	::System::Void _ctor(::OLMHLPEEDHC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::OLMHLPEEDHC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JAMEKFBFHLD__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* CEICENOGDCE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JAMEKFBFHLD_CEICENOGDCE_OFFSET))(this);
	}
};
