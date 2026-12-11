#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/DefaultConfigurationMode.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Nullable_1.h"

namespace Amazon { class RegionEndpoint; }
namespace Amazon::Runtime { class IDefaultConfiguration; }
namespace Amazon::Runtime::Internal { class IDefaultConfigurationAutoModeResolver; }
namespace Amazon::Util::Internal { class IEnvironmentVariableRetriever; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define AMAZON_RUNTIME_INTERNAL_DEFAULTCONFIGURATIONPROVIDER_GETDEFAULTCONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD61AF20)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTCONFIGURATIONPROVIDER__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD61B640)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTCONFIGURATIONPROVIDER__CTOR_2_OFFSET UNITYSDK_OFFSET(0xD61B700)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTCONFIGURATIONPROVIDER__CTOR_OFFSET UNITYSDK_OFFSET(0xD61B590)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int DefaultConfigurationProvider_TypeDefinitionIndex = 41418;

	class DefaultConfigurationProvider : public ::System::Object
	{
	public:
		// static const ::System::String* AWS_DEFAULTS_MODE_ENVIRONMENT_VARIABLE; // 0x0
		::Il2CppArray<::Amazon::Runtime::IDefaultConfiguration*>* _availableConfigurations; // 0x10
		::Amazon::Runtime::Internal::IDefaultConfigurationAutoModeResolver* _defaultConfigurationAutoModeResolver; // 0x18
		::Amazon::Util::Internal::IEnvironmentVariableRetriever* _environmentVariableRetriever; // 0x20

		::System::Void _ctor(::Amazon::Util::Internal::IEnvironmentVariableRetriever* AC93CB222F037452, ::Amazon::Runtime::Internal::IDefaultConfigurationAutoModeResolver* B5F7C0551DE5104B, ::Il2CppArray<::Amazon::Runtime::IDefaultConfiguration*>* FACD9C9847278FFF)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Util::Internal::IEnvironmentVariableRetriever*, ::Amazon::Runtime::Internal::IDefaultConfigurationAutoModeResolver*, ::Il2CppArray<::Amazon::Runtime::IDefaultConfiguration*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTCONFIGURATIONPROVIDER__CTOR_OFFSET))(this, AC93CB222F037452, B5F7C0551DE5104B, FACD9C9847278FFF);
		}

		::System::Void _ctor_1(::Amazon::Util::Internal::IEnvironmentVariableRetriever* AC93CB222F037452, ::Amazon::Runtime::Internal::IDefaultConfigurationAutoModeResolver* B5F7C0551DE5104B, ::System::Collections::Generic::IEnumerable_1<::Amazon::Runtime::IDefaultConfiguration*>* FACD9C9847278FFF)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Util::Internal::IEnvironmentVariableRetriever*, ::Amazon::Runtime::Internal::IDefaultConfigurationAutoModeResolver*, ::System::Collections::Generic::IEnumerable_1<::Amazon::Runtime::IDefaultConfiguration*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTCONFIGURATIONPROVIDER__CTOR_1_OFFSET))(this, AC93CB222F037452, B5F7C0551DE5104B, FACD9C9847278FFF);
		}

		::System::Void _ctor_2(::System::Collections::Generic::IEnumerable_1<::Amazon::Runtime::IDefaultConfiguration*>* FACD9C9847278FFF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::Amazon::Runtime::IDefaultConfiguration*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTCONFIGURATIONPROVIDER__CTOR_2_OFFSET))(this, FACD9C9847278FFF);
		}

		::Amazon::Runtime::IDefaultConfiguration* GetDefaultConfiguration(::Amazon::RegionEndpoint* EB8DC36E14E5ACDC, ::System::Nullable_1<::Amazon::Runtime::DefaultConfigurationMode> B065E7CAFEFD7A80)
		{
			return ((::Amazon::Runtime::IDefaultConfiguration*(*)(::PVOID, ::Amazon::RegionEndpoint*, ::System::Nullable_1<::Amazon::Runtime::DefaultConfigurationMode>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTCONFIGURATIONPROVIDER_GETDEFAULTCONFIGURATION_OFFSET))(this, EB8DC36E14E5ACDC, B065E7CAFEFD7A80);
		}
	};
}
