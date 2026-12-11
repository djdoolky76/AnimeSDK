#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class ComputeShader; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define UNITYENGINE_RENDERING_HAMMERSLEY_BINDCONSTANTS_OFFSET UNITYSDK_OFFSET(0x14C8CB80)
#define UNITYENGINE_RENDERING_HAMMERSLEY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x14C8CD50)
#define UNITYENGINE_RENDERING_HAMMERSLEY__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C8C970)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int Hammersley_TypeDefinitionIndex = 54185;

	class Hammersley : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Single>** StaticGet_k_Hammersley2dSeq32()
		{
			return (::Il2CppArray<::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(Hammersley_TypeDefinitionIndex)->GetStaticField(0x284D8, 2);
		}
		static ::Il2CppArray<::System::Single>** StaticGet_k_Hammersley2dSeq16()
		{
			return (::Il2CppArray<::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(Hammersley_TypeDefinitionIndex)->GetStaticField(0x284E0, 2);
		}
		static ::Il2CppArray<::System::Single>** StaticGet_k_Hammersley2dSeq64()
		{
			return (::Il2CppArray<::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(Hammersley_TypeDefinitionIndex)->GetStaticField(0x284E8, 2);
		}
		static ::Il2CppArray<::System::Single>** StaticGet_k_Hammersley2dSeq256()
		{
			return (::Il2CppArray<::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(Hammersley_TypeDefinitionIndex)->GetStaticField(0x284F0, 2);
		}
		static ::System::Int32* StaticGet_s_hammersley2DSeq256Id()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Hammersley_TypeDefinitionIndex)->GetStaticField(0xAA8C, 1);
		}
		static ::System::Int32* StaticGet_s_hammersley2DSeq64Id()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Hammersley_TypeDefinitionIndex)->GetStaticField(0xAA90, 1);
		}
		static ::System::Int32* StaticGet_s_hammersley2DSeq16Id()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Hammersley_TypeDefinitionIndex)->GetStaticField(0xAA94, 1);
		}
		static ::System::Int32* StaticGet_s_hammersley2DSeq32Id()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Hammersley_TypeDefinitionIndex)->GetStaticField(0xAA98, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_HAMMERSLEY__CCTOR_OFFSET))();
		}

		static ::System::Void BindConstants(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::ComputeShader* B9985E528343AEEE)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::ComputeShader*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_HAMMERSLEY_BINDCONSTANTS_OFFSET))(BA7C6ED53DB25D8F, B9985E528343AEEE);
		}

		static ::System::Void Initialize()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_HAMMERSLEY_INITIALIZE_OFFSET))();
		}
	};
}
