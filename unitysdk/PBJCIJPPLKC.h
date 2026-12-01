#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DBGIFKLFDBG.h"
#include "unitysdk/MoleMole/EUILayoutPlatform.h"
#include "unitysdk/System/ValueType.h"

#define PBJCIJPPLKC__CTOR_OFFSET UNITYSDK_OFFSET(0x870B60)

inline static constexpr unsigned int PBJCIJPPLKC_TypeDefinitionIndex = 74676;

struct alignas(4) PBJCIJPPLKC
{
	::System::Boolean JMFGHNJPHHL; // 0x10
	::System::Byte _padding0[0x3];
	::MoleMole::EUILayoutPlatform NOLONGFLJFD; // 0x14
	::System::Boolean OJPIMIEMAFI; // 0x18
	::System::Byte _padding1[0x3];
	::DBGIFKLFDBG AHNCBLPPDKA; // 0x1C
	::System::Boolean FABBBHGPDGE; // 0x20
	::System::Boolean PFAOAPOFACJ; // 0x21
	::System::Boolean IGEOHAMCHAK; // 0x22
	::System::Boolean ALLMELKCAII; // 0x23
	::System::Boolean CJBKKCLEHFC; // 0x24

	::System::Void _ctor(::System::Boolean HMHGDJJCJCA, ::MoleMole::EUILayoutPlatform FFPNKJODFLP, ::System::Boolean LNONMCHLKKB, ::DBGIFKLFDBG FPLPHFFAKAH, ::System::Boolean HJDJMNNNABP, ::System::Boolean HNKENMDDBIC, ::System::Boolean MPKMIGIJBNJ, ::System::Boolean BAFDCKIGJPF, ::System::Boolean KOOOGHMFKDD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::MoleMole::EUILayoutPlatform, ::System::Boolean, ::DBGIFKLFDBG, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + PBJCIJPPLKC__CTOR_OFFSET))(this, HMHGDJJCJCA, FFPNKJODFLP, LNONMCHLKKB, FPLPHFFAKAH, HJDJMNNNABP, HNKENMDDBIC, MPKMIGIJBNJ, BAFDCKIGJPF, KOOOGHMFKDD);
	}
};
