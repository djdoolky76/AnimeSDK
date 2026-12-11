#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace Amazon::Runtime::Internal { class IRequest; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define AMAZON_RUNTIME_INTERNAL_AUTH_S3SIGNER_REGIONDETECTIONUPDATER_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xD626330)
#define AMAZON_RUNTIME_INTERNAL_AUTH_S3SIGNER_REGIONDETECTIONUPDATER_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xD626350)
#define AMAZON_RUNTIME_INTERNAL_AUTH_S3SIGNER_REGIONDETECTIONUPDATER_INVOKE_OFFSET UNITYSDK_OFFSET(0xD626320)
#define AMAZON_RUNTIME_INTERNAL_AUTH_S3SIGNER_REGIONDETECTIONUPDATER__CTOR_OFFSET UNITYSDK_OFFSET(0xD626200)

namespace Amazon::Runtime::Internal::Auth
{
	inline static constexpr unsigned int S3Signer_RegionDetectionUpdater_TypeDefinitionIndex = 41443;

	class S3Signer_RegionDetectionUpdater : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_S3SIGNER_REGIONDETECTIONUPDATER__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::IRequest*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_S3SIGNER_REGIONDETECTIONUPDATER_INVOKE_OFFSET))(this, F57FC2D4DBE7DE61);
		}

		::System::IAsyncResult* BeginInvoke(::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::Amazon::Runtime::Internal::IRequest*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_S3SIGNER_REGIONDETECTIONUPDATER_BEGININVOKE_OFFSET))(this, F57FC2D4DBE7DE61, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_S3SIGNER_REGIONDETECTIONUPDATER_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
