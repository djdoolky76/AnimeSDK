#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace UnityEngine::Playables { class PlayableDirector; }

#define GELHPPCPKDK_DMBCEEOHDAL_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x12D8B3F0)
#define GELHPPCPKDK_DMBCEEOHDAL_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x12D8B420)
#define GELHPPCPKDK_DMBCEEOHDAL_INVOKE_OFFSET UNITYSDK_OFFSET(0x12D8B150)
#define GELHPPCPKDK_DMBCEEOHDAL__CTOR_OFFSET UNITYSDK_OFFSET(0x12D8B140)

inline static constexpr unsigned int GELHPPCPKDK_DMBCEEOHDAL_TypeDefinitionIndex = 47704;

class GELHPPCPKDK_DMBCEEOHDAL : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + GELHPPCPKDK_DMBCEEOHDAL__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::UnityEngine::Playables::PlayableDirector* Invoke()
	{
		return ((::UnityEngine::Playables::PlayableDirector*(*)(::PVOID))((::PBYTE)hIl2Cpp + GELHPPCPKDK_DMBCEEOHDAL_INVOKE_OFFSET))(this);
	}

	::System::IAsyncResult* BeginInvoke(::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + GELHPPCPKDK_DMBCEEOHDAL_BEGININVOKE_OFFSET))(this, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::UnityEngine::Playables::PlayableDirector* EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::UnityEngine::Playables::PlayableDirector*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + GELHPPCPKDK_DMBCEEOHDAL_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
	}
};
