#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_HDRDEBUGVIEWPASS_SHADERCONSTANTS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E85E40)
#define UNITYENGINE_RENDERING_UNIVERSAL_HDRDEBUGVIEWPASS_SHADERCONSTANTS__CTOR_OFFSET UNITYSDK_OFFSET(0x14E85E30)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int HDRDebugViewPass_ShaderConstants_TypeDefinitionIndex = 48162;

	class HDRDebugViewPass_ShaderConstants : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet__DebugHDRModeId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HDRDebugViewPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBA14, 1);
		}
		static ::System::Int32* StaticGet__CIExyUAVIndex()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HDRDebugViewPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBA18, 1);
		}
		static ::System::Int32* StaticGet__SizeOfHDRXYMapping()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HDRDebugViewPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBA1C, 1);
		}
		static ::System::Int32* StaticGet__HDRDebugParamsId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HDRDebugViewPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBA20, 1);
		}
		static ::System::Int32* StaticGet__xyTextureId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(HDRDebugViewPass_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xBA24, 1);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_HDRDEBUGVIEWPASS_SHADERCONSTANTS__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_HDRDEBUGVIEWPASS_SHADERCONSTANTS__CCTOR_OFFSET))();
		}
	};
}
