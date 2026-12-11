#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define AMAZON_RUNTIME_INTERNAL_CSMFALLBACKCONFIGCHAIN_CONFIGURATIONSOURCE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xD615FE0)
#define AMAZON_RUNTIME_INTERNAL_CSMFALLBACKCONFIGCHAIN_CONFIGURATIONSOURCE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xD616010)
#define AMAZON_RUNTIME_INTERNAL_CSMFALLBACKCONFIGCHAIN_CONFIGURATIONSOURCE_INVOKE_OFFSET UNITYSDK_OFFSET(0xD615FD0)
#define AMAZON_RUNTIME_INTERNAL_CSMFALLBACKCONFIGCHAIN_CONFIGURATIONSOURCE__CTOR_OFFSET UNITYSDK_OFFSET(0xD615F70)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int CSMFallbackConfigChain_ConfigurationSource_TypeDefinitionIndex = 41394;

	class CSMFallbackConfigChain_ConfigurationSource : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CSMFALLBACKCONFIGCHAIN_CONFIGURATIONSOURCE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CSMFALLBACKCONFIGCHAIN_CONFIGURATIONSOURCE_INVOKE_OFFSET))(this);
		}

		::System::IAsyncResult* BeginInvoke(::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CSMFALLBACKCONFIGCHAIN_CONFIGURATIONSOURCE_BEGININVOKE_OFFSET))(this, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CSMFALLBACKCONFIGCHAIN_CONFIGURATIONSOURCE_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
