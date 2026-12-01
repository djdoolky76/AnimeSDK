#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Nap::NapECS { class EcsFilter; }

#define EFCNNKFFPJD__CTOR_OFFSET UNITYSDK_OFFSET(0x38A570)

inline static constexpr unsigned int EFCNNKFFPJD_TypeDefinitionIndex = 74791;

struct alignas(8) EFCNNKFFPJD
{
	::Nap::NapECS::EcsFilter* MDBPPDPNHFB; // 0x10
	::System::Boolean EBFLKDDHCOH; // 0x18

	::System::Void _ctor(::Nap::NapECS::EcsFilter* FKJFAOOCMMJ, ::System::Boolean MDKLBINCMAG)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsFilter*, ::System::Boolean))((::PBYTE)hIl2Cpp + EFCNNKFFPJD__CTOR_OFFSET))(this, FKJFAOOCMMJ, MDKLBINCMAG);
	}
};
