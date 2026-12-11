#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AKRESULT.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define AKCALLBACKMANAGER_F7106AED49FBACD1_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x6109570)
#define AKCALLBACKMANAGER_F7106AED49FBACD1_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x6109630)
#define AKCALLBACKMANAGER_F7106AED49FBACD1_INVOKE_OFFSET UNITYSDK_OFFSET(0x6109540)
#define AKCALLBACKMANAGER_F7106AED49FBACD1__CTOR_OFFSET UNITYSDK_OFFSET(0x61094D0)

inline static constexpr unsigned int AkCallbackManager_F7106AED49FBACD1_TypeDefinitionIndex = 55824;

class AkCallbackManager_F7106AED49FBACD1 : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + AKCALLBACKMANAGER_F7106AED49FBACD1__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
	}

	::System::Void Invoke(::System::UInt32 B272463AE70B9181, ::System::IntPtr B71D8C23FE4A17A2, ::AKRESULT A85F961F39F6E372, ::System::Object* E7741C215AF764AC)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::IntPtr, ::AKRESULT, ::System::Object*))((::PBYTE)hIl2Cpp + AKCALLBACKMANAGER_F7106AED49FBACD1_INVOKE_OFFSET))(this, B272463AE70B9181, B71D8C23FE4A17A2, A85F961F39F6E372, E7741C215AF764AC);
	}

	::System::IAsyncResult* BeginInvoke(::System::UInt32 B272463AE70B9181, ::System::IntPtr B71D8C23FE4A17A2, ::AKRESULT A85F961F39F6E372, ::System::Object* E7741C215AF764AC, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::UInt32, ::System::IntPtr, ::AKRESULT, ::System::Object*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + AKCALLBACKMANAGER_F7106AED49FBACD1_BEGININVOKE_OFFSET))(this, B272463AE70B9181, B71D8C23FE4A17A2, A85F961F39F6E372, E7741C215AF764AC, B3D271288425E9AB, A3EF192D4A4811CA);
	}

	::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + AKCALLBACKMANAGER_F7106AED49FBACD1_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
	}
};
