#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define MEJHNHHEKJE__CTOR_OFFSET UNITYSDK_OFFSET(0x7C53E0)

inline static constexpr unsigned int MEJHNHHEKJE_TypeDefinitionIndex = 93354;

struct alignas(4) MEJHNHHEKJE
{
	::System::Boolean LAIKDDNNCEH; // 0x10
	::System::Boolean COGJNNLJLEF; // 0x11
	::System::Byte _padding0[0x2];
	::System::Single EEFIIOFNCJK; // 0x14
	::System::Single EAGEMAEIDIG; // 0x18
	::System::Single CNDIGMDIDDB; // 0x1C
	::System::Single NJBNFCFJADB; // 0x20
	::System::Single ODMAICPMMIN; // 0x24
	::System::Single HEOMADEJIFL; // 0x28
	::System::Single KMIDDNMGAHL; // 0x2C
	::System::Single IJPFPNKIDIB; // 0x30
	::System::Single DCHFALHFBJF; // 0x34
	::System::Single CPMJGDJEPAB; // 0x38

	::System::Void _ctor(::System::Boolean LAIKDDNNCEH, ::System::Boolean COGJNNLJLEF, ::System::Single EEFIIOFNCJK, ::System::Single EAGEMAEIDIG, ::System::Single CNDIGMDIDDB, ::System::Single NJBNFCFJADB, ::System::Single ODMAICPMMIN, ::System::Single HEOMADEJIFL, ::System::Single KMIDDNMGAHL, ::System::Single IJPFPNKIDIB, ::System::Single DCHFALHFBJF, ::System::Single CPMJGDJEPAB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MEJHNHHEKJE__CTOR_OFFSET))(this, LAIKDDNNCEH, COGJNNLJLEF, EEFIIOFNCJK, EAGEMAEIDIG, CNDIGMDIDDB, NJBNFCFJADB, ODMAICPMMIN, HEOMADEJIFL, KMIDDNMGAHL, IJPFPNKIDIB, DCHFALHFBJF, CPMJGDJEPAB);
	}
};
