#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define PNPMLCKBDNI__CTOR_OFFSET UNITYSDK_OFFSET(0x801C10)

inline static constexpr unsigned int PNPMLCKBDNI_TypeDefinitionIndex = 93754;

struct alignas(4) PNPMLCKBDNI
{
	::System::Int32 KMNEBMFFNNG; // 0x10
	::System::Int32 PACEFOILGGI; // 0x14
	::System::Int32 NPDEIEOANEH; // 0x18

	::System::Void _ctor(::System::Int32 IDMFDBFPMMF, ::System::Int32 IKIAOMDGHDC, ::System::Int32 MBOOGBMAGBO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + PNPMLCKBDNI__CTOR_OFFSET))(this, IDMFDBFPMMF, IKIAOMDGHDC, MBOOGBMAGBO);
	}
};
