#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define LMGGLOONBLI_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x15D9C150)
#define LMGGLOONBLI_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x15D9C1C0)
#define LMGGLOONBLI_INVOKE_OFFSET UNITYSDK_OFFSET(0x15D9BDE0)
#define LMGGLOONBLI__CTOR_OFFSET UNITYSDK_OFFSET(0x15D9BDD0)

inline static constexpr unsigned int LMGGLOONBLI_TypeDefinitionIndex = 50035;

class LMGGLOONBLI : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + LMGGLOONBLI__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::Cysharp::Threading::Tasks::UniTask Invoke(::System::Threading::CancellationToken FLJGCBJCAHN)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + LMGGLOONBLI_INVOKE_OFFSET))(this, FLJGCBJCAHN);
	}

	::System::IAsyncResult* BeginInvoke(::System::Threading::CancellationToken FLJGCBJCAHN, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::Threading::CancellationToken, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + LMGGLOONBLI_BEGININVOKE_OFFSET))(this, FLJGCBJCAHN, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::Cysharp::Threading::Tasks::UniTask EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + LMGGLOONBLI_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
