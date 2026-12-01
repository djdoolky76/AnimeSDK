#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define EEPIMPHKHCB__CTOR_OFFSET UNITYSDK_OFFSET(0x879860)

inline static constexpr unsigned int EEPIMPHKHCB_TypeDefinitionIndex = 86397;

struct alignas(4) EEPIMPHKHCB
{
	::System::Boolean BDEDIDGHNHL; // 0x10
	::System::Boolean FLIABPCNFIM; // 0x11
	::System::Boolean HOJIEBKCDDO; // 0x12
	::System::Boolean MEAHMIOGNMP; // 0x13
	::System::Boolean PDKJPCCBECG; // 0x14

	::System::Void _ctor(::System::Boolean JCPLDLELOKB, ::System::Boolean FDAOJNDBDIE, ::System::Boolean LJCNDLFCAOE, ::System::Boolean LGEFKCFMKCB, ::System::Boolean IOKOONPFMEO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + EEPIMPHKHCB__CTOR_OFFSET))(this, JCPLDLELOKB, FDAOJNDBDIE, LJCNDLFCAOE, LGEFKCFMKCB, IOKOONPFMEO);
	}
};
