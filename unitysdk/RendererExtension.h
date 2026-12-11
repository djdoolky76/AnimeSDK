#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Renderer; }

#define RENDEREREXTENSION_GET_MPB_OFFSET UNITYSDK_OFFSET(0xC710280)
#define RENDEREREXTENSION_MATERIALSETFLOAT_OFFSET UNITYSDK_OFFSET(0xC7102C0)
#define RENDEREREXTENSION_SETFLOAT_1_OFFSET UNITYSDK_OFFSET(0xC70FF10)
#define RENDEREREXTENSION_SETFLOAT_OFFSET UNITYSDK_OFFSET(0xC70FE00)

inline static constexpr unsigned int RendererExtension_TypeDefinitionIndex = 13941;

class RendererExtension : public ::System::Object
{
public:
	static ::UnityEngine::MaterialPropertyBlock** StaticGet__mpb()
	{
		return (::UnityEngine::MaterialPropertyBlock**)Il2CppClass::FromTypeDefinitionIndex(RendererExtension_TypeDefinitionIndex)->GetStaticField(0xF880, 2);
	}

	static ::System::Void SetFloat(::UnityEngine::Renderer* A8BA3DF72DCA74F3, ::System::String* B2CD6F0768FA5797, ::System::Single E195662459BB85EA, ::System::Boolean A973AB416B87FF4D, ::System::Boolean E2475FC62A98E12F, ::System::Boolean E7022764B87BEB90)
	{
		return ((::System::Void(*)(::UnityEngine::Renderer*, ::System::String*, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + RENDEREREXTENSION_SETFLOAT_OFFSET))(A8BA3DF72DCA74F3, B2CD6F0768FA5797, E195662459BB85EA, A973AB416B87FF4D, E2475FC62A98E12F, E7022764B87BEB90);
	}

	static ::System::Void SetFloat_1(::UnityEngine::Renderer* A8BA3DF72DCA74F3, ::System::Int32 BD54C6BB72A9D093, ::System::Single E195662459BB85EA, ::System::Boolean A973AB416B87FF4D, ::System::Boolean E2475FC62A98E12F, ::System::Boolean E7022764B87BEB90)
	{
		return ((::System::Void(*)(::UnityEngine::Renderer*, ::System::Int32, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + RENDEREREXTENSION_SETFLOAT_1_OFFSET))(A8BA3DF72DCA74F3, BD54C6BB72A9D093, E195662459BB85EA, A973AB416B87FF4D, E2475FC62A98E12F, E7022764B87BEB90);
	}

	static ::System::Void MaterialSetFloat(::UnityEngine::Material* F1CD1F88EA7405C7, ::System::Int32 BD54C6BB72A9D093, ::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::UnityEngine::Material*, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + RENDEREREXTENSION_MATERIALSETFLOAT_OFFSET))(F1CD1F88EA7405C7, BD54C6BB72A9D093, E195662459BB85EA);
	}

	static ::UnityEngine::MaterialPropertyBlock* get_mpb()
	{
		return ((::UnityEngine::MaterialPropertyBlock*(*)())((::PBYTE)hIl2Cpp + RENDEREREXTENSION_GET_MPB_OFFSET))();
	}
};
