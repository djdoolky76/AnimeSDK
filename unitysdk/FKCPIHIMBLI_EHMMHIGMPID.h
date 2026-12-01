#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define FKCPIHIMBLI_EHMMHIGMPID__CTOR_OFFSET UNITYSDK_OFFSET(0x1BFCB840)

inline static constexpr unsigned int FKCPIHIMBLI_EHMMHIGMPID_TypeDefinitionIndex = 73825;

class FKCPIHIMBLI_EHMMHIGMPID : public ::System::Object
{
public:
	// static const ::System::Single JLLHCBGDPEN; // 0x0
	::System::String* NEHFAGBKHOA; // 0x10
	::System::String* OLAMCNDLFDE; // 0x18
	::System::String* BEMMNOFDHHK; // 0x20

	::System::Void _ctor(::System::String* AJELJLOFBFO, ::System::String* MOBBEFMCAAP, ::System::String* PBEOKLMHAIE)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + FKCPIHIMBLI_EHMMHIGMPID__CTOR_OFFSET))(this, AJELJLOFBFO, MOBBEFMCAAP, PBEOKLMHAIE);
	}
};
