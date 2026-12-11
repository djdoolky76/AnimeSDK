#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/RenderTargetIdentifier.h"
#include "unitysdk/UnityEngine/Rendering/Universal/CameraData.h"

namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine::Rendering { class RTHandle; }

#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERTARGETHANDLE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x14D9A200)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERTARGETHANDLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x14D99C70)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERTARGETHANDLE_GETCAMERATARGET_OFFSET UNITYSDK_OFFSET(0x14D9A0B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERTARGETHANDLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14D9A130)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERTARGETHANDLE_GET_ID_OFFSET UNITYSDK_OFFSET(0x14D99D90)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERTARGETHANDLE_GET_RTID_OFFSET UNITYSDK_OFFSET(0x14D99C50)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERTARGETHANDLE_HASINTERNALRENDERTARGETID_OFFSET UNITYSDK_OFFSET(0x14D99E20)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERTARGETHANDLE_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0x14D801B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERTARGETHANDLE_INIT_1_OFFSET UNITYSDK_OFFSET(0x14D9A180)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERTARGETHANDLE_INIT_OFFSET UNITYSDK_OFFSET(0x14D99E70)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERTARGETHANDLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x14D9A360)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERTARGETHANDLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x14D9A3E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERTARGETHANDLE_SET_ID_OFFSET UNITYSDK_OFFSET(0x14D9A350)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERTARGETHANDLE_SET_RTID_OFFSET UNITYSDK_OFFSET(0x14D99C30)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERTARGETHANDLE__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D99C00)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERTARGETHANDLE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14D99ED0)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDERTARGETHANDLE__CTOR_OFFSET UNITYSDK_OFFSET(0x14D99DA0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int RenderTargetHandle_TypeDefinitionIndex = 47590;

	struct alignas(4) RenderTargetHandle
	{
		static ::UnityEngine::Rendering::Universal::RenderTargetHandle* StaticGet_CameraTarget()
		{
			return (::UnityEngine::Rendering::Universal::RenderTargetHandle*)Il2CppClass::FromTypeDefinitionIndex(RenderTargetHandle_TypeDefinitionIndex)->GetStaticField(0xB5D0, 1);
		}
		::System::Int32 _id_k__BackingField; // 0x10
		::System::Byte _padding0[0x4];
		::UnityEngine::Rendering::RenderTargetIdentifier _rtid_k__BackingField; // 0x18

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERTARGETHANDLE__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::UnityEngine::Rendering::RenderTargetIdentifier ED3FFC9F9AF21DDF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RenderTargetIdentifier))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERTARGETHANDLE__CTOR_OFFSET))(this, ED3FFC9F9AF21DDF);
		}

		::System::Void _ctor_1(::UnityEngine::Rendering::RTHandle* A9BD49899E93AC45)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RTHandle*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERTARGETHANDLE__CTOR_1_OFFSET))(this, A9BD49899E93AC45);
		}

		::System::Void set_rtid(::UnityEngine::Rendering::RenderTargetIdentifier E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RenderTargetIdentifier))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERTARGETHANDLE_SET_RTID_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Rendering::RenderTargetIdentifier get_rtid()
		{
			return ((::UnityEngine::Rendering::RenderTargetIdentifier(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERTARGETHANDLE_GET_RTID_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::UnityEngine::Rendering::Universal::RenderTargetHandle EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderTargetHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERTARGETHANDLE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Int32 get_id()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERTARGETHANDLE_GET_ID_OFFSET))(this);
		}

		::UnityEngine::Rendering::RenderTargetIdentifier Identifier()
		{
			return ((::UnityEngine::Rendering::RenderTargetIdentifier(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERTARGETHANDLE_IDENTIFIER_OFFSET))(this);
		}

		::System::Boolean HasInternalRenderTargetId()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERTARGETHANDLE_HASINTERNALRENDERTARGETID_OFFSET))(this);
		}

		::System::Void Init(::System::String* A99179D5801885BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERTARGETHANDLE_INIT_OFFSET))(this, A99179D5801885BE);
		}

		/*
		static ::UnityEngine::Rendering::Universal::RenderTargetHandle GetCameraTarget(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9)
		{
			return ((::UnityEngine::Rendering::Universal::RenderTargetHandle(*)(::UnityEngine::Rendering::Universal::CameraData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERTARGETHANDLE_GETCAMERATARGET_OFFSET))(F8200853BC1864A9);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERTARGETHANDLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Void Init_1(::UnityEngine::Rendering::RenderTargetIdentifier ED3FFC9F9AF21DDF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RenderTargetIdentifier))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERTARGETHANDLE_INIT_1_OFFSET))(this, ED3FFC9F9AF21DDF);
		}

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERTARGETHANDLE_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void set_id(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERTARGETHANDLE_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		/*
		static ::System::Boolean op_Equality(::UnityEngine::Rendering::Universal::RenderTargetHandle F462F3258057AC42, ::UnityEngine::Rendering::Universal::RenderTargetHandle FC0F5E5C5A7EE448)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::Universal::RenderTargetHandle, ::UnityEngine::Rendering::Universal::RenderTargetHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERTARGETHANDLE_OP_EQUALITY_OFFSET))(F462F3258057AC42, FC0F5E5C5A7EE448);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::UnityEngine::Rendering::Universal::RenderTargetHandle F462F3258057AC42, ::UnityEngine::Rendering::Universal::RenderTargetHandle FC0F5E5C5A7EE448)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::Universal::RenderTargetHandle, ::UnityEngine::Rendering::Universal::RenderTargetHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDERTARGETHANDLE_OP_INEQUALITY_OFFSET))(F462F3258057AC42, FC0F5E5C5A7EE448);
		}
		*/
	};
}
