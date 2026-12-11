#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal { class CSMFallbackConfigChain; }
namespace Amazon::Util::Internal { class IEnvironmentVariableRetriever; }

#define AMAZON_RUNTIME_INTERNAL_ENVIRONMENTVARIABLECSMCONFIGS_GET_ENVIRONMENTRETRIEVER_OFFSET UNITYSDK_OFFSET(0xD648A70)
#define AMAZON_RUNTIME_INTERNAL_ENVIRONMENTVARIABLECSMCONFIGS_SETUPCONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD6484C0)
#define AMAZON_RUNTIME_INTERNAL_ENVIRONMENTVARIABLECSMCONFIGS_SET_ENVIRONMENTRETRIEVER_OFFSET UNITYSDK_OFFSET(0xD6484B0)
#define AMAZON_RUNTIME_INTERNAL_ENVIRONMENTVARIABLECSMCONFIGS__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD615B40)
#define AMAZON_RUNTIME_INTERNAL_ENVIRONMENTVARIABLECSMCONFIGS__CTOR_OFFSET UNITYSDK_OFFSET(0xD648A80)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int EnvironmentVariableCSMConfigs_TypeDefinitionIndex = 41531;

	class EnvironmentVariableCSMConfigs : public ::System::Object
	{
	public:
		// static const ::System::String* CSM_ENABLED; // 0x0
		// static const ::System::String* CSM_CLIENTID; // 0x0
		// static const ::System::String* CSM_HOST; // 0x0
		// static const ::System::String* CSM_PORT; // 0x0
		::Amazon::Util::Internal::IEnvironmentVariableRetriever* _environmentRetriever_k__BackingField; // 0x10

		::System::Void _ctor(::Amazon::Util::Internal::IEnvironmentVariableRetriever* BEC3CF7FF0D0EF40, ::Amazon::Runtime::Internal::CSMFallbackConfigChain* BD63847A76B77A3C)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Util::Internal::IEnvironmentVariableRetriever*, ::Amazon::Runtime::Internal::CSMFallbackConfigChain*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENVIRONMENTVARIABLECSMCONFIGS__CTOR_OFFSET))(this, BEC3CF7FF0D0EF40, BD63847A76B77A3C);
		}

		::System::Void _ctor_1(::Amazon::Runtime::Internal::CSMFallbackConfigChain* BD63847A76B77A3C)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::CSMFallbackConfigChain*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENVIRONMENTVARIABLECSMCONFIGS__CTOR_1_OFFSET))(this, BD63847A76B77A3C);
		}

		::System::Void set_environmentRetriever(::Amazon::Util::Internal::IEnvironmentVariableRetriever* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Util::Internal::IEnvironmentVariableRetriever*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENVIRONMENTVARIABLECSMCONFIGS_SET_ENVIRONMENTRETRIEVER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetupConfiguration(::Amazon::Runtime::Internal::CSMFallbackConfigChain* BD63847A76B77A3C)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::CSMFallbackConfigChain*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENVIRONMENTVARIABLECSMCONFIGS_SETUPCONFIGURATION_OFFSET))(this, BD63847A76B77A3C);
		}

		::Amazon::Util::Internal::IEnvironmentVariableRetriever* get_environmentRetriever()
		{
			return ((::Amazon::Util::Internal::IEnvironmentVariableRetriever*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENVIRONMENTVARIABLECSMCONFIGS_GET_ENVIRONMENTRETRIEVER_OFFSET))(this);
		}
	};
}
