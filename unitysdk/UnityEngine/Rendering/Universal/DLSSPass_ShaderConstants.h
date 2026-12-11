#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_SHADERCONSTANTS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D73CF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_SHADERCONSTANTS__CTOR_OFFSET UNITYSDK_OFFSET(0x14D73CE0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DLSSPass_ShaderConstants_TypeDefinitionIndex = 47485;

	class DLSSPass_ShaderConstants : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet__ResetHistory()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DLSSPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xB520, 1);
		}
		static ::System::Int32* StaticGet__TaaJitter()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DLSSPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xB524, 1);
		}
		static ::System::Int32* StaticGet__MotionVectorTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DLSSPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xB528, 1);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_SHADERCONSTANTS__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_SHADERCONSTANTS__CCTOR_OFFSET))();
		}
	};
}
