#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace Amazon::Runtime::Internal { class InternalConfiguration; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY_CONFIGGENERATOR_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xD603AF0)
#define AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY_CONFIGGENERATOR_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xD603B20)
#define AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY_CONFIGGENERATOR_INVOKE_OFFSET UNITYSDK_OFFSET(0xD603AE0)
#define AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY_CONFIGGENERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xD603A80)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int FallbackInternalConfigurationFactory_ConfigGenerator_TypeDefinitionIndex = 41345;

	class FallbackInternalConfigurationFactory_ConfigGenerator : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY_CONFIGGENERATOR__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::Amazon::Runtime::Internal::InternalConfiguration* Invoke()
		{
			return ((::Amazon::Runtime::Internal::InternalConfiguration*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY_CONFIGGENERATOR_INVOKE_OFFSET))(this);
		}

		::System::IAsyncResult* BeginInvoke(::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY_CONFIGGENERATOR_BEGININVOKE_OFFSET))(this, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::Amazon::Runtime::Internal::InternalConfiguration* EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::Amazon::Runtime::Internal::InternalConfiguration*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_FALLBACKINTERNALCONFIGURATIONFACTORY_CONFIGGENERATOR_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
