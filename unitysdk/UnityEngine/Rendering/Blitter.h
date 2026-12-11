#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/LocalKeyword.h"
#include "unitysdk/UnityEngine/Rendering/RenderBufferLoadAction.h"
#include "unitysdk/UnityEngine/Rendering/RenderBufferStoreAction.h"
#include "unitysdk/UnityEngine/Rendering/TextureDimension.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Rendering/RenderTargetBinding.h"
#include "unitysdk/UnityEngine/Rendering/RenderTargetIdentifier.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Shader; }
namespace UnityEngine { class Texture; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class RTHandle; }

#define UNITYENGINE_RENDERING_BLITTER_BLITCAMERATEXTURE2D_OFFSET UNITYSDK_OFFSET(0x14CC3080)
#define UNITYENGINE_RENDERING_BLITTER_BLITCAMERATEXTUREANDDEPTH_OFFSET UNITYSDK_OFFSET(0x14CC58B0)
#define UNITYENGINE_RENDERING_BLITTER_BLITCAMERATEXTUREMRT_OFFSET UNITYSDK_OFFSET(0x14CC3730)
#define UNITYENGINE_RENDERING_BLITTER_BLITCAMERATEXTURE_1_OFFSET UNITYSDK_OFFSET(0x14CC2970)
#define UNITYENGINE_RENDERING_BLITTER_BLITCAMERATEXTURE_2_OFFSET UNITYSDK_OFFSET(0x14CC3300)
#define UNITYENGINE_RENDERING_BLITTER_BLITCAMERATEXTURE_3_OFFSET UNITYSDK_OFFSET(0x14CC54B0)
#define UNITYENGINE_RENDERING_BLITTER_BLITCAMERATEXTURE_4_OFFSET UNITYSDK_OFFSET(0x14CC6040)
#define UNITYENGINE_RENDERING_BLITTER_BLITCAMERATEXTURE_5_OFFSET UNITYSDK_OFFSET(0x14CC6260)
#define UNITYENGINE_RENDERING_BLITTER_BLITCAMERATEXTURE_OFFSET UNITYSDK_OFFSET(0x14CC27B0)
#define UNITYENGINE_RENDERING_BLITTER_BLITCOLORANDDEPTH_OFFSET UNITYSDK_OFFSET(0x14CC2210)
#define UNITYENGINE_RENDERING_BLITTER_BLITCUBETOOCTAHEDRAL2DQUADSINGLECHANNEL_OFFSET UNITYSDK_OFFSET(0x14C7F950)
#define UNITYENGINE_RENDERING_BLITTER_BLITCUBETOOCTAHEDRAL2DQUADWITHPADDING_OFFSET UNITYSDK_OFFSET(0x14CC50F0)
#define UNITYENGINE_RENDERING_BLITTER_BLITCUBETOOCTAHEDRAL2DQUAD_OFFSET UNITYSDK_OFFSET(0x14C7F590)
#define UNITYENGINE_RENDERING_BLITTER_BLITOCTAHEDRALWITHPADDINGMULTIPLY_OFFSET UNITYSDK_OFFSET(0x14CC2EA0)
#define UNITYENGINE_RENDERING_BLITTER_BLITOCTAHEDRALWITHPADDING_OFFSET UNITYSDK_OFFSET(0x14CC23B0)
#define UNITYENGINE_RENDERING_BLITTER_BLITPADDEDOCTATOQUAD_1_OFFSET UNITYSDK_OFFSET(0x14CC4CD0)
#define UNITYENGINE_RENDERING_BLITTER_BLITPADDEDOCTATOQUAD_OFFSET UNITYSDK_OFFSET(0x14CC2A40)
#define UNITYENGINE_RENDERING_BLITTER_BLITQUADSINGLECHANNEL_OFFSET UNITYSDK_OFFSET(0x14C7F720)
#define UNITYENGINE_RENDERING_BLITTER_BLITQUADWITHPADDINGMULTIPLY_OFFSET UNITYSDK_OFFSET(0x14CC3470)
#define UNITYENGINE_RENDERING_BLITTER_BLITQUADWITHPADDING_OFFSET UNITYSDK_OFFSET(0x14CC5D80)
#define UNITYENGINE_RENDERING_BLITTER_BLITQUAD_OFFSET UNITYSDK_OFFSET(0x14C7D480)
#define UNITYENGINE_RENDERING_BLITTER_BLITTEXTURE2D_OFFSET UNITYSDK_OFFSET(0x14CC31C0)
#define UNITYENGINE_RENDERING_BLITTER_BLITTEXTURE_1_OFFSET UNITYSDK_OFFSET(0x14CC25E0)
#define UNITYENGINE_RENDERING_BLITTER_BLITTEXTURE_2_OFFSET UNITYSDK_OFFSET(0x14CC2E00)
#define UNITYENGINE_RENDERING_BLITTER_BLITTEXTURE_3_OFFSET UNITYSDK_OFFSET(0x14CC4A80)
#define UNITYENGINE_RENDERING_BLITTER_BLITTEXTURE_4_OFFSET UNITYSDK_OFFSET(0x14CC4BE0)
#define UNITYENGINE_RENDERING_BLITTER_BLITTEXTURE_5_OFFSET UNITYSDK_OFFSET(0x14CC6140)
#define UNITYENGINE_RENDERING_BLITTER_BLITTEXTURE_OFFSET UNITYSDK_OFFSET(0x14CC1F20)
#define UNITYENGINE_RENDERING_BLITTER_CLEANUP_OFFSET UNITYSDK_OFFSET(0x14CC3860)
#define UNITYENGINE_RENDERING_BLITTER_DRAWQUAD_OFFSET UNITYSDK_OFFSET(0x14CC1DA0)
#define UNITYENGINE_RENDERING_BLITTER_DRAWTRIANGLE_OFFSET UNITYSDK_OFFSET(0x14CC2090)
#define UNITYENGINE_RENDERING_BLITTER_GETBLITMATERIAL_OFFSET UNITYSDK_OFFSET(0x14CC2590)
#define UNITYENGINE_RENDERING_BLITTER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x14CC3C90)
#define UNITYENGINE_RENDERING_BLITTER__CCTOR_OFFSET UNITYSDK_OFFSET(0x14CC5880)
#define UNITYENGINE_RENDERING_BLITTER__INITIALIZE_G__GETFULLSCREENTRIANGLETEXCOORD_9_1_OFFSET UNITYSDK_OFFSET(0x14CC47F0)
#define UNITYENGINE_RENDERING_BLITTER__INITIALIZE_G__GETFULLSCREENTRIANGLEVERTEXPOSITION_9_0_OFFSET UNITYSDK_OFFSET(0x14CC4760)
#define UNITYENGINE_RENDERING_BLITTER__INITIALIZE_G__GETQUADTEXCOORD_9_3_OFFSET UNITYSDK_OFFSET(0x14CC4990)
#define UNITYENGINE_RENDERING_BLITTER__INITIALIZE_G__GETQUADVERTEXPOSITION_9_2_OFFSET UNITYSDK_OFFSET(0x14CC48F0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int Blitter_TypeDefinitionIndex = 54381;

	class Blitter : public ::System::Object
	{
	public:
		static ::UnityEngine::Material** StaticGet_s_BlitColorAndDepth()
		{
			return (::UnityEngine::Material**)Il2CppClass::FromTypeDefinitionIndex(Blitter_TypeDefinitionIndex)->GetStaticField(0x282C8, 2);
		}
		static ::UnityEngine::Material** StaticGet_s_Blit()
		{
			return (::UnityEngine::Material**)Il2CppClass::FromTypeDefinitionIndex(Blitter_TypeDefinitionIndex)->GetStaticField(0x282D0, 2);
		}
		static ::UnityEngine::Material** StaticGet_s_BlitTexArray()
		{
			return (::UnityEngine::Material**)Il2CppClass::FromTypeDefinitionIndex(Blitter_TypeDefinitionIndex)->GetStaticField(0x282D8, 2);
		}
		static ::UnityEngine::MaterialPropertyBlock** StaticGet_s_PropertyBlock()
		{
			return (::UnityEngine::MaterialPropertyBlock**)Il2CppClass::FromTypeDefinitionIndex(Blitter_TypeDefinitionIndex)->GetStaticField(0x282E0, 2);
		}
		static ::UnityEngine::Mesh** StaticGet_s_QuadMesh()
		{
			return (::UnityEngine::Mesh**)Il2CppClass::FromTypeDefinitionIndex(Blitter_TypeDefinitionIndex)->GetStaticField(0x282E8, 2);
		}
		static ::UnityEngine::Mesh** StaticGet_s_TriangleMesh()
		{
			return (::UnityEngine::Mesh**)Il2CppClass::FromTypeDefinitionIndex(Blitter_TypeDefinitionIndex)->GetStaticField(0x282F0, 2);
		}
		static ::UnityEngine::Rendering::LocalKeyword* StaticGet_s_DecodeHdrKeyword()
		{
			return (::UnityEngine::Rendering::LocalKeyword*)Il2CppClass::FromTypeDefinitionIndex(Blitter_TypeDefinitionIndex)->GetStaticField(0x282F8, 2);
		}
		static ::UnityEngine::Material** StaticGet_s_BlitTexArraySingleSlice()
		{
			return (::UnityEngine::Material**)Il2CppClass::FromTypeDefinitionIndex(Blitter_TypeDefinitionIndex)->GetStaticField(0x28310, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BLITTER__CCTOR_OFFSET))();
		}

		static ::System::Void DrawQuad(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Material* B81365029BF3C26C, ::System::Int32 A6A42689115C3D67)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Material*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BLITTER_DRAWQUAD_OFFSET))(BA7C6ED53DB25D8F, B81365029BF3C26C, A6A42689115C3D67);
		}

		static ::System::Void BlitTexture(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RTHandle* FF234AD3F764F6AB, ::UnityEngine::Vector4 A4443D8C55D0DF76, ::UnityEngine::Material* B81365029BF3C26C, ::System::Int32 AC63F4234E5AC364)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Vector4, ::UnityEngine::Material*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BLITTER_BLITTEXTURE_OFFSET))(BA7C6ED53DB25D8F, FF234AD3F764F6AB, A4443D8C55D0DF76, B81365029BF3C26C, AC63F4234E5AC364);
		}

		static ::System::Void BlitColorAndDepth(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Texture* A4B1BC982BEEDC7A, ::UnityEngine::RenderTexture* B278B30DA8AE7DE2, ::UnityEngine::Vector4 A4443D8C55D0DF76, ::System::Single F8D3A41A1B105795, ::System::Boolean A9D5DCBC6879881F)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Texture*, ::UnityEngine::RenderTexture*, ::UnityEngine::Vector4, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BLITTER_BLITCOLORANDDEPTH_OFFSET))(BA7C6ED53DB25D8F, A4B1BC982BEEDC7A, B278B30DA8AE7DE2, A4443D8C55D0DF76, F8D3A41A1B105795, A9D5DCBC6879881F);
		}

		static ::System::Void BlitOctahedralWithPadding(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Texture* FF234AD3F764F6AB, ::UnityEngine::Vector2 ADBD60AAD8513296, ::UnityEngine::Vector4 A4E75D7088D88EB7, ::UnityEngine::Vector4 F6F2A194DBDD3F0A, ::System::Int32 A512568920187332, ::System::Boolean BAC4E08D432AF1B7, ::System::Int32 B7696DF4734A4A12)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Texture*, ::UnityEngine::Vector2, ::UnityEngine::Vector4, ::UnityEngine::Vector4, ::System::Int32, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BLITTER_BLITOCTAHEDRALWITHPADDING_OFFSET))(BA7C6ED53DB25D8F, FF234AD3F764F6AB, ADBD60AAD8513296, A4E75D7088D88EB7, F6F2A194DBDD3F0A, A512568920187332, BAC4E08D432AF1B7, B7696DF4734A4A12);
		}

		static ::System::Void BlitTexture_1(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RTHandle* FF234AD3F764F6AB, ::UnityEngine::Vector4 A4443D8C55D0DF76, ::System::Single F8D3A41A1B105795, ::System::Boolean BAC4E08D432AF1B7)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Vector4, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BLITTER_BLITTEXTURE_1_OFFSET))(BA7C6ED53DB25D8F, FF234AD3F764F6AB, A4443D8C55D0DF76, F8D3A41A1B105795, BAC4E08D432AF1B7);
		}

		static ::System::Void BlitCameraTexture(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RTHandle* FF234AD3F764F6AB, ::UnityEngine::Rendering::RTHandle* A5EC181AC2EC5E6E, ::System::Single F8D3A41A1B105795, ::System::Boolean BAC4E08D432AF1B7)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RTHandle*, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BLITTER_BLITCAMERATEXTURE_OFFSET))(BA7C6ED53DB25D8F, FF234AD3F764F6AB, A5EC181AC2EC5E6E, F8D3A41A1B105795, BAC4E08D432AF1B7);
		}

		static ::System::Void BlitCameraTexture_1(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RTHandle* FF234AD3F764F6AB, ::UnityEngine::Rendering::RTHandle* A5EC181AC2EC5E6E, ::UnityEngine::Vector4 A4443D8C55D0DF76, ::System::Single F8D3A41A1B105795, ::System::Boolean BAC4E08D432AF1B7)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Vector4, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BLITTER_BLITCAMERATEXTURE_1_OFFSET))(BA7C6ED53DB25D8F, FF234AD3F764F6AB, A5EC181AC2EC5E6E, A4443D8C55D0DF76, F8D3A41A1B105795, BAC4E08D432AF1B7);
		}

		static ::System::Void BlitPaddedOctaToQuad(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Texture* FF234AD3F764F6AB, ::UnityEngine::Vector2 ADBD60AAD8513296, ::UnityEngine::Vector4 F6F2A194DBDD3F0A, ::System::Int32 A512568920187332, ::System::Boolean BAC4E08D432AF1B7, ::System::Int32 B7696DF4734A4A12, ::System::Nullable_1<::UnityEngine::Vector4> FC7B4F76769FA91C, ::UnityEngine::Vector4 EE199531CB0478A0, ::System::Boolean AA100CF28308E1E4)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Texture*, ::UnityEngine::Vector2, ::UnityEngine::Vector4, ::System::Int32, ::System::Boolean, ::System::Int32, ::System::Nullable_1<::UnityEngine::Vector4>, ::UnityEngine::Vector4, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BLITTER_BLITPADDEDOCTATOQUAD_OFFSET))(BA7C6ED53DB25D8F, FF234AD3F764F6AB, ADBD60AAD8513296, F6F2A194DBDD3F0A, A512568920187332, BAC4E08D432AF1B7, B7696DF4734A4A12, FC7B4F76769FA91C, EE199531CB0478A0, AA100CF28308E1E4);
		}

		static ::System::Void BlitCubeToOctahedral2DQuadSingleChannel(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Texture* FF234AD3F764F6AB, ::UnityEngine::Vector4 F6F2A194DBDD3F0A, ::System::Int32 A512568920187332)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Texture*, ::UnityEngine::Vector4, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BLITTER_BLITCUBETOOCTAHEDRAL2DQUADSINGLECHANNEL_OFFSET))(BA7C6ED53DB25D8F, FF234AD3F764F6AB, F6F2A194DBDD3F0A, A512568920187332);
		}

		static ::System::Void BlitTexture_2(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Vector4 A4443D8C55D0DF76, ::UnityEngine::Material* B81365029BF3C26C, ::System::Int32 AC63F4234E5AC364)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Vector4, ::UnityEngine::Material*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BLITTER_BLITTEXTURE_2_OFFSET))(BA7C6ED53DB25D8F, A4443D8C55D0DF76, B81365029BF3C26C, AC63F4234E5AC364);
		}

		static ::System::Void BlitOctahedralWithPaddingMultiply(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Texture* FF234AD3F764F6AB, ::UnityEngine::Vector2 ADBD60AAD8513296, ::UnityEngine::Vector4 A4E75D7088D88EB7, ::UnityEngine::Vector4 F6F2A194DBDD3F0A, ::System::Int32 A512568920187332, ::System::Boolean BAC4E08D432AF1B7, ::System::Int32 B7696DF4734A4A12)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Texture*, ::UnityEngine::Vector2, ::UnityEngine::Vector4, ::UnityEngine::Vector4, ::System::Int32, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BLITTER_BLITOCTAHEDRALWITHPADDINGMULTIPLY_OFFSET))(BA7C6ED53DB25D8F, FF234AD3F764F6AB, ADBD60AAD8513296, A4E75D7088D88EB7, F6F2A194DBDD3F0A, A512568920187332, BAC4E08D432AF1B7, B7696DF4734A4A12);
		}

		static ::System::Void BlitCameraTexture2D(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RTHandle* FF234AD3F764F6AB, ::UnityEngine::Rendering::RTHandle* A5EC181AC2EC5E6E, ::System::Single F8D3A41A1B105795, ::System::Boolean BAC4E08D432AF1B7)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RTHandle*, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BLITTER_BLITCAMERATEXTURE2D_OFFSET))(BA7C6ED53DB25D8F, FF234AD3F764F6AB, A5EC181AC2EC5E6E, F8D3A41A1B105795, BAC4E08D432AF1B7);
		}

		static ::System::Void BlitCameraTexture_2(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RTHandle* FF234AD3F764F6AB, ::UnityEngine::Rendering::RTHandle* A5EC181AC2EC5E6E, ::UnityEngine::Rect AD988F4811CBD3F5, ::System::Single F8D3A41A1B105795, ::System::Boolean BAC4E08D432AF1B7)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rect, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BLITTER_BLITCAMERATEXTURE_2_OFFSET))(BA7C6ED53DB25D8F, FF234AD3F764F6AB, A5EC181AC2EC5E6E, AD988F4811CBD3F5, F8D3A41A1B105795, BAC4E08D432AF1B7);
		}

		static ::System::Void BlitTexture2D(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RTHandle* FF234AD3F764F6AB, ::UnityEngine::Vector4 A4443D8C55D0DF76, ::System::Single F8D3A41A1B105795, ::System::Boolean BAC4E08D432AF1B7)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Vector4, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BLITTER_BLITTEXTURE2D_OFFSET))(BA7C6ED53DB25D8F, FF234AD3F764F6AB, A4443D8C55D0DF76, F8D3A41A1B105795, BAC4E08D432AF1B7);
		}

		static ::System::Void BlitQuadWithPaddingMultiply(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Texture* FF234AD3F764F6AB, ::UnityEngine::Vector2 ADBD60AAD8513296, ::UnityEngine::Vector4 A4E75D7088D88EB7, ::UnityEngine::Vector4 F6F2A194DBDD3F0A, ::System::Int32 A512568920187332, ::System::Boolean BAC4E08D432AF1B7, ::System::Int32 B7696DF4734A4A12)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Texture*, ::UnityEngine::Vector2, ::UnityEngine::Vector4, ::UnityEngine::Vector4, ::System::Int32, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BLITTER_BLITQUADWITHPADDINGMULTIPLY_OFFSET))(BA7C6ED53DB25D8F, FF234AD3F764F6AB, ADBD60AAD8513296, A4E75D7088D88EB7, F6F2A194DBDD3F0A, A512568920187332, BAC4E08D432AF1B7, B7696DF4734A4A12);
		}

		static ::System::Void BlitCameraTextureMRT(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RTHandle* FF234AD3F764F6AB, ::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>* A5EC181AC2EC5E6E, ::UnityEngine::Rendering::RenderBufferLoadAction B47406B3403FBBD5, ::UnityEngine::Rendering::RenderBufferStoreAction E004F88A6FE0D102, ::UnityEngine::Material* B81365029BF3C26C, ::System::Int32 AC63F4234E5AC364)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RTHandle*, ::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>*, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Material*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BLITTER_BLITCAMERATEXTUREMRT_OFFSET))(BA7C6ED53DB25D8F, FF234AD3F764F6AB, A5EC181AC2EC5E6E, B47406B3403FBBD5, E004F88A6FE0D102, B81365029BF3C26C, AC63F4234E5AC364);
		}

		static ::System::Void BlitQuad(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Texture* FF234AD3F764F6AB, ::UnityEngine::Vector4 A4E75D7088D88EB7, ::UnityEngine::Vector4 F6F2A194DBDD3F0A, ::System::Int32 A512568920187332, ::System::Boolean BAC4E08D432AF1B7)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Texture*, ::UnityEngine::Vector4, ::UnityEngine::Vector4, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BLITTER_BLITQUAD_OFFSET))(BA7C6ED53DB25D8F, FF234AD3F764F6AB, A4E75D7088D88EB7, F6F2A194DBDD3F0A, A512568920187332, BAC4E08D432AF1B7);
		}

		static ::System::Void Cleanup()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BLITTER_CLEANUP_OFFSET))();
		}

		static ::System::Void Initialize(::UnityEngine::Shader* A81D3780BA5DAA70, ::UnityEngine::Shader* F9A4C0DCAFF9CE12)
		{
			return ((::System::Void(*)(::UnityEngine::Shader*, ::UnityEngine::Shader*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BLITTER_INITIALIZE_OFFSET))(A81D3780BA5DAA70, F9A4C0DCAFF9CE12);
		}

		static ::System::Void BlitCubeToOctahedral2DQuad(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Texture* FF234AD3F764F6AB, ::UnityEngine::Vector4 F6F2A194DBDD3F0A, ::System::Int32 A512568920187332)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Texture*, ::UnityEngine::Vector4, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BLITTER_BLITCUBETOOCTAHEDRAL2DQUAD_OFFSET))(BA7C6ED53DB25D8F, FF234AD3F764F6AB, F6F2A194DBDD3F0A, A512568920187332);
		}

		static ::System::Void BlitTexture_3(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RenderTargetIdentifier FF234AD3F764F6AB, ::UnityEngine::Rendering::RenderTargetIdentifier A5EC181AC2EC5E6E, ::UnityEngine::Rendering::RenderBufferLoadAction B47406B3403FBBD5, ::UnityEngine::Rendering::RenderBufferStoreAction E004F88A6FE0D102, ::UnityEngine::Material* B81365029BF3C26C, ::System::Int32 AC63F4234E5AC364)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Material*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BLITTER_BLITTEXTURE_3_OFFSET))(BA7C6ED53DB25D8F, FF234AD3F764F6AB, A5EC181AC2EC5E6E, B47406B3403FBBD5, E004F88A6FE0D102, B81365029BF3C26C, AC63F4234E5AC364);
		}

		static ::System::Void BlitTexture_4(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RenderTargetIdentifier FF234AD3F764F6AB, ::UnityEngine::Vector4 A4443D8C55D0DF76, ::UnityEngine::Material* B81365029BF3C26C, ::System::Int32 AC63F4234E5AC364)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Vector4, ::UnityEngine::Material*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BLITTER_BLITTEXTURE_4_OFFSET))(BA7C6ED53DB25D8F, FF234AD3F764F6AB, A4443D8C55D0DF76, B81365029BF3C26C, AC63F4234E5AC364);
		}

		static ::System::Void BlitPaddedOctaToQuad_1(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Texture* FF234AD3F764F6AB, ::UnityEngine::Texture* E41791AA1112320D, ::System::Single A20C0A707349C068, ::UnityEngine::Vector2 ADBD60AAD8513296, ::UnityEngine::Vector4 F6F2A194DBDD3F0A, ::System::Int32 A512568920187332, ::System::Boolean BAC4E08D432AF1B7, ::System::Int32 B7696DF4734A4A12, ::System::Nullable_1<::UnityEngine::Vector4> FC7B4F76769FA91C, ::UnityEngine::Vector4 EE199531CB0478A0, ::System::Boolean AA100CF28308E1E4)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Texture*, ::UnityEngine::Texture*, ::System::Single, ::UnityEngine::Vector2, ::UnityEngine::Vector4, ::System::Int32, ::System::Boolean, ::System::Int32, ::System::Nullable_1<::UnityEngine::Vector4>, ::UnityEngine::Vector4, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BLITTER_BLITPADDEDOCTATOQUAD_1_OFFSET))(BA7C6ED53DB25D8F, FF234AD3F764F6AB, E41791AA1112320D, A20C0A707349C068, ADBD60AAD8513296, F6F2A194DBDD3F0A, A512568920187332, BAC4E08D432AF1B7, B7696DF4734A4A12, FC7B4F76769FA91C, EE199531CB0478A0, AA100CF28308E1E4);
		}

		static ::System::Void BlitCubeToOctahedral2DQuadWithPadding(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Texture* FF234AD3F764F6AB, ::UnityEngine::Vector2 ADBD60AAD8513296, ::UnityEngine::Vector4 F6F2A194DBDD3F0A, ::System::Int32 A512568920187332, ::System::Boolean BAC4E08D432AF1B7, ::System::Int32 B7696DF4734A4A12, ::System::Nullable_1<::UnityEngine::Vector4> FC7B4F76769FA91C, ::UnityEngine::Vector4 EE199531CB0478A0, ::System::Boolean AA100CF28308E1E4)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Texture*, ::UnityEngine::Vector2, ::UnityEngine::Vector4, ::System::Int32, ::System::Boolean, ::System::Int32, ::System::Nullable_1<::UnityEngine::Vector4>, ::UnityEngine::Vector4, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BLITTER_BLITCUBETOOCTAHEDRAL2DQUADWITHPADDING_OFFSET))(BA7C6ED53DB25D8F, FF234AD3F764F6AB, ADBD60AAD8513296, F6F2A194DBDD3F0A, A512568920187332, BAC4E08D432AF1B7, B7696DF4734A4A12, FC7B4F76769FA91C, EE199531CB0478A0, AA100CF28308E1E4);
		}

		static ::System::Void BlitCameraTexture_3(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RTHandle* FF234AD3F764F6AB, ::UnityEngine::Rendering::RTHandle* A5EC181AC2EC5E6E, ::UnityEngine::Rendering::RenderBufferLoadAction B47406B3403FBBD5, ::UnityEngine::Rendering::RenderBufferStoreAction E004F88A6FE0D102, ::UnityEngine::Material* B81365029BF3C26C, ::System::Int32 AC63F4234E5AC364)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Material*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BLITTER_BLITCAMERATEXTURE_3_OFFSET))(BA7C6ED53DB25D8F, FF234AD3F764F6AB, A5EC181AC2EC5E6E, B47406B3403FBBD5, E004F88A6FE0D102, B81365029BF3C26C, AC63F4234E5AC364);
		}

		static ::Il2CppArray<::UnityEngine::Vector2>* _Initialize_g__GetFullScreenTriangleTexCoord_9_1()
		{
			return ((::Il2CppArray<::UnityEngine::Vector2>*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BLITTER__INITIALIZE_G__GETFULLSCREENTRIANGLETEXCOORD_9_1_OFFSET))();
		}

		static ::Il2CppArray<::UnityEngine::Vector2>* _Initialize_g__GetQuadTexCoord_9_3()
		{
			return ((::Il2CppArray<::UnityEngine::Vector2>*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BLITTER__INITIALIZE_G__GETQUADTEXCOORD_9_3_OFFSET))();
		}

		static ::System::Void BlitQuadSingleChannel(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Texture* FF234AD3F764F6AB, ::UnityEngine::Vector4 A4E75D7088D88EB7, ::UnityEngine::Vector4 F6F2A194DBDD3F0A, ::System::Int32 A512568920187332)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Texture*, ::UnityEngine::Vector4, ::UnityEngine::Vector4, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BLITTER_BLITQUADSINGLECHANNEL_OFFSET))(BA7C6ED53DB25D8F, FF234AD3F764F6AB, A4E75D7088D88EB7, F6F2A194DBDD3F0A, A512568920187332);
		}

		static ::System::Void DrawTriangle(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Material* B81365029BF3C26C, ::System::Int32 A6A42689115C3D67)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Material*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BLITTER_DRAWTRIANGLE_OFFSET))(BA7C6ED53DB25D8F, B81365029BF3C26C, A6A42689115C3D67);
		}

		static ::System::Void BlitCameraTextureAndDepth(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RTHandle* FF234AD3F764F6AB, ::UnityEngine::Rendering::RTHandle* A5EC181AC2EC5E6E, ::UnityEngine::Rendering::RTHandle* FBF6DCAC09EB3989, ::UnityEngine::Rendering::RenderBufferLoadAction B47406B3403FBBD5, ::UnityEngine::Rendering::RenderBufferStoreAction E004F88A6FE0D102, ::UnityEngine::Material* B81365029BF3C26C, ::System::Int32 AC63F4234E5AC364)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Material*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BLITTER_BLITCAMERATEXTUREANDDEPTH_OFFSET))(BA7C6ED53DB25D8F, FF234AD3F764F6AB, A5EC181AC2EC5E6E, FBF6DCAC09EB3989, B47406B3403FBBD5, E004F88A6FE0D102, B81365029BF3C26C, AC63F4234E5AC364);
		}

		static ::Il2CppArray<::UnityEngine::Vector3>* _Initialize_g__GetFullScreenTriangleVertexPosition_9_0(::System::Single AD411FDC6890B367)
		{
			return ((::Il2CppArray<::UnityEngine::Vector3>*(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BLITTER__INITIALIZE_G__GETFULLSCREENTRIANGLEVERTEXPOSITION_9_0_OFFSET))(AD411FDC6890B367);
		}

		static ::System::Void BlitQuadWithPadding(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Texture* FF234AD3F764F6AB, ::UnityEngine::Vector2 ADBD60AAD8513296, ::UnityEngine::Vector4 A4E75D7088D88EB7, ::UnityEngine::Vector4 F6F2A194DBDD3F0A, ::System::Int32 A512568920187332, ::System::Boolean BAC4E08D432AF1B7, ::System::Int32 B7696DF4734A4A12)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Texture*, ::UnityEngine::Vector2, ::UnityEngine::Vector4, ::UnityEngine::Vector4, ::System::Int32, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BLITTER_BLITQUADWITHPADDING_OFFSET))(BA7C6ED53DB25D8F, FF234AD3F764F6AB, ADBD60AAD8513296, A4E75D7088D88EB7, F6F2A194DBDD3F0A, A512568920187332, BAC4E08D432AF1B7, B7696DF4734A4A12);
		}

		static ::UnityEngine::Material* GetBlitMaterial(::UnityEngine::Rendering::TextureDimension E6D3DB19A8A77FC9, ::System::Boolean B8A398A8536F3AA3)
		{
			return ((::UnityEngine::Material*(*)(::UnityEngine::Rendering::TextureDimension, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BLITTER_GETBLITMATERIAL_OFFSET))(E6D3DB19A8A77FC9, B8A398A8536F3AA3);
		}

		static ::Il2CppArray<::UnityEngine::Vector3>* _Initialize_g__GetQuadVertexPosition_9_2(::System::Single AD411FDC6890B367)
		{
			return ((::Il2CppArray<::UnityEngine::Vector3>*(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BLITTER__INITIALIZE_G__GETQUADVERTEXPOSITION_9_2_OFFSET))(AD411FDC6890B367);
		}

		static ::System::Void BlitCameraTexture_4(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RTHandle* FF234AD3F764F6AB, ::UnityEngine::Rendering::RenderTargetBinding B1AACFF7647923C3, ::UnityEngine::Material* B81365029BF3C26C, ::System::Int32 AC63F4234E5AC364)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RenderTargetBinding, ::UnityEngine::Material*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BLITTER_BLITCAMERATEXTURE_4_OFFSET))(BA7C6ED53DB25D8F, FF234AD3F764F6AB, B1AACFF7647923C3, B81365029BF3C26C, AC63F4234E5AC364);
		}

		static ::System::Void BlitTexture_5(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RenderTargetIdentifier FF234AD3F764F6AB, ::UnityEngine::Rendering::RenderTargetIdentifier A5EC181AC2EC5E6E, ::UnityEngine::Material* B81365029BF3C26C, ::System::Int32 AC63F4234E5AC364)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Material*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BLITTER_BLITTEXTURE_5_OFFSET))(BA7C6ED53DB25D8F, FF234AD3F764F6AB, A5EC181AC2EC5E6E, B81365029BF3C26C, AC63F4234E5AC364);
		}

		static ::System::Void BlitCameraTexture_5(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RTHandle* FF234AD3F764F6AB, ::UnityEngine::Rendering::RTHandle* A5EC181AC2EC5E6E, ::UnityEngine::Material* B81365029BF3C26C, ::System::Int32 AC63F4234E5AC364)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Material*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_BLITTER_BLITCAMERATEXTURE_5_OFFSET))(BA7C6ED53DB25D8F, FF234AD3F764F6AB, A5EC181AC2EC5E6E, B81365029BF3C26C, AC63F4234E5AC364);
		}
	};
}
