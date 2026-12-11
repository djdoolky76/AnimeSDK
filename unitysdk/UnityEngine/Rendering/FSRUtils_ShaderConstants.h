#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_RENDERING_FSRUTILS_SHADERCONSTANTS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14CFDC50)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int FSRUtils_ShaderConstants_TypeDefinitionIndex = 54510;

	class FSRUtils_ShaderConstants : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet__FsrEasuConstants2()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FSRUtils_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xAD2C, 1);
		}
		static ::System::Int32* StaticGet__FsrRcasConstants()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FSRUtils_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xAD30, 1);
		}
		static ::System::Int32* StaticGet__FsrEasuConstants1()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FSRUtils_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xAD34, 1);
		}
		static ::System::Int32* StaticGet__FsrEasuConstants0()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FSRUtils_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xAD38, 1);
		}
		static ::System::Int32* StaticGet__FsrEasuConstants3()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FSRUtils_ShaderConstants_TypeDefinitionIndex)->GetStaticField(0xAD3C, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_FSRUTILS_SHADERCONSTANTS__CCTOR_OFFSET))();
		}
	};
}
