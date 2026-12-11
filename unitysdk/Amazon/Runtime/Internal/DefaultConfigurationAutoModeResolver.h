#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/DefaultConfigurationMode.h"
#include "unitysdk/System/Object.h"

namespace Amazon { class RegionEndpoint; }
namespace Amazon::Runtime::Internal { class IRuntimeInformationProvider; }
namespace Amazon::Util::Internal { class IEnvironmentVariableRetriever; }
namespace System { template <typename T> class Func_1; }

#define AMAZON_RUNTIME_INTERNAL_DEFAULTCONFIGURATIONAUTOMODERESOLVER_RESOLVEINTERNAL_OFFSET UNITYSDK_OFFSET(0xD6020C0)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTCONFIGURATIONAUTOMODERESOLVER_RESOLVE_OFFSET UNITYSDK_OFFSET(0xD601E30)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTCONFIGURATIONAUTOMODERESOLVER__CTOR_OFFSET UNITYSDK_OFFSET(0xD6023E0)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int DefaultConfigurationAutoModeResolver_TypeDefinitionIndex = 41344;

	class DefaultConfigurationAutoModeResolver : public ::System::Object
	{
	public:
		::Amazon::Runtime::Internal::IRuntimeInformationProvider* _runtimeInformationProvider; // 0x10
		::Amazon::Util::Internal::IEnvironmentVariableRetriever* _environmentVariableRetriever; // 0x18

		::System::Void _ctor(::Amazon::Runtime::Internal::IRuntimeInformationProvider* A872F5043F764BB0, ::Amazon::Util::Internal::IEnvironmentVariableRetriever* AC93CB222F037452)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::IRuntimeInformationProvider*, ::Amazon::Util::Internal::IEnvironmentVariableRetriever*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTCONFIGURATIONAUTOMODERESOLVER__CTOR_OFFSET))(this, A872F5043F764BB0, AC93CB222F037452);
		}

		::Amazon::Runtime::DefaultConfigurationMode Resolve(::Amazon::RegionEndpoint* EB8DC36E14E5ACDC, ::System::Func_1<::Amazon::RegionEndpoint*>* F163DA07FA1F41C8)
		{
			return ((::Amazon::Runtime::DefaultConfigurationMode(*)(::PVOID, ::Amazon::RegionEndpoint*, ::System::Func_1<::Amazon::RegionEndpoint*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTCONFIGURATIONAUTOMODERESOLVER_RESOLVE_OFFSET))(this, EB8DC36E14E5ACDC, F163DA07FA1F41C8);
		}

		::Amazon::Runtime::DefaultConfigurationMode ResolveInternal(::Amazon::RegionEndpoint* EB8DC36E14E5ACDC, ::System::Func_1<::Amazon::RegionEndpoint*>* F163DA07FA1F41C8)
		{
			return ((::Amazon::Runtime::DefaultConfigurationMode(*)(::PVOID, ::Amazon::RegionEndpoint*, ::System::Func_1<::Amazon::RegionEndpoint*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTCONFIGURATIONAUTOMODERESOLVER_RESOLVEINTERNAL_OFFSET))(this, EB8DC36E14E5ACDC, F163DA07FA1F41C8);
		}
	};
}
