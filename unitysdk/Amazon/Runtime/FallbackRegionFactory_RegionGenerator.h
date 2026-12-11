#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace Amazon::Runtime { class AWSRegion; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define AMAZON_RUNTIME_FALLBACKREGIONFACTORY_REGIONGENERATOR_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xD5A86F0)
#define AMAZON_RUNTIME_FALLBACKREGIONFACTORY_REGIONGENERATOR_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xD5A8720)
#define AMAZON_RUNTIME_FALLBACKREGIONFACTORY_REGIONGENERATOR_INVOKE_OFFSET UNITYSDK_OFFSET(0xD5A86E0)
#define AMAZON_RUNTIME_FALLBACKREGIONFACTORY_REGIONGENERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xD5A8680)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int FallbackRegionFactory_RegionGenerator_TypeDefinitionIndex = 41086;

	class FallbackRegionFactory_RegionGenerator : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FALLBACKREGIONFACTORY_REGIONGENERATOR__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::Amazon::Runtime::AWSRegion* Invoke()
		{
			return ((::Amazon::Runtime::AWSRegion*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FALLBACKREGIONFACTORY_REGIONGENERATOR_INVOKE_OFFSET))(this);
		}

		::System::IAsyncResult* BeginInvoke(::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FALLBACKREGIONFACTORY_REGIONGENERATOR_BEGININVOKE_OFFSET))(this, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::Amazon::Runtime::AWSRegion* EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::Amazon::Runtime::AWSRegion*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FALLBACKREGIONFACTORY_REGIONGENERATOR_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
