#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine::Networking { class UnityWebRequest; }
namespace UnityEngine::Networking { class UnityWebRequestAsyncOperation; }

#define MIHOYO_SDK_UNITYWEBREQUESTSHIM_DISPOSEEX_OFFSET UNITYSDK_OFFSET(0x13D80550)
#define MIHOYO_SDK_UNITYWEBREQUESTSHIM_SENDWEBREQUESTEX_OFFSET UNITYSDK_OFFSET(0x13D80500)
#define MIHOYO_SDK_UNITYWEBREQUESTSHIM_SETREQUESTHEADEREX_OFFSET UNITYSDK_OFFSET(0x13D80530)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int UnityWebRequestShim_TypeDefinitionIndex = 43542;

	class UnityWebRequestShim : public ::System::Object
	{
	public:
		static ::UnityEngine::Networking::UnityWebRequestAsyncOperation* SendWebRequestEx(::UnityEngine::Networking::UnityWebRequest* F22670B3559BDFB6)
		{
			return ((::UnityEngine::Networking::UnityWebRequestAsyncOperation*(*)(::UnityEngine::Networking::UnityWebRequest*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UNITYWEBREQUESTSHIM_SENDWEBREQUESTEX_OFFSET))(F22670B3559BDFB6);
		}

		static ::System::Void SetRequestHeaderEx(::UnityEngine::Networking::UnityWebRequest* F22670B3559BDFB6, ::System::String* A4976DFCF4542F84, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Networking::UnityWebRequest*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UNITYWEBREQUESTSHIM_SETREQUESTHEADEREX_OFFSET))(F22670B3559BDFB6, A4976DFCF4542F84, E195662459BB85EA);
		}

		static ::System::Void DisposeEx(::UnityEngine::Networking::UnityWebRequest* F22670B3559BDFB6)
		{
			return ((::System::Void(*)(::UnityEngine::Networking::UnityWebRequest*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UNITYWEBREQUESTSHIM_DISPOSEEX_OFFSET))(F22670B3559BDFB6);
		}
	};
}
