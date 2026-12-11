#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/BuiltinRenderTextureType.h"
#include "unitysdk/UnityEngine/CubemapFace.h"
#include "unitysdk/UnityEngine/RenderBuffer.h"

namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine { class Texture; }

#define UNITYENGINE_RENDERING_RENDERTARGETIDENTIFIER_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x15084470)
#define UNITYENGINE_RENDERING_RENDERTARGETIDENTIFIER_EQUALS_OFFSET UNITYSDK_OFFSET(0x15084C10)
#define UNITYENGINE_RENDERING_RENDERTARGETIDENTIFIER_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x150844E0)
#define UNITYENGINE_RENDERING_RENDERTARGETIDENTIFIER_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x15084430)
#define UNITYENGINE_RENDERING_RENDERTARGETIDENTIFIER_OP_IMPLICIT_1_OFFSET UNITYSDK_OFFSET(0x15084890)
#define UNITYENGINE_RENDERING_RENDERTARGETIDENTIFIER_OP_IMPLICIT_2_OFFSET UNITYSDK_OFFSET(0x15084CC0)
#define UNITYENGINE_RENDERING_RENDERTARGETIDENTIFIER_OP_IMPLICIT_3_OFFSET UNITYSDK_OFFSET(0x150851F0)
#define UNITYENGINE_RENDERING_RENDERTARGETIDENTIFIER_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x150843C0)
#define UNITYENGINE_RENDERING_RENDERTARGETIDENTIFIER_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x15084500)
#define UNITYENGINE_RENDERING_RENDERTARGETIDENTIFIER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x150848C0)
#define UNITYENGINE_RENDERING_RENDERTARGETIDENTIFIER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x15084550)
#define UNITYENGINE_RENDERING_RENDERTARGETIDENTIFIER__CTOR_2_OFFSET UNITYSDK_OFFSET(0x15084860)
#define UNITYENGINE_RENDERING_RENDERTARGETIDENTIFIER__CTOR_3_OFFSET UNITYSDK_OFFSET(0x15084C80)
#define UNITYENGINE_RENDERING_RENDERTARGETIDENTIFIER__CTOR_4_OFFSET UNITYSDK_OFFSET(0x15084F50)
#define UNITYENGINE_RENDERING_RENDERTARGETIDENTIFIER__CTOR_5_OFFSET UNITYSDK_OFFSET(0x15084400)
#define UNITYENGINE_RENDERING_RENDERTARGETIDENTIFIER__CTOR_6_OFFSET UNITYSDK_OFFSET(0x15085220)
#define UNITYENGINE_RENDERING_RENDERTARGETIDENTIFIER__CTOR_OFFSET UNITYSDK_OFFSET(0x150844B0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int RenderTargetIdentifier_TypeDefinitionIndex = 52721;

	struct alignas(4) RenderTargetIdentifier
	{
		::UnityEngine::Rendering::BuiltinRenderTextureType m_Type; // 0x10
		::System::Int32 m_NameID; // 0x14
		::System::Int32 m_InstanceID; // 0x18
		::System::Byte _padding0[0x4];
		::System::IntPtr m_BufferPointer; // 0x20
		::System::Int32 m_MipLevel; // 0x28
		::UnityEngine::CubemapFace m_CubeFace; // 0x2C
		::System::Int32 m_DepthSlice; // 0x30
		::System::Byte _padding1[0x4];
		::System::IntPtr m_TexturePtr; // 0x38

		::System::Void _ctor(::System::Int32 F3F2E19DEBAF7BE3, ::System::Int32 F8D3A41A1B105795, ::UnityEngine::CubemapFace AD92DF075C5D4F71, ::System::Int32 FAEBB1B62E524EDF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::UnityEngine::CubemapFace, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERTARGETIDENTIFIER__CTOR_OFFSET))(this, F3F2E19DEBAF7BE3, F8D3A41A1B105795, AD92DF075C5D4F71, FAEBB1B62E524EDF);
		}

		::System::Void _ctor_1(::UnityEngine::Texture* F9EA9852BE79F52C, ::System::Int32 F8D3A41A1B105795, ::UnityEngine::CubemapFace AD92DF075C5D4F71, ::System::Int32 FAEBB1B62E524EDF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*, ::System::Int32, ::UnityEngine::CubemapFace, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERTARGETIDENTIFIER__CTOR_1_OFFSET))(this, F9EA9852BE79F52C, F8D3A41A1B105795, AD92DF075C5D4F71, FAEBB1B62E524EDF);
		}

		::System::Void _ctor_2(::UnityEngine::Rendering::BuiltinRenderTextureType F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::BuiltinRenderTextureType))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERTARGETIDENTIFIER__CTOR_2_OFFSET))(this, F001312809ED3B48);
		}

		/*
		::System::Void _ctor_3(::UnityEngine::Rendering::RenderTargetIdentifier ED3FFC9F9AF21DDF, ::System::Int32 F8D3A41A1B105795, ::UnityEngine::CubemapFace AD92DF075C5D4F71, ::System::Int32 FAEBB1B62E524EDF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RenderTargetIdentifier, ::System::Int32, ::UnityEngine::CubemapFace, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERTARGETIDENTIFIER__CTOR_3_OFFSET))(this, ED3FFC9F9AF21DDF, F8D3A41A1B105795, AD92DF075C5D4F71, FAEBB1B62E524EDF);
		}
		*/

		::System::Void _ctor_4(::UnityEngine::Texture* F9EA9852BE79F52C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERTARGETIDENTIFIER__CTOR_4_OFFSET))(this, F9EA9852BE79F52C);
		}

		::System::Void _ctor_5(::UnityEngine::RenderBuffer E660328B60F6370A, ::System::Int32 F8D3A41A1B105795, ::UnityEngine::CubemapFace AD92DF075C5D4F71, ::System::Int32 FAEBB1B62E524EDF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderBuffer, ::System::Int32, ::UnityEngine::CubemapFace, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERTARGETIDENTIFIER__CTOR_5_OFFSET))(this, E660328B60F6370A, F8D3A41A1B105795, AD92DF075C5D4F71, FAEBB1B62E524EDF);
		}

		::System::Void _ctor_6(::System::Int32 F3F2E19DEBAF7BE3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERTARGETIDENTIFIER__CTOR_6_OFFSET))(this, F3F2E19DEBAF7BE3);
		}

		/*
		static ::UnityEngine::Rendering::RenderTargetIdentifier op_Implicit(::UnityEngine::RenderBuffer E660328B60F6370A)
		{
			return ((::UnityEngine::Rendering::RenderTargetIdentifier(*)(::UnityEngine::RenderBuffer))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERTARGETIDENTIFIER_OP_IMPLICIT_OFFSET))(E660328B60F6370A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::UnityEngine::Rendering::RenderTargetIdentifier AFCA99D64D1661F2, ::UnityEngine::Rendering::RenderTargetIdentifier F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderTargetIdentifier))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERTARGETIDENTIFIER_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERTARGETIDENTIFIER_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::UnityEngine::Rendering::RenderTargetIdentifier AFCA99D64D1661F2, ::UnityEngine::Rendering::RenderTargetIdentifier F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderTargetIdentifier))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERTARGETIDENTIFIER_OP_INEQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		static ::UnityEngine::Rendering::RenderTargetIdentifier op_Implicit_1(::UnityEngine::Rendering::BuiltinRenderTextureType F001312809ED3B48)
		{
			return ((::UnityEngine::Rendering::RenderTargetIdentifier(*)(::UnityEngine::Rendering::BuiltinRenderTextureType))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERTARGETIDENTIFIER_OP_IMPLICIT_1_OFFSET))(F001312809ED3B48);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERTARGETIDENTIFIER_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERTARGETIDENTIFIER_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::UnityEngine::Rendering::RenderTargetIdentifier op_Implicit_2(::UnityEngine::Texture* F9EA9852BE79F52C)
		{
			return ((::UnityEngine::Rendering::RenderTargetIdentifier(*)(::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERTARGETIDENTIFIER_OP_IMPLICIT_2_OFFSET))(F9EA9852BE79F52C);
		}
		*/

		/*
		::System::Boolean Equals_1(::UnityEngine::Rendering::RenderTargetIdentifier F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::RenderTargetIdentifier))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERTARGETIDENTIFIER_EQUALS_1_OFFSET))(this, F80D0E884F6BF686);
		}
		*/

		/*
		static ::UnityEngine::Rendering::RenderTargetIdentifier op_Implicit_3(::System::Int32 F3F2E19DEBAF7BE3)
		{
			return ((::UnityEngine::Rendering::RenderTargetIdentifier(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERTARGETIDENTIFIER_OP_IMPLICIT_3_OFFSET))(F3F2E19DEBAF7BE3);
		}
		*/
	};
}
