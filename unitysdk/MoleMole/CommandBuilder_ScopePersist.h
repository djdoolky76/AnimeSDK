#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define MOLEMOLE_COMMANDBUILDER_SCOPEPERSIST_DISPOSE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

namespace MoleMole
{
	inline static constexpr unsigned int CommandBuilder_ScopePersist_TypeDefinitionIndex = 38128;

	struct alignas(4) CommandBuilder_ScopePersist
	{
		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_COMMANDBUILDER_SCOPEPERSIST_DISPOSE_OFFSET))(this);
		}
	};
}
