#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Rendering::Universal::Internal { class RenderPipelineCBBase; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_RENDERPIPELINECB_REGISTER_OFFSET UNITYSDK_OFFSET(0x14D5E950)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_RENDERPIPELINECB_RELEASEALL_OFFSET UNITYSDK_OFFSET(0x14D5E9F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_RENDERPIPELINECB__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D5E8C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_RENDERPIPELINECB__CTOR_OFFSET UNITYSDK_OFFSET(0x14D5EB10)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int RenderPipelineCB_TypeDefinitionIndex = 47436;

	class RenderPipelineCB : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::Internal::RenderPipelineCBBase*>** StaticGet_m_RegisteredConstantBuffers()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::Internal::RenderPipelineCBBase*>**)Il2CppClass::FromTypeDefinitionIndex(RenderPipelineCB_TypeDefinitionIndex)->GetStaticField(0x218F8, 2);
		}
		static ::System::Boolean* StaticGet_UseNewConstantBuffer()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(RenderPipelineCB_TypeDefinitionIndex)->GetStaticField(0x9C8C, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_RENDERPIPELINECB__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_RENDERPIPELINECB__CTOR_OFFSET))(this);
		}

		static ::System::Void Register(::UnityEngine::Rendering::Universal::Internal::RenderPipelineCBBase* BF13A1A710717AD3)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::Internal::RenderPipelineCBBase*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_RENDERPIPELINECB_REGISTER_OFFSET))(BF13A1A710717AD3);
		}

		static ::System::Void ReleaseAll()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_RENDERPIPELINECB_RELEASEALL_OFFSET))();
		}
	};
}
