#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine::Networking { class UnityWebRequest; }

#define UNITYENGINE_NETWORKING_UNITYWEBREQUESTTEXTURE_GETTEXTURE_1_OFFSET UNITYSDK_OFFSET(0x15346200)
#define UNITYENGINE_NETWORKING_UNITYWEBREQUESTTEXTURE_GETTEXTURE_OFFSET UNITYSDK_OFFSET(0x15346120)

namespace UnityEngine::Networking
{
	inline static constexpr unsigned int UnityWebRequestTexture_TypeDefinitionIndex = 61621;

	class UnityWebRequestTexture : public ::System::Object
	{
	public:
		static ::UnityEngine::Networking::UnityWebRequest* GetTexture(::System::String* A5C4E8F89092F484)
		{
			return ((::UnityEngine::Networking::UnityWebRequest*(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_NETWORKING_UNITYWEBREQUESTTEXTURE_GETTEXTURE_OFFSET))(A5C4E8F89092F484);
		}

		static ::UnityEngine::Networking::UnityWebRequest* GetTexture_1(::System::String* A5C4E8F89092F484, ::System::Boolean BF75A1DA578DE676)
		{
			return ((::UnityEngine::Networking::UnityWebRequest*(*)(::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_NETWORKING_UNITYWEBREQUESTTEXTURE_GETTEXTURE_1_OFFSET))(A5C4E8F89092F484, BF75A1DA578DE676);
		}
	};
}
