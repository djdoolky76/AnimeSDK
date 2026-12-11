#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/ReflectionFrameParams.h"

namespace System { class Type; }
namespace UnityEngine { class ComputeBuffer; }

#define UNITYENGINE_RENDERING_REFLECTIONNATIVEPIPELINE_CLEAR_OFFSET UNITYSDK_OFFSET(0x15029920)
#define UNITYENGINE_RENDERING_REFLECTIONNATIVEPIPELINE_COMPUTEMANAGEDLAYOUTDIGEST_OFFSET UNITYSDK_OFFSET(0x15029930)
#define UNITYENGINE_RENDERING_REFLECTIONNATIVEPIPELINE_FOLDLAYOUT_OFFSET UNITYSDK_OFFSET(0x15029B90)
#define UNITYENGINE_RENDERING_REFLECTIONNATIVEPIPELINE_GETNATIVELAYOUTDIGEST_OFFSET UNITYSDK_OFFSET(0x15029BB0)
#define UNITYENGINE_RENDERING_REFLECTIONNATIVEPIPELINE_SETFRAMEPARAMSINTERNAL_OFFSET UNITYSDK_OFFSET(0x15029BC0)
#define UNITYENGINE_RENDERING_REFLECTIONNATIVEPIPELINE_SETFRAMEPARAMS_OFFSET UNITYSDK_OFFSET(0x15029BD0)
#define UNITYENGINE_RENDERING_REFLECTIONNATIVEPIPELINE_VALIDATELAYOUT_OFFSET UNITYSDK_OFFSET(0x15029C30)
#define UNITYENGINE_RENDERING_REFLECTIONNATIVEPIPELINE__CCTOR_OFFSET UNITYSDK_OFFSET(0x150296D0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ReflectionNativePipeline_TypeDefinitionIndex = 51951;

	class ReflectionNativePipeline : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Type*>** StaticGet_k_LayoutBlocks()
		{
			return (::Il2CppArray<::System::Type*>**)Il2CppClass::FromTypeDefinitionIndex(ReflectionNativePipeline_TypeDefinitionIndex)->GetStaticField(0x2A430, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_REFLECTIONNATIVEPIPELINE__CCTOR_OFFSET))();
		}

		static ::System::Void Clear()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_REFLECTIONNATIVEPIPELINE_CLEAR_OFFSET))();
		}

		static ::System::UInt64 ComputeManagedLayoutDigest()
		{
			return ((::System::UInt64(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_REFLECTIONNATIVEPIPELINE_COMPUTEMANAGEDLAYOUTDIGEST_OFFSET))();
		}

		static ::System::Void FoldLayout(::System::UInt64& A558629AC86B2EC8, ::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::UInt64&, ::System::UInt64))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_REFLECTIONNATIVEPIPELINE_FOLDLAYOUT_OFFSET))(A558629AC86B2EC8, E195662459BB85EA);
		}

		static ::System::UInt64 GetNativeLayoutDigest()
		{
			return ((::System::UInt64(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_REFLECTIONNATIVEPIPELINE_GETNATIVELAYOUTDIGEST_OFFSET))();
		}

		static ::System::Void SetFrameParamsInternal(::PVOID A1602CC9D020D358, ::System::Int32 F0C4195D45FF4AC5, ::UnityEngine::ComputeBuffer* B416DCAC9D1741FD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::ComputeBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_REFLECTIONNATIVEPIPELINE_SETFRAMEPARAMSINTERNAL_OFFSET))(A1602CC9D020D358, F0C4195D45FF4AC5, B416DCAC9D1741FD);
		}

		static ::System::Void SetFrameParams(::UnityEngine::Rendering::ReflectionFrameParams& A1602CC9D020D358, ::UnityEngine::ComputeBuffer* B416DCAC9D1741FD)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::ReflectionFrameParams&, ::UnityEngine::ComputeBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_REFLECTIONNATIVEPIPELINE_SETFRAMEPARAMS_OFFSET))(A1602CC9D020D358, B416DCAC9D1741FD);
		}

		static ::System::Boolean ValidateLayout()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_REFLECTIONNATIVEPIPELINE_VALIDATELAYOUT_OFFSET))();
		}
	};
}
