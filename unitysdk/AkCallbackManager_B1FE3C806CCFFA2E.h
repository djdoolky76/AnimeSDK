#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AKRESULT.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define AKCALLBACKMANAGER_B1FE3C806CCFFA2E_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x6109820)
#define AKCALLBACKMANAGER_B1FE3C806CCFFA2E_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x6109890)
#define AKCALLBACKMANAGER_B1FE3C806CCFFA2E_INVOKE_OFFSET UNITYSDK_OFFSET(0x6109810)
#define AKCALLBACKMANAGER_B1FE3C806CCFFA2E__CTOR_OFFSET UNITYSDK_OFFSET(0x61097A0)

inline static constexpr unsigned int AkCallbackManager_B1FE3C806CCFFA2E_TypeDefinitionIndex = 55827;

class AkCallbackManager_B1FE3C806CCFFA2E : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + AKCALLBACKMANAGER_B1FE3C806CCFFA2E__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
	}

	::AKRESULT Invoke(::System::Boolean A8D451B6F33681C6, ::System::Object* E7741C215AF764AC)
	{
		return ((::AKRESULT(*)(::PVOID, ::System::Boolean, ::System::Object*))((::PBYTE)hIl2Cpp + AKCALLBACKMANAGER_B1FE3C806CCFFA2E_INVOKE_OFFSET))(this, A8D451B6F33681C6, E7741C215AF764AC);
	}

	::System::IAsyncResult* BeginInvoke(::System::Boolean A8D451B6F33681C6, ::System::Object* E7741C215AF764AC, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::Boolean, ::System::Object*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + AKCALLBACKMANAGER_B1FE3C806CCFFA2E_BEGININVOKE_OFFSET))(this, A8D451B6F33681C6, E7741C215AF764AC, B3D271288425E9AB, A3EF192D4A4811CA);
	}

	::AKRESULT EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
	{
		return ((::AKRESULT(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + AKCALLBACKMANAGER_B1FE3C806CCFFA2E_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
	}
};
