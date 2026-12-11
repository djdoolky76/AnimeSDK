#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define SYSTEM_LOCALAPPCONTEXTSWITCHES_5B9301413B1CFE79_GET_ALLOWARBITRARYTYPEINSTANTIATION_OFFSET UNITYSDK_OFFSET(0x1478C000)

namespace System
{
	inline static constexpr unsigned int LocalAppContextSwitches_5B9301413B1CFE79_TypeDefinitionIndex = 54052;

	class LocalAppContextSwitches_5B9301413B1CFE79 : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_s_allowArbitraryTypeInstantiation()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LocalAppContextSwitches_5B9301413B1CFE79_TypeDefinitionIndex)->GetStaticField(0xA23C, 1);
		}

		static ::System::Boolean get_AllowArbitraryTypeInstantiation()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + SYSTEM_LOCALAPPCONTEXTSWITCHES_5B9301413B1CFE79_GET_ALLOWARBITRARYTYPEINSTANTIATION_OFFSET))();
		}
	};
}
