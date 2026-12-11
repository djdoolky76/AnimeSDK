#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AkCallbackType.h"
#include "unitysdk/System/MulticastDelegate.h"

class AkCallbackInfo;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define AKCALLBACKMANAGER_EB225E21DD9ADAF2_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x61092C0)
#define AKCALLBACKMANAGER_EB225E21DD9ADAF2_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x6109330)
#define AKCALLBACKMANAGER_EB225E21DD9ADAF2_INVOKE_OFFSET UNITYSDK_OFFSET(0x61092A0)
#define AKCALLBACKMANAGER_EB225E21DD9ADAF2__CTOR_OFFSET UNITYSDK_OFFSET(0x6109180)

inline static constexpr unsigned int AkCallbackManager_EB225E21DD9ADAF2_TypeDefinitionIndex = 55822;

class AkCallbackManager_EB225E21DD9ADAF2 : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + AKCALLBACKMANAGER_EB225E21DD9ADAF2__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
	}

	::System::Void Invoke(::System::Object* B11D234677F55D99, ::AkCallbackType A2D861CDD26722FF, ::AkCallbackInfo* AEE84659530D8054)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::AkCallbackType, ::AkCallbackInfo*))((::PBYTE)hIl2Cpp + AKCALLBACKMANAGER_EB225E21DD9ADAF2_INVOKE_OFFSET))(this, B11D234677F55D99, A2D861CDD26722FF, AEE84659530D8054);
	}

	::System::IAsyncResult* BeginInvoke(::System::Object* B11D234677F55D99, ::AkCallbackType A2D861CDD26722FF, ::AkCallbackInfo* AEE84659530D8054, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::Object*, ::AkCallbackType, ::AkCallbackInfo*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + AKCALLBACKMANAGER_EB225E21DD9ADAF2_BEGININVOKE_OFFSET))(this, B11D234677F55D99, A2D861CDD26722FF, AEE84659530D8054, B3D271288425E9AB, A3EF192D4A4811CA);
	}

	::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + AKCALLBACKMANAGER_EB225E21DD9ADAF2_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
	}
};
