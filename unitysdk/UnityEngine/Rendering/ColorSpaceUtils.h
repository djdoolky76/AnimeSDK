#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

#define UNITYENGINE_RENDERING_COLORSPACEUTILS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D15240)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ColorSpaceUtils_TypeDefinitionIndex = 54621;

	class ColorSpaceUtils : public ::System::Object
	{
	public:
		static ::UnityEngine::Matrix4x4* StaticGet_P3D65ToRec2020Mat()
		{
			return (::UnityEngine::Matrix4x4*)Il2CppClass::FromTypeDefinitionIndex(ColorSpaceUtils_TypeDefinitionIndex)->GetStaticField(0xABEC, 1);
		}
		static ::UnityEngine::Matrix4x4* StaticGet_Rec2020ToRec709Mat()
		{
			return (::UnityEngine::Matrix4x4*)Il2CppClass::FromTypeDefinitionIndex(ColorSpaceUtils_TypeDefinitionIndex)->GetStaticField(0xAC2C, 1);
		}
		static ::UnityEngine::Matrix4x4* StaticGet_Rec2020ToP3D65Mat()
		{
			return (::UnityEngine::Matrix4x4*)Il2CppClass::FromTypeDefinitionIndex(ColorSpaceUtils_TypeDefinitionIndex)->GetStaticField(0xAC6C, 1);
		}
		static ::UnityEngine::Matrix4x4* StaticGet_Rec709ToP3D65Mat()
		{
			return (::UnityEngine::Matrix4x4*)Il2CppClass::FromTypeDefinitionIndex(ColorSpaceUtils_TypeDefinitionIndex)->GetStaticField(0xACAC, 1);
		}
		static ::UnityEngine::Matrix4x4* StaticGet_Rec709ToRec2020Mat()
		{
			return (::UnityEngine::Matrix4x4*)Il2CppClass::FromTypeDefinitionIndex(ColorSpaceUtils_TypeDefinitionIndex)->GetStaticField(0xACEC, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COLORSPACEUTILS__CCTOR_OFFSET))();
		}
	};
}
