#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/Security/Interface/AlertDescription.h"
#include "unitysdk/Mono/Unity/UnityTls_unitytls_x509verify_result.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Mono/Unity/UnityTls_unitytls_errorstate.h"

namespace System { class String; }

#define MONO_UNITY_DEBUG_CHECKANDTHROW_1_OFFSET UNITYSDK_OFFSET(0x1460A830)
#define MONO_UNITY_DEBUG_CHECKANDTHROW_OFFSET UNITYSDK_OFFSET(0x1460A730)

namespace Mono::Unity
{
	inline static constexpr unsigned int Debug_TypeDefinitionIndex = 49588;

	class Debug : public ::System::Object
	{
	public:
		static ::System::Void CheckAndThrow(::Mono::Unity::UnityTls_unitytls_errorstate B4288BEC163F021B, ::Mono::Unity::UnityTls_unitytls_x509verify_result B5F935735D358535, ::System::String* EFF8DE3240CAF48C, ::Mono::Security::Interface::AlertDescription E0A31024DE034F1A)
		{
			return ((::System::Void(*)(::Mono::Unity::UnityTls_unitytls_errorstate, ::Mono::Unity::UnityTls_unitytls_x509verify_result, ::System::String*, ::Mono::Security::Interface::AlertDescription))((::PBYTE)hIl2Cpp + MONO_UNITY_DEBUG_CHECKANDTHROW_OFFSET))(B4288BEC163F021B, B5F935735D358535, EFF8DE3240CAF48C, E0A31024DE034F1A);
		}

		static ::System::Void CheckAndThrow_1(::Mono::Unity::UnityTls_unitytls_errorstate B4288BEC163F021B, ::System::String* EFF8DE3240CAF48C, ::Mono::Security::Interface::AlertDescription E0A31024DE034F1A)
		{
			return ((::System::Void(*)(::Mono::Unity::UnityTls_unitytls_errorstate, ::System::String*, ::Mono::Security::Interface::AlertDescription))((::PBYTE)hIl2Cpp + MONO_UNITY_DEBUG_CHECKANDTHROW_1_OFFSET))(B4288BEC163F021B, EFF8DE3240CAF48C, E0A31024DE034F1A);
		}
	};
}
