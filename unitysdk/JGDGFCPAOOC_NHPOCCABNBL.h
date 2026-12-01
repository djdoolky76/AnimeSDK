#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define JGDGFCPAOOC_NHPOCCABNBL_NKPPGOCMCGG_OFFSET UNITYSDK_OFFSET(0x18EF7220)
#define JGDGFCPAOOC_NHPOCCABNBL__CTOR_OFFSET UNITYSDK_OFFSET(0x18EF7210)

inline static constexpr unsigned int JGDGFCPAOOC_NHPOCCABNBL_TypeDefinitionIndex = 48254;

class JGDGFCPAOOC_NHPOCCABNBL : public ::System::Object
{
public:
	::System::Action* GDNNCNNHOIB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGDGFCPAOOC_NHPOCCABNBL__CTOR_OFFSET))(this);
	}

	::System::Void NKPPGOCMCGG(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JGDGFCPAOOC_NHPOCCABNBL_NKPPGOCMCGG_OFFSET))(this, BCEPDKEODDN);
	}
};
