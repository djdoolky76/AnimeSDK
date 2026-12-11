#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class Texture3D; }

#define VLB_NOISE3D_GET_ISNOTSUPPORTEDSTRING_OFFSET UNITYSDK_OFFSET(0x1536F8F0)
#define VLB_NOISE3D_GET_ISPROPERLYLOADED_OFFSET UNITYSDK_OFFSET(0x1536F980)
#define VLB_NOISE3D_GET_ISSUPPORTED_OFFSET UNITYSDK_OFFSET(0x15354000)
#define VLB_NOISE3D_LOADIFNEEDED_OFFSET UNITYSDK_OFFSET(0x153527E0)
#define VLB_NOISE3D_ONSTARTUP_OFFSET UNITYSDK_OFFSET(0x1536F8E0)

namespace VLB
{
	inline static constexpr unsigned int Noise3D_TypeDefinitionIndex = 59121;

	class Noise3D : public ::System::Object
	{
	public:
		static ::UnityEngine::Texture3D** StaticGet_ms_NoiseTexture()
		{
			return (::UnityEngine::Texture3D**)Il2CppClass::FromTypeDefinitionIndex(Noise3D_TypeDefinitionIndex)->GetStaticField(0x2BDA8, 2);
		}
		static ::System::Boolean* StaticGet_ms_IsSupportedChecked()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(Noise3D_TypeDefinitionIndex)->GetStaticField(0xD09A, 1);
		}
		static ::System::Boolean* StaticGet_ms_IsSupported()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(Noise3D_TypeDefinitionIndex)->GetStaticField(0xD09B, 1);
		}
		// static const ::System::Int32 kMinShaderLevel = 0x23; // 0x0

		static ::System::Void OnStartUp()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + VLB_NOISE3D_ONSTARTUP_OFFSET))();
		}

		static ::System::Void LoadIfNeeded()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + VLB_NOISE3D_LOADIFNEEDED_OFFSET))();
		}

		static ::System::Boolean get_isSupported()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + VLB_NOISE3D_GET_ISSUPPORTED_OFFSET))();
		}

		static ::System::Boolean get_isProperlyLoaded()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + VLB_NOISE3D_GET_ISPROPERLYLOADED_OFFSET))();
		}

		static ::System::String* get_isNotSupportedString()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + VLB_NOISE3D_GET_ISNOTSUPPORTEDSTRING_OFFSET))();
		}
	};
}
