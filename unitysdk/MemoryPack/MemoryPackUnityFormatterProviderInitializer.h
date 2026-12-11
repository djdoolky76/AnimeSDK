#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MEMORYPACK_MEMORYPACKUNITYFORMATTERPROVIDERINITIALIZER_REGISTERINITIALFORMATTERS_OFFSET UNITYSDK_OFFSET(0x13D12A50)

namespace MemoryPack
{
	inline static constexpr unsigned int MemoryPackUnityFormatterProviderInitializer_TypeDefinitionIndex = 61694;

	class MemoryPackUnityFormatterProviderInitializer : public ::System::Object
	{
	public:
		static ::System::Void RegisterInitialFormatters()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKUNITYFORMATTERPROVIDERINITIALIZER_REGISTERINITIALFORMATTERS_OFFSET))();
		}
	};
}
