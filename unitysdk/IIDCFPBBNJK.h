#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define IIDCFPBBNJK_MLJONBMPIOD_OFFSET UNITYSDK_OFFSET(0x14BDDEA0)
#define IIDCFPBBNJK__CTOR_OFFSET UNITYSDK_OFFSET(0x14BDDE90)

inline static constexpr unsigned int IIDCFPBBNJK_TypeDefinitionIndex = 84613;

class IIDCFPBBNJK : public ::System::Object
{
public:
	::System::Action* BIBMOLBLCLK; // 0x10
	::System::Boolean AAKAGFLLLHL; // 0x18

	::System::Void _ctor(::System::Action* NPGIBAFLJDM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + IIDCFPBBNJK__CTOR_OFFSET))(this, NPGIBAFLJDM);
	}

	::System::Void MLJONBMPIOD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIDCFPBBNJK_MLJONBMPIOD_OFFSET))(this);
	}
};
