#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define OMMEJEBCMNI__CTOR_OFFSET UNITYSDK_OFFSET(0x7B4C70)

inline static constexpr unsigned int OMMEJEBCMNI_TypeDefinitionIndex = 43113;

struct alignas(4) OMMEJEBCMNI
{
	::System::Boolean KJCKIAILIOH; // 0x10
	::System::Boolean NGAOFLCABLJ; // 0x11
	::System::Boolean ABCIMNKMENE; // 0x12
	::System::Boolean FLIABPCNFIM; // 0x13
	::System::Boolean HOJIEBKCDDO; // 0x14
	::System::Boolean MEAHMIOGNMP; // 0x15
	::System::Boolean BDEDIDGHNHL; // 0x16
	::System::Boolean PDKJPCCBECG; // 0x17

	::System::Void _ctor(::System::Boolean BKIJFDGLCLD, ::System::Boolean OKHEHOAKMFM, ::System::Boolean ENPALICCDAM, ::System::Boolean JCPLDLELOKB, ::System::Boolean LJCNDLFCAOE, ::System::Boolean LGEFKCFMKCB, ::System::Boolean FDAOJNDBDIE, ::System::Boolean IOKOONPFMEO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + OMMEJEBCMNI__CTOR_OFFSET))(this, BKIJFDGLCLD, OKHEHOAKMFM, ENPALICCDAM, JCPLDLELOKB, LJCNDLFCAOE, LGEFKCFMKCB, FDAOJNDBDIE, IOKOONPFMEO);
	}
};
