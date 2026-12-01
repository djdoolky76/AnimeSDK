#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FHICIMEDKCI_1.h"
#include "unitysdk/GLFKNCJDLLD.h"
#include "unitysdk/System/ValueType.h"

#define KDEJGFEGHIK_LGOECBNLPOP_OFFSET UNITYSDK_OFFSET(0x7E88D0)
#define KDEJGFEGHIK__CTOR_OFFSET UNITYSDK_OFFSET(0x7E8820)

inline static constexpr unsigned int KDEJGFEGHIK_TypeDefinitionIndex = 42782;

struct alignas(8) KDEJGFEGHIK
{
	::System::Single PHJMDAFLPPL; // 0x10
	::FHICIMEDKCI_1<::System::Boolean> KMABFDJAMLO; // 0x14
	::FHICIMEDKCI_1<::GLFKNCJDLLD> LOHLHKBNGFB; // 0x1C

	::System::Void _ctor(::System::Single MKGFMOECJJN, ::FHICIMEDKCI_1<::System::Boolean> CDGAIJDKKCI, ::FHICIMEDKCI_1<::GLFKNCJDLLD> AOBHGIIKFPI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::FHICIMEDKCI_1<::System::Boolean>, ::FHICIMEDKCI_1<::GLFKNCJDLLD>))((::PBYTE)hIl2Cpp + KDEJGFEGHIK__CTOR_OFFSET))(this, MKGFMOECJJN, CDGAIJDKKCI, AOBHGIIKFPI);
	}

	::System::Void LGOECBNLPOP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDEJGFEGHIK_LGOECBNLPOP_OFFSET))(this);
	}
};
