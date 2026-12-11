#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/GraphicsFormat.h"
#include "unitysdk/UnityEngine/Rendering/ClearFlag.h"
#include "unitysdk/UnityEngine/Rendering/MSAASamples.h"
#include "unitysdk/UnityEngine/Rendering/RenderBufferLoadAction.h"
#include "unitysdk/UnityEngine/Rendering/RenderBufferStoreAction.h"
#include "unitysdk/UnityEngine/Rendering/TextureDimension.h"
#include "unitysdk/UnityEngine/CubemapFace.h"
#include "unitysdk/UnityEngine/RenderTextureFormat.h"
#include "unitysdk/UnityEngine/TextureFormat.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/UnityEngine/Rendering/GlobalKeyword.h"
#include "unitysdk/UnityEngine/Rendering/RenderTargetIdentifier.h"
#include "unitysdk/UnityEngine/Rendering/RendererList.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class Cubemap; }
namespace UnityEngine { class CubemapArray; }
namespace UnityEngine { class GraphicsBuffer; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class Object; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Shader; }
namespace UnityEngine { class Texture3D; }
namespace UnityEngine { class Texture; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class RTHandle; }

#define UNITYENGINE_RENDERING_COREUTILS_AREANIMATEDMATERIALSENABLED_OFFSET UNITYSDK_OFFSET(0x14CD1D50)
#define UNITYENGINE_RENDERING_COREUTILS_AREPOSTPROCESSESENABLED_OFFSET UNITYSDK_OFFSET(0x14CD24B0)
#define UNITYENGINE_RENDERING_COREUTILS_BLITFULLSCREENCOLORONLY_OFFSET UNITYSDK_OFFSET(0x14CCBD80)
#define UNITYENGINE_RENDERING_COREUTILS_BLITFULLSCREEN_1_OFFSET UNITYSDK_OFFSET(0x14CD3000)
#define UNITYENGINE_RENDERING_COREUTILS_BLITFULLSCREEN_OFFSET UNITYSDK_OFFSET(0x14CD2990)
#define UNITYENGINE_RENDERING_COREUTILS_BLITSUBRECT_OFFSET UNITYSDK_OFFSET(0x14CCCB40)
#define UNITYENGINE_RENDERING_COREUTILS_CLEARCUBEMAP_OFFSET UNITYSDK_OFFSET(0x14CCDEA0)
#define UNITYENGINE_RENDERING_COREUTILS_CLEARRENDERTARGET_OFFSET UNITYSDK_OFFSET(0x14CCDC20)
#define UNITYENGINE_RENDERING_COREUTILS_CONVERTLINEARTOACTIVECOLORSPACE_OFFSET UNITYSDK_OFFSET(0x14CCD740)
#define UNITYENGINE_RENDERING_COREUTILS_CONVERTSRGBTOACTIVECOLORSPACE_OFFSET UNITYSDK_OFFSET(0x14CD2790)
#define UNITYENGINE_RENDERING_COREUTILS_CREATECUBEMESH_OFFSET UNITYSDK_OFFSET(0x14CD02D0)
#define UNITYENGINE_RENDERING_COREUTILS_CREATEENGINEMATERIAL_1_OFFSET UNITYSDK_OFFSET(0x14C90070)
#define UNITYENGINE_RENDERING_COREUTILS_CREATEENGINEMATERIAL_OFFSET UNITYSDK_OFFSET(0x14CCE3E0)
#define UNITYENGINE_RENDERING_COREUTILS_DESTROY_OFFSET UNITYSDK_OFFSET(0x14C75200)
#define UNITYENGINE_RENDERING_COREUTILS_DRAWFULLSCREEN_1_OFFSET UNITYSDK_OFFSET(0x14CCFB30)
#define UNITYENGINE_RENDERING_COREUTILS_DRAWFULLSCREEN_2_OFFSET UNITYSDK_OFFSET(0x14CD0CA0)
#define UNITYENGINE_RENDERING_COREUTILS_DRAWFULLSCREEN_3_OFFSET UNITYSDK_OFFSET(0x14CD1D60)
#define UNITYENGINE_RENDERING_COREUTILS_DRAWFULLSCREEN_4_OFFSET UNITYSDK_OFFSET(0x14CD2710)
#define UNITYENGINE_RENDERING_COREUTILS_DRAWFULLSCREEN_OFFSET UNITYSDK_OFFSET(0x14CCDA50)
#define UNITYENGINE_RENDERING_COREUTILS_DRAWRENDERERLIST_OFFSET UNITYSDK_OFFSET(0x14CCFC10)
#define UNITYENGINE_RENDERING_COREUTILS_FIXUPDEPTHSLICE_1_OFFSET UNITYSDK_OFFSET(0x14CD1FF0)
#define UNITYENGINE_RENDERING_COREUTILS_FIXUPDEPTHSLICE_OFFSET UNITYSDK_OFFSET(0x14CCD340)
#define UNITYENGINE_RENDERING_COREUTILS_GETALLASSEMBLYTYPES_OFFSET UNITYSDK_OFFSET(0x14CD2B30)
#define UNITYENGINE_RENDERING_COREUTILS_GETCOREPATH_OFFSET UNITYSDK_OFFSET(0x14CCDA20)
#define UNITYENGINE_RENDERING_COREUTILS_GETRENDERTARGETAUTONAME_1_OFFSET UNITYSDK_OFFSET(0x14CCF5A0)
#define UNITYENGINE_RENDERING_COREUTILS_GETRENDERTARGETAUTONAME_2_OFFSET UNITYSDK_OFFSET(0x14CB3030)
#define UNITYENGINE_RENDERING_COREUTILS_GETRENDERTARGETAUTONAME_3_OFFSET UNITYSDK_OFFSET(0x14CCD7F0)
#define UNITYENGINE_RENDERING_COREUTILS_GETRENDERTARGETAUTONAME_OFFSET UNITYSDK_OFFSET(0x14CB0E30)
#define UNITYENGINE_RENDERING_COREUTILS_GETTEXTUREAUTONAME_1_OFFSET UNITYSDK_OFFSET(0x14CCF080)
#define UNITYENGINE_RENDERING_COREUTILS_GETTEXTUREAUTONAME_2_OFFSET UNITYSDK_OFFSET(0x14CD2810)
#define UNITYENGINE_RENDERING_COREUTILS_GETTEXTUREAUTONAME_OFFSET UNITYSDK_OFFSET(0x14CCEFE0)
#define UNITYENGINE_RENDERING_COREUTILS_GETTEXTUREHASH_OFFSET UNITYSDK_OFFSET(0x14C7DA90)
#define UNITYENGINE_RENDERING_COREUTILS_GET_BLACKCUBETEXTURE_OFFSET UNITYSDK_OFFSET(0x14CD1890)
#define UNITYENGINE_RENDERING_COREUTILS_GET_BLACKVOLUMETEXTURE_OFFSET UNITYSDK_OFFSET(0x14CCD160)
#define UNITYENGINE_RENDERING_COREUTILS_GET_EMPTYUAV_OFFSET UNITYSDK_OFFSET(0x14CCD350)
#define UNITYENGINE_RENDERING_COREUTILS_GET_FLIPPEDFULLSCREENTRIANGLE_OFFSET UNITYSDK_OFFSET(0x14CCC590)
#define UNITYENGINE_RENDERING_COREUTILS_GET_FULLSCREENRECT_OFFSET UNITYSDK_OFFSET(0x14CCCD10)
#define UNITYENGINE_RENDERING_COREUTILS_GET_FULLSCREENTRIANGLE_OFFSET UNITYSDK_OFFSET(0x14CCC020)
#define UNITYENGINE_RENDERING_COREUTILS_GET_MAGENTACUBETEXTUREARRAY_OFFSET UNITYSDK_OFFSET(0x14CD0E10)
#define UNITYENGINE_RENDERING_COREUTILS_GET_MAGENTACUBETEXTURE_OFFSET UNITYSDK_OFFSET(0x14CCF660)
#define UNITYENGINE_RENDERING_COREUTILS_GET_WHITECUBETEXTURE_OFFSET UNITYSDK_OFFSET(0x14CCE510)
#define UNITYENGINE_RENDERING_COREUTILS_ISLIGHTOVERLAPDEBUGENABLED_OFFSET UNITYSDK_OFFSET(0x14CCE3D0)
#define UNITYENGINE_RENDERING_COREUTILS_ISSCENEFILTERINGENABLED_OFFSET UNITYSDK_OFFSET(0x14CCCB30)
#define UNITYENGINE_RENDERING_COREUTILS_ISSCENELIGHTINGDISABLED_OFFSET UNITYSDK_OFFSET(0x14CCFB20)
#define UNITYENGINE_RENDERING_COREUTILS_ISSCENEVIEWFOGENABLED_OFFSET UNITYSDK_OFFSET(0x14CD0C90)
#define UNITYENGINE_RENDERING_COREUTILS_ISSCENEVIEWPREFABSTAGECONTEXTHIDDEN_OFFSET UNITYSDK_OFFSET(0x14CD2FF0)
#define UNITYENGINE_RENDERING_COREUTILS_PREVIOUSPOWEROFTWO_OFFSET UNITYSDK_OFFSET(0x14CCD7C0)
#define UNITYENGINE_RENDERING_COREUTILS_SAFERELEASE_1_OFFSET UNITYSDK_OFFSET(0x14C931A0)
#define UNITYENGINE_RENDERING_COREUTILS_SAFERELEASE_OFFSET UNITYSDK_OFFSET(0x14CD0DD0)
#define UNITYENGINE_RENDERING_COREUTILS_SETKEYWORD_1_OFFSET UNITYSDK_OFFSET(0x14CCEF00)
#define UNITYENGINE_RENDERING_COREUTILS_SETKEYWORD_2_OFFSET UNITYSDK_OFFSET(0x14CC7C90)
#define UNITYENGINE_RENDERING_COREUTILS_SETKEYWORD_3_OFFSET UNITYSDK_OFFSET(0x14CC7A40)
#define UNITYENGINE_RENDERING_COREUTILS_SETKEYWORD_OFFSET UNITYSDK_OFFSET(0x14CCE9D0)
#define UNITYENGINE_RENDERING_COREUTILS_SETRENDERTARGET_10_OFFSET UNITYSDK_OFFSET(0x14CD12A0)
#define UNITYENGINE_RENDERING_COREUTILS_SETRENDERTARGET_11_OFFSET UNITYSDK_OFFSET(0x14CD1550)
#define UNITYENGINE_RENDERING_COREUTILS_SETRENDERTARGET_12_OFFSET UNITYSDK_OFFSET(0x14CD14A0)
#define UNITYENGINE_RENDERING_COREUTILS_SETRENDERTARGET_13_OFFSET UNITYSDK_OFFSET(0x14CD1760)
#define UNITYENGINE_RENDERING_COREUTILS_SETRENDERTARGET_14_OFFSET UNITYSDK_OFFSET(0x14CC55F0)
#define UNITYENGINE_RENDERING_COREUTILS_SETRENDERTARGET_15_OFFSET UNITYSDK_OFFSET(0x14CD1EB0)
#define UNITYENGINE_RENDERING_COREUTILS_SETRENDERTARGET_16_OFFSET UNITYSDK_OFFSET(0x14CCED70)
#define UNITYENGINE_RENDERING_COREUTILS_SETRENDERTARGET_17_OFFSET UNITYSDK_OFFSET(0x14CD2030)
#define UNITYENGINE_RENDERING_COREUTILS_SETRENDERTARGET_18_OFFSET UNITYSDK_OFFSET(0x14CCEBC0)
#define UNITYENGINE_RENDERING_COREUTILS_SETRENDERTARGET_19_OFFSET UNITYSDK_OFFSET(0x14CC5A10)
#define UNITYENGINE_RENDERING_COREUTILS_SETRENDERTARGET_1_OFFSET UNITYSDK_OFFSET(0x14CCD4E0)
#define UNITYENGINE_RENDERING_COREUTILS_SETRENDERTARGET_20_OFFSET UNITYSDK_OFFSET(0x14CD2210)
#define UNITYENGINE_RENDERING_COREUTILS_SETRENDERTARGET_21_OFFSET UNITYSDK_OFFSET(0x14CD24C0)
#define UNITYENGINE_RENDERING_COREUTILS_SETRENDERTARGET_22_OFFSET UNITYSDK_OFFSET(0x14CCD610)
#define UNITYENGINE_RENDERING_COREUTILS_SETRENDERTARGET_23_OFFSET UNITYSDK_OFFSET(0x14CD16A0)
#define UNITYENGINE_RENDERING_COREUTILS_SETRENDERTARGET_24_OFFSET UNITYSDK_OFFSET(0x14CD28B0)
#define UNITYENGINE_RENDERING_COREUTILS_SETRENDERTARGET_25_OFFSET UNITYSDK_OFFSET(0x14CD2D50)
#define UNITYENGINE_RENDERING_COREUTILS_SETRENDERTARGET_26_OFFSET UNITYSDK_OFFSET(0x14CD3250)
#define UNITYENGINE_RENDERING_COREUTILS_SETRENDERTARGET_2_OFFSET UNITYSDK_OFFSET(0x14CCDB50)
#define UNITYENGINE_RENDERING_COREUTILS_SETRENDERTARGET_3_OFFSET UNITYSDK_OFFSET(0x14CCDC60)
#define UNITYENGINE_RENDERING_COREUTILS_SETRENDERTARGET_4_OFFSET UNITYSDK_OFFSET(0x14CCBC80)
#define UNITYENGINE_RENDERING_COREUTILS_SETRENDERTARGET_5_OFFSET UNITYSDK_OFFSET(0x14CCEA10)
#define UNITYENGINE_RENDERING_COREUTILS_SETRENDERTARGET_6_OFFSET UNITYSDK_OFFSET(0x14CC28F0)
#define UNITYENGINE_RENDERING_COREUTILS_SETRENDERTARGET_7_OFFSET UNITYSDK_OFFSET(0x14CCFCD0)
#define UNITYENGINE_RENDERING_COREUTILS_SETRENDERTARGET_8_OFFSET UNITYSDK_OFFSET(0x14CD0120)
#define UNITYENGINE_RENDERING_COREUTILS_SETRENDERTARGET_9_OFFSET UNITYSDK_OFFSET(0x14CD0AB0)
#define UNITYENGINE_RENDERING_COREUTILS_SETRENDERTARGET_OFFSET UNITYSDK_OFFSET(0x14CCBAC0)
#define UNITYENGINE_RENDERING_COREUTILS_SETVIEWPORTANDCLEAR_OFFSET UNITYSDK_OFFSET(0x14CCDDB0)
#define UNITYENGINE_RENDERING_COREUTILS_SETVIEWPORT_OFFSET UNITYSDK_OFFSET(0x14CCEF50)
#define UNITYENGINE_RENDERING_COREUTILS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14CCE160)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int CoreUtils_TypeDefinitionIndex = 54415;

	class CoreUtils : public ::System::Object
	{
	public:
		static ::UnityEngine::Mesh** StaticGet_s_FlippedFullscreenTriangle()
		{
			return (::UnityEngine::Mesh**)Il2CppClass::FromTypeDefinitionIndex(CoreUtils_TypeDefinitionIndex)->GetStaticField(0x28330, 2);
		}
		static ::UnityEngine::Texture3D** StaticGet_m_BlackVolumeTexture()
		{
			return (::UnityEngine::Texture3D**)Il2CppClass::FromTypeDefinitionIndex(CoreUtils_TypeDefinitionIndex)->GetStaticField(0x28338, 2);
		}
		static ::UnityEngine::Mesh** StaticGet_s_FullscreenTriangle()
		{
			return (::UnityEngine::Mesh**)Il2CppClass::FromTypeDefinitionIndex(CoreUtils_TypeDefinitionIndex)->GetStaticField(0x28340, 2);
		}
		static ::UnityEngine::RenderTexture** StaticGet_m_EmptyUAV()
		{
			return (::UnityEngine::RenderTexture**)Il2CppClass::FromTypeDefinitionIndex(CoreUtils_TypeDefinitionIndex)->GetStaticField(0x28348, 2);
		}
		static ::Il2CppArray<::UnityEngine::Vector3>** StaticGet_upVectorList()
		{
			return (::Il2CppArray<::UnityEngine::Vector3>**)Il2CppClass::FromTypeDefinitionIndex(CoreUtils_TypeDefinitionIndex)->GetStaticField(0x28350, 2);
		}
		static ::Il2CppArray<::UnityEngine::Vector3>** StaticGet_lookAtList()
		{
			return (::Il2CppArray<::UnityEngine::Vector3>**)Il2CppClass::FromTypeDefinitionIndex(CoreUtils_TypeDefinitionIndex)->GetStaticField(0x28358, 2);
		}
		static ::UnityEngine::Cubemap** StaticGet_m_WhiteCubeTexture()
		{
			return (::UnityEngine::Cubemap**)Il2CppClass::FromTypeDefinitionIndex(CoreUtils_TypeDefinitionIndex)->GetStaticField(0x28360, 2);
		}
		static ::System::Collections::Generic::IEnumerable_1<::System::Type*>** StaticGet_m_AssemblyTypes()
		{
			return (::System::Collections::Generic::IEnumerable_1<::System::Type*>**)Il2CppClass::FromTypeDefinitionIndex(CoreUtils_TypeDefinitionIndex)->GetStaticField(0x28368, 2);
		}
		static ::UnityEngine::CubemapArray** StaticGet_m_MagentaCubeTextureArray()
		{
			return (::UnityEngine::CubemapArray**)Il2CppClass::FromTypeDefinitionIndex(CoreUtils_TypeDefinitionIndex)->GetStaticField(0x28370, 2);
		}
		static ::UnityEngine::Mesh** StaticGet_s_FullscreenRect()
		{
			return (::UnityEngine::Mesh**)Il2CppClass::FromTypeDefinitionIndex(CoreUtils_TypeDefinitionIndex)->GetStaticField(0x28378, 2);
		}
		static ::UnityEngine::Cubemap** StaticGet_m_MagentaCubeTexture()
		{
			return (::UnityEngine::Cubemap**)Il2CppClass::FromTypeDefinitionIndex(CoreUtils_TypeDefinitionIndex)->GetStaticField(0x28380, 2);
		}
		static ::UnityEngine::Cubemap** StaticGet_m_BlackCubeTexture()
		{
			return (::UnityEngine::Cubemap**)Il2CppClass::FromTypeDefinitionIndex(CoreUtils_TypeDefinitionIndex)->GetStaticField(0x28388, 2);
		}
		static ::System::Int32* StaticGet_s_UVTransformSource()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CoreUtils_TypeDefinitionIndex)->GetStaticField(0xAA5C, 1);
		}
		static ::System::Int32* StaticGet_s_UVTransformTarget()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CoreUtils_TypeDefinitionIndex)->GetStaticField(0xAA60, 1);
		}
		static ::UnityEngine::Vector4* StaticGet_k_UVTransformIdentity()
		{
			return (::UnityEngine::Vector4*)Il2CppClass::FromTypeDefinitionIndex(CoreUtils_TypeDefinitionIndex)->GetStaticField(0xAA64, 1);
		}
		// static const ::System::String* obsoletePriorityMessage; // 0x0
		// static const ::System::Int32 editMenuPriority1 = 0x140; // 0x0
		// static const ::System::Int32 editMenuPriority2 = 0x14B; // 0x0
		// static const ::System::Int32 editMenuPriority3 = 0x156; // 0x0
		// static const ::System::Int32 editMenuPriority4 = 0x161; // 0x0
		// static const ::System::Int32 assetCreateMenuPriority1 = 0xE6; // 0x0
		// static const ::System::Int32 assetCreateMenuPriority2 = 0xF1; // 0x0
		// static const ::System::Int32 assetCreateMenuPriority3 = 0x12C; // 0x0
		// static const ::System::Int32 gameObjectMenuPriority = 0xA; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS__CCTOR_OFFSET))();
		}

		static ::System::Void SetRenderTarget(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RenderTargetIdentifier F935AA17B0B09788, ::UnityEngine::Rendering::RenderTargetIdentifier E7685E2996C6A39E, ::System::Int32 E75AC99F6C3A48E5, ::UnityEngine::CubemapFace F92E124B27628126, ::System::Int32 FAEBB1B62E524EDF)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderTargetIdentifier, ::System::Int32, ::UnityEngine::CubemapFace, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_SETRENDERTARGET_OFFSET))(BA7C6ED53DB25D8F, F935AA17B0B09788, E7685E2996C6A39E, E75AC99F6C3A48E5, F92E124B27628126, FAEBB1B62E524EDF);
		}

		static ::System::Void BlitFullScreenColorOnly(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RenderTargetIdentifier FF234AD3F764F6AB, ::UnityEngine::Rendering::RenderTargetIdentifier A5EC181AC2EC5E6E, ::UnityEngine::Material* B81365029BF3C26C, ::UnityEngine::MaterialPropertyBlock* A6FD4E8DE44B173D, ::System::Int32 AC63F4234E5AC364, ::System::Boolean B224E6A2BE6A915A, ::System::Boolean E55D837917181578, ::System::Boolean B917E80FA9C53FF3)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Material*, ::UnityEngine::MaterialPropertyBlock*, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_BLITFULLSCREENCOLORONLY_OFFSET))(BA7C6ED53DB25D8F, FF234AD3F764F6AB, A5EC181AC2EC5E6E, B81365029BF3C26C, A6FD4E8DE44B173D, AC63F4234E5AC364, B224E6A2BE6A915A, E55D837917181578, B917E80FA9C53FF3);
		}

		static ::System::Boolean IsSceneFilteringEnabled()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_ISSCENEFILTERINGENABLED_OFFSET))();
		}

		static ::System::Void BlitSubRect(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RenderTargetIdentifier FF234AD3F764F6AB, ::UnityEngine::Vector4 ED9A1E33E1797BDA, ::UnityEngine::Vector4 A4363B130FE93DC0, ::UnityEngine::Material* B81365029BF3C26C, ::UnityEngine::MaterialPropertyBlock* A6FD4E8DE44B173D, ::System::Int32 AC63F4234E5AC364, ::System::Boolean B224E6A2BE6A915A)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Vector4, ::UnityEngine::Vector4, ::UnityEngine::Material*, ::UnityEngine::MaterialPropertyBlock*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_BLITSUBRECT_OFFSET))(BA7C6ED53DB25D8F, FF234AD3F764F6AB, ED9A1E33E1797BDA, A4363B130FE93DC0, B81365029BF3C26C, A6FD4E8DE44B173D, AC63F4234E5AC364, B224E6A2BE6A915A);
		}

		static ::UnityEngine::Texture3D* get_blackVolumeTexture()
		{
			return ((::UnityEngine::Texture3D*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_GET_BLACKVOLUMETEXTURE_OFFSET))();
		}

		static ::System::Int32 FixupDepthSlice(::System::Int32 FAEBB1B62E524EDF, ::UnityEngine::CubemapFace F92E124B27628126)
		{
			return ((::System::Int32(*)(::System::Int32, ::UnityEngine::CubemapFace))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_FIXUPDEPTHSLICE_OFFSET))(FAEBB1B62E524EDF, F92E124B27628126);
		}

		static ::UnityEngine::RenderTexture* get_emptyUAV()
		{
			return ((::UnityEngine::RenderTexture*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_GET_EMPTYUAV_OFFSET))();
		}

		static ::System::Void SetRenderTarget_1(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RenderTargetIdentifier BB05D173188559F3, ::UnityEngine::Rendering::RenderBufferLoadAction B47406B3403FBBD5, ::UnityEngine::Rendering::RenderBufferStoreAction E004F88A6FE0D102, ::UnityEngine::Rendering::ClearFlag E28D2FC0C7BBFADF)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::ClearFlag))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_SETRENDERTARGET_1_OFFSET))(BA7C6ED53DB25D8F, BB05D173188559F3, B47406B3403FBBD5, E004F88A6FE0D102, E28D2FC0C7BBFADF);
		}

		static ::UnityEngine::Color ConvertLinearToActiveColorSpace(::UnityEngine::Color E82EDB15B6C516A7)
		{
			return ((::UnityEngine::Color(*)(::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_CONVERTLINEARTOACTIVECOLORSPACE_OFFSET))(E82EDB15B6C516A7);
		}

		static ::System::Int32 PreviousPowerOfTwo(::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_PREVIOUSPOWEROFTWO_OFFSET))(F0C4195D45FF4AC5);
		}

		static ::System::String* GetRenderTargetAutoName(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Int32 E3BFEC822C6B4AC6, ::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF, ::UnityEngine::Rendering::TextureDimension ABED7BAEB82C5A71, ::System::String* E72BDBB74FF9E4A2, ::System::Boolean FE0D59F22E1A8F43, ::System::Boolean A9823ED874D9C255, ::UnityEngine::Rendering::MSAASamples A3C89369213EBED1, ::System::Boolean B869A4693373A918)
		{
			return ((::System::String*(*)(::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::Rendering::TextureDimension, ::System::String*, ::System::Boolean, ::System::Boolean, ::UnityEngine::Rendering::MSAASamples, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_GETRENDERTARGETAUTONAME_OFFSET))(A3E33A54D93E6797, FD358CE667466C93, E3BFEC822C6B4AC6, FE25F91B8C8E97FF, ABED7BAEB82C5A71, E72BDBB74FF9E4A2, FE0D59F22E1A8F43, A9823ED874D9C255, A3C89369213EBED1, B869A4693373A918);
		}

		static ::System::String* GetCorePath()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_GETCOREPATH_OFFSET))();
		}

		static ::System::Void DrawFullScreen(::UnityEngine::Rendering::CommandBuffer* BF2640122B9BF697, ::UnityEngine::Material* B81365029BF3C26C, ::UnityEngine::Rendering::RenderTargetIdentifier F935AA17B0B09788, ::UnityEngine::MaterialPropertyBlock* F1157D99D6AB4BDA, ::System::Int32 E8EB536ACBCEC118)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Material*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::MaterialPropertyBlock*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_DRAWFULLSCREEN_OFFSET))(BF2640122B9BF697, B81365029BF3C26C, F935AA17B0B09788, F1157D99D6AB4BDA, E8EB536ACBCEC118);
		}

		static ::System::Void SetRenderTarget_2(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RenderTargetIdentifier BB05D173188559F3, ::UnityEngine::Rendering::ClearFlag E28D2FC0C7BBFADF, ::UnityEngine::Color B6E694764F7BA34C, ::System::Int32 E75AC99F6C3A48E5, ::UnityEngine::CubemapFace F92E124B27628126, ::System::Int32 FAEBB1B62E524EDF)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::ClearFlag, ::UnityEngine::Color, ::System::Int32, ::UnityEngine::CubemapFace, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_SETRENDERTARGET_2_OFFSET))(BA7C6ED53DB25D8F, BB05D173188559F3, E28D2FC0C7BBFADF, B6E694764F7BA34C, E75AC99F6C3A48E5, F92E124B27628126, FAEBB1B62E524EDF);
		}

		static ::System::Void SetRenderTarget_3(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>* A6AA6DB17167422F, ::UnityEngine::Rendering::RTHandle* E7685E2996C6A39E, ::UnityEngine::Rendering::ClearFlag E28D2FC0C7BBFADF, ::UnityEngine::Color B6E694764F7BA34C)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::ClearFlag, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_SETRENDERTARGET_3_OFFSET))(BA7C6ED53DB25D8F, A6AA6DB17167422F, E7685E2996C6A39E, E28D2FC0C7BBFADF, B6E694764F7BA34C);
		}

		static ::System::Void ClearCubemap(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::RenderTexture* F0978CC2AEEE00BC, ::UnityEngine::Color B6E694764F7BA34C, ::System::Boolean E9E9BF6E6AC663A2)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::RenderTexture*, ::UnityEngine::Color, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_CLEARCUBEMAP_OFFSET))(BA7C6ED53DB25D8F, F0978CC2AEEE00BC, B6E694764F7BA34C, E9E9BF6E6AC663A2);
		}

		static ::System::Boolean IsLightOverlapDebugEnabled(::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::System::Boolean(*)(::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_ISLIGHTOVERLAPDEBUGENABLED_OFFSET))(F5E5245F24835D14);
		}

		static ::UnityEngine::Material* CreateEngineMaterial(::System::String* B4525801CD11CF03)
		{
			return ((::UnityEngine::Material*(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_CREATEENGINEMATERIAL_OFFSET))(B4525801CD11CF03);
		}

		static ::UnityEngine::Mesh* get_flippedFullscreenTriangle()
		{
			return ((::UnityEngine::Mesh*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_GET_FLIPPEDFULLSCREENTRIANGLE_OFFSET))();
		}

		static ::UnityEngine::Cubemap* get_whiteCubeTexture()
		{
			return ((::UnityEngine::Cubemap*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_GET_WHITECUBETEXTURE_OFFSET))();
		}

		static ::UnityEngine::Mesh* get_fullscreenTriangle()
		{
			return ((::UnityEngine::Mesh*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_GET_FULLSCREENTRIANGLE_OFFSET))();
		}

		static ::System::Void SetKeyword(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::System::String* B62179664679D319, ::System::Boolean E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_SETKEYWORD_OFFSET))(BA7C6ED53DB25D8F, B62179664679D319, E4A1E691C4AF0F81);
		}

		static ::System::Void SetRenderTarget_4(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RenderTargetIdentifier F935AA17B0B09788, ::UnityEngine::Rendering::RenderTargetIdentifier E7685E2996C6A39E, ::UnityEngine::Rendering::ClearFlag E28D2FC0C7BBFADF, ::UnityEngine::Color B6E694764F7BA34C, ::System::Int32 E75AC99F6C3A48E5, ::UnityEngine::CubemapFace F92E124B27628126, ::System::Int32 FAEBB1B62E524EDF)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::ClearFlag, ::UnityEngine::Color, ::System::Int32, ::UnityEngine::CubemapFace, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_SETRENDERTARGET_4_OFFSET))(BA7C6ED53DB25D8F, F935AA17B0B09788, E7685E2996C6A39E, E28D2FC0C7BBFADF, B6E694764F7BA34C, E75AC99F6C3A48E5, F92E124B27628126, FAEBB1B62E524EDF);
		}

		static ::System::Void SetRenderTarget_5(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RenderTargetIdentifier F935AA17B0B09788, ::UnityEngine::Rendering::RenderBufferLoadAction BF04C619124A4337, ::UnityEngine::Rendering::RenderBufferStoreAction BAC14884D4D80EE7, ::UnityEngine::Rendering::RenderTargetIdentifier E7685E2996C6A39E, ::UnityEngine::Rendering::RenderBufferLoadAction F9DE469612557F2E, ::UnityEngine::Rendering::RenderBufferStoreAction A62E16CE1638A02A, ::UnityEngine::Rendering::ClearFlag E28D2FC0C7BBFADF)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::ClearFlag))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_SETRENDERTARGET_5_OFFSET))(BA7C6ED53DB25D8F, F935AA17B0B09788, BF04C619124A4337, BAC14884D4D80EE7, E7685E2996C6A39E, F9DE469612557F2E, A62E16CE1638A02A, E28D2FC0C7BBFADF);
		}

		static ::System::Void SetRenderTarget_6(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RTHandle* BB05D173188559F3, ::UnityEngine::Rendering::ClearFlag E28D2FC0C7BBFADF, ::System::Int32 E75AC99F6C3A48E5, ::UnityEngine::CubemapFace F92E124B27628126, ::System::Int32 FAEBB1B62E524EDF)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::ClearFlag, ::System::Int32, ::UnityEngine::CubemapFace, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_SETRENDERTARGET_6_OFFSET))(BA7C6ED53DB25D8F, BB05D173188559F3, E28D2FC0C7BBFADF, E75AC99F6C3A48E5, F92E124B27628126, FAEBB1B62E524EDF);
		}

		static ::System::Void SetKeyword_1(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::GlobalKeyword& B62179664679D319, ::System::Boolean E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::GlobalKeyword&, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_SETKEYWORD_1_OFFSET))(BA7C6ED53DB25D8F, B62179664679D319, E4A1E691C4AF0F81);
		}

		static ::System::Void SetViewport(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RTHandle* A729875DF9D84702)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RTHandle*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_SETVIEWPORT_OFFSET))(BA7C6ED53DB25D8F, A729875DF9D84702);
		}

		static ::System::String* GetTextureAutoName(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::UnityEngine::TextureFormat FE25F91B8C8E97FF, ::UnityEngine::Rendering::TextureDimension ABED7BAEB82C5A71, ::System::String* E72BDBB74FF9E4A2, ::System::Boolean FE0D59F22E1A8F43, ::System::Int32 E3BFEC822C6B4AC6)
		{
			return ((::System::String*(*)(::System::Int32, ::System::Int32, ::UnityEngine::TextureFormat, ::UnityEngine::Rendering::TextureDimension, ::System::String*, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_GETTEXTUREAUTONAME_OFFSET))(A3E33A54D93E6797, FD358CE667466C93, FE25F91B8C8E97FF, ABED7BAEB82C5A71, E72BDBB74FF9E4A2, FE0D59F22E1A8F43, E3BFEC822C6B4AC6);
		}

		static ::System::String* GetRenderTargetAutoName_1(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Int32 E3BFEC822C6B4AC6, ::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF, ::System::String* E72BDBB74FF9E4A2, ::System::Boolean FE0D59F22E1A8F43, ::System::Boolean A9823ED874D9C255, ::UnityEngine::Rendering::MSAASamples A3C89369213EBED1)
		{
			return ((::System::String*(*)(::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::System::String*, ::System::Boolean, ::System::Boolean, ::UnityEngine::Rendering::MSAASamples))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_GETRENDERTARGETAUTONAME_1_OFFSET))(A3E33A54D93E6797, FD358CE667466C93, E3BFEC822C6B4AC6, FE25F91B8C8E97FF, E72BDBB74FF9E4A2, FE0D59F22E1A8F43, A9823ED874D9C255, A3C89369213EBED1);
		}

		static ::UnityEngine::Cubemap* get_magentaCubeTexture()
		{
			return ((::UnityEngine::Cubemap*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_GET_MAGENTACUBETEXTURE_OFFSET))();
		}

		static ::System::Boolean IsSceneLightingDisabled(::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::System::Boolean(*)(::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_ISSCENELIGHTINGDISABLED_OFFSET))(F5E5245F24835D14);
		}

		static ::System::Void DrawFullScreen_1(::UnityEngine::Rendering::CommandBuffer* BF2640122B9BF697, ::UnityEngine::Material* B81365029BF3C26C, ::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>* A6AA6DB17167422F, ::UnityEngine::Rendering::RenderTargetIdentifier F2ED69AC1D75CD88, ::UnityEngine::MaterialPropertyBlock* F1157D99D6AB4BDA, ::System::Int32 E8EB536ACBCEC118)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Material*, ::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::MaterialPropertyBlock*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_DRAWFULLSCREEN_1_OFFSET))(BF2640122B9BF697, B81365029BF3C26C, A6AA6DB17167422F, F2ED69AC1D75CD88, F1157D99D6AB4BDA, E8EB536ACBCEC118);
		}

		static ::System::Int32 GetTextureHash(::UnityEngine::Texture* B8D498C47B287F78)
		{
			return ((::System::Int32(*)(::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_GETTEXTUREHASH_OFFSET))(B8D498C47B287F78);
		}

		static ::System::Void DrawRendererList(::UnityEngine::Rendering::ScriptableRenderContext FF7F314CE59CDA4B, ::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RendererList EFB1B5DD79E9245A)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RendererList))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_DRAWRENDERERLIST_OFFSET))(FF7F314CE59CDA4B, BA7C6ED53DB25D8F, EFB1B5DD79E9245A);
		}

		static ::System::Void SetRenderTarget_7(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RTHandle* F935AA17B0B09788, ::UnityEngine::Rendering::RTHandle* E7685E2996C6A39E, ::UnityEngine::Rendering::ClearFlag E28D2FC0C7BBFADF, ::UnityEngine::Color B6E694764F7BA34C, ::System::Int32 E75AC99F6C3A48E5, ::UnityEngine::CubemapFace F92E124B27628126, ::System::Int32 FAEBB1B62E524EDF)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::ClearFlag, ::UnityEngine::Color, ::System::Int32, ::UnityEngine::CubemapFace, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_SETRENDERTARGET_7_OFFSET))(BA7C6ED53DB25D8F, F935AA17B0B09788, E7685E2996C6A39E, E28D2FC0C7BBFADF, B6E694764F7BA34C, E75AC99F6C3A48E5, F92E124B27628126, FAEBB1B62E524EDF);
		}

		static ::System::Void SetRenderTarget_8(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RenderTargetIdentifier BB05D173188559F3, ::UnityEngine::Rendering::RenderBufferLoadAction B47406B3403FBBD5, ::UnityEngine::Rendering::RenderBufferStoreAction E004F88A6FE0D102, ::UnityEngine::Rendering::ClearFlag E28D2FC0C7BBFADF, ::UnityEngine::Color B6E694764F7BA34C, ::System::Int32 E75AC99F6C3A48E5, ::UnityEngine::CubemapFace F92E124B27628126, ::System::Int32 FAEBB1B62E524EDF)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::ClearFlag, ::UnityEngine::Color, ::System::Int32, ::UnityEngine::CubemapFace, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_SETRENDERTARGET_8_OFFSET))(BA7C6ED53DB25D8F, BB05D173188559F3, B47406B3403FBBD5, E004F88A6FE0D102, E28D2FC0C7BBFADF, B6E694764F7BA34C, E75AC99F6C3A48E5, F92E124B27628126, FAEBB1B62E524EDF);
		}

		static ::UnityEngine::Mesh* CreateCubeMesh(::UnityEngine::Vector3 B04B9FAB8C0083C9, ::UnityEngine::Vector3 BE5CF0C79E86B7E6)
		{
			return ((::UnityEngine::Mesh*(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_CREATECUBEMESH_OFFSET))(B04B9FAB8C0083C9, BE5CF0C79E86B7E6);
		}

		static ::System::Void SetRenderTarget_9(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RenderTargetIdentifier F935AA17B0B09788, ::UnityEngine::Rendering::RenderBufferLoadAction BF04C619124A4337, ::UnityEngine::Rendering::RenderBufferStoreAction BAC14884D4D80EE7, ::UnityEngine::Rendering::RenderTargetIdentifier E7685E2996C6A39E, ::UnityEngine::Rendering::RenderBufferLoadAction F9DE469612557F2E, ::UnityEngine::Rendering::RenderBufferStoreAction A62E16CE1638A02A, ::System::Int32 E75AC99F6C3A48E5, ::UnityEngine::CubemapFace F92E124B27628126, ::System::Int32 FAEBB1B62E524EDF)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::System::Int32, ::UnityEngine::CubemapFace, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_SETRENDERTARGET_9_OFFSET))(BA7C6ED53DB25D8F, F935AA17B0B09788, BF04C619124A4337, BAC14884D4D80EE7, E7685E2996C6A39E, F9DE469612557F2E, A62E16CE1638A02A, E75AC99F6C3A48E5, F92E124B27628126, FAEBB1B62E524EDF);
		}

		static ::System::Boolean IsSceneViewFogEnabled(::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::System::Boolean(*)(::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_ISSCENEVIEWFOGENABLED_OFFSET))(F5E5245F24835D14);
		}

		static ::System::String* GetRenderTargetAutoName_2(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Int32 E3BFEC822C6B4AC6, ::UnityEngine::RenderTextureFormat FE25F91B8C8E97FF, ::System::String* E72BDBB74FF9E4A2, ::System::Boolean FE0D59F22E1A8F43, ::System::Boolean A9823ED874D9C255, ::UnityEngine::Rendering::MSAASamples A3C89369213EBED1)
		{
			return ((::System::String*(*)(::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::RenderTextureFormat, ::System::String*, ::System::Boolean, ::System::Boolean, ::UnityEngine::Rendering::MSAASamples))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_GETRENDERTARGETAUTONAME_2_OFFSET))(A3E33A54D93E6797, FD358CE667466C93, E3BFEC822C6B4AC6, FE25F91B8C8E97FF, E72BDBB74FF9E4A2, FE0D59F22E1A8F43, A9823ED874D9C255, A3C89369213EBED1);
		}

		static ::System::Void DrawFullScreen_2(::UnityEngine::Rendering::CommandBuffer* BF2640122B9BF697, ::UnityEngine::Material* B81365029BF3C26C, ::UnityEngine::Rendering::RenderTargetIdentifier F935AA17B0B09788, ::UnityEngine::Rendering::RenderTargetIdentifier F2ED69AC1D75CD88, ::UnityEngine::MaterialPropertyBlock* F1157D99D6AB4BDA, ::System::Int32 E8EB536ACBCEC118)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Material*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::MaterialPropertyBlock*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_DRAWFULLSCREEN_2_OFFSET))(BF2640122B9BF697, B81365029BF3C26C, F935AA17B0B09788, F2ED69AC1D75CD88, F1157D99D6AB4BDA, E8EB536ACBCEC118);
		}

		static ::System::Void SafeRelease(::UnityEngine::GraphicsBuffer* BB05D173188559F3)
		{
			return ((::System::Void(*)(::UnityEngine::GraphicsBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_SAFERELEASE_OFFSET))(BB05D173188559F3);
		}

		static ::UnityEngine::CubemapArray* get_magentaCubeTextureArray()
		{
			return ((::UnityEngine::CubemapArray*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_GET_MAGENTACUBETEXTUREARRAY_OFFSET))();
		}

		static ::System::Void SetRenderTarget_10(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>* A6AA6DB17167422F, ::UnityEngine::Rendering::RTHandle* E7685E2996C6A39E, ::UnityEngine::Rendering::ClearFlag E28D2FC0C7BBFADF)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::ClearFlag))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_SETRENDERTARGET_10_OFFSET))(BA7C6ED53DB25D8F, A6AA6DB17167422F, E7685E2996C6A39E, E28D2FC0C7BBFADF);
		}

		static ::System::Void SetRenderTarget_11(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RenderTargetIdentifier BB05D173188559F3, ::UnityEngine::Rendering::RenderBufferLoadAction B47406B3403FBBD5, ::UnityEngine::Rendering::RenderBufferStoreAction E004F88A6FE0D102, ::System::Int32 E75AC99F6C3A48E5, ::UnityEngine::CubemapFace F92E124B27628126, ::System::Int32 FAEBB1B62E524EDF)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::System::Int32, ::UnityEngine::CubemapFace, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_SETRENDERTARGET_11_OFFSET))(BA7C6ED53DB25D8F, BB05D173188559F3, B47406B3403FBBD5, E004F88A6FE0D102, E75AC99F6C3A48E5, F92E124B27628126, FAEBB1B62E524EDF);
		}

		static ::System::Void SetRenderTarget_12(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>* A6AA6DB17167422F, ::UnityEngine::Rendering::RenderTargetIdentifier E7685E2996C6A39E)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>*, ::UnityEngine::Rendering::RenderTargetIdentifier))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_SETRENDERTARGET_12_OFFSET))(BA7C6ED53DB25D8F, A6AA6DB17167422F, E7685E2996C6A39E);
		}

		static ::System::String* GetRenderTargetAutoName_3(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Int32 E3BFEC822C6B4AC6, ::System::String* FE25F91B8C8E97FF, ::UnityEngine::Rendering::TextureDimension ABED7BAEB82C5A71, ::System::String* E72BDBB74FF9E4A2, ::System::Boolean FE0D59F22E1A8F43, ::System::Boolean A9823ED874D9C255, ::UnityEngine::Rendering::MSAASamples A3C89369213EBED1, ::System::Boolean B869A4693373A918)
		{
			return ((::System::String*(*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::String*, ::UnityEngine::Rendering::TextureDimension, ::System::String*, ::System::Boolean, ::System::Boolean, ::UnityEngine::Rendering::MSAASamples, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_GETRENDERTARGETAUTONAME_3_OFFSET))(A3E33A54D93E6797, FD358CE667466C93, E3BFEC822C6B4AC6, FE25F91B8C8E97FF, ABED7BAEB82C5A71, E72BDBB74FF9E4A2, FE0D59F22E1A8F43, A9823ED874D9C255, A3C89369213EBED1, B869A4693373A918);
		}

		static ::System::Void SetKeyword_2(::UnityEngine::ComputeShader* B9985E528343AEEE, ::System::String* B62179664679D319, ::System::Boolean E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::UnityEngine::ComputeShader*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_SETKEYWORD_2_OFFSET))(B9985E528343AEEE, B62179664679D319, E4A1E691C4AF0F81);
		}

		static ::System::Void Destroy(::UnityEngine::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::UnityEngine::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_DESTROY_OFFSET))(E6305A864FEE47A4);
		}

		static ::System::Void SetRenderTarget_13(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>* A6AA6DB17167422F, ::UnityEngine::Rendering::RTHandle* E7685E2996C6A39E)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>*, ::UnityEngine::Rendering::RTHandle*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_SETRENDERTARGET_13_OFFSET))(BA7C6ED53DB25D8F, A6AA6DB17167422F, E7685E2996C6A39E);
		}

		static ::System::Void SetRenderTarget_14(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RTHandle* BB05D173188559F3, ::UnityEngine::Rendering::RenderBufferLoadAction B47406B3403FBBD5, ::UnityEngine::Rendering::RenderBufferStoreAction E004F88A6FE0D102, ::UnityEngine::Rendering::ClearFlag E28D2FC0C7BBFADF, ::UnityEngine::Color B6E694764F7BA34C, ::System::Int32 E75AC99F6C3A48E5, ::UnityEngine::CubemapFace F92E124B27628126, ::System::Int32 FAEBB1B62E524EDF)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::ClearFlag, ::UnityEngine::Color, ::System::Int32, ::UnityEngine::CubemapFace, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_SETRENDERTARGET_14_OFFSET))(BA7C6ED53DB25D8F, BB05D173188559F3, B47406B3403FBBD5, E004F88A6FE0D102, E28D2FC0C7BBFADF, B6E694764F7BA34C, E75AC99F6C3A48E5, F92E124B27628126, FAEBB1B62E524EDF);
		}

		static ::UnityEngine::Cubemap* get_blackCubeTexture()
		{
			return ((::UnityEngine::Cubemap*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_GET_BLACKCUBETEXTURE_OFFSET))();
		}

		static ::System::Boolean AreAnimatedMaterialsEnabled(::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::System::Boolean(*)(::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_AREANIMATEDMATERIALSENABLED_OFFSET))(F5E5245F24835D14);
		}

		static ::System::Void DrawFullScreen_3(::UnityEngine::Rendering::CommandBuffer* BF2640122B9BF697, ::UnityEngine::Material* B81365029BF3C26C, ::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>* A6AA6DB17167422F, ::UnityEngine::MaterialPropertyBlock* F1157D99D6AB4BDA, ::System::Int32 E8EB536ACBCEC118)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Material*, ::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>*, ::UnityEngine::MaterialPropertyBlock*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_DRAWFULLSCREEN_3_OFFSET))(BF2640122B9BF697, B81365029BF3C26C, A6AA6DB17167422F, F1157D99D6AB4BDA, E8EB536ACBCEC118);
		}

		static ::System::Void SetRenderTarget_15(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RenderTargetIdentifier BB05D173188559F3, ::UnityEngine::Rendering::ClearFlag E28D2FC0C7BBFADF, ::System::Int32 E75AC99F6C3A48E5, ::UnityEngine::CubemapFace F92E124B27628126, ::System::Int32 FAEBB1B62E524EDF)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::ClearFlag, ::System::Int32, ::UnityEngine::CubemapFace, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_SETRENDERTARGET_15_OFFSET))(BA7C6ED53DB25D8F, BB05D173188559F3, E28D2FC0C7BBFADF, E75AC99F6C3A48E5, F92E124B27628126, FAEBB1B62E524EDF);
		}

		static ::System::Void ClearRenderTarget(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::ClearFlag E28D2FC0C7BBFADF, ::UnityEngine::Color B6E694764F7BA34C)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::ClearFlag, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_CLEARRENDERTARGET_OFFSET))(BA7C6ED53DB25D8F, E28D2FC0C7BBFADF, B6E694764F7BA34C);
		}

		static ::System::Void SetRenderTarget_16(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RTHandle* BB05D173188559F3, ::UnityEngine::Rendering::ClearFlag E28D2FC0C7BBFADF, ::UnityEngine::Color B6E694764F7BA34C, ::System::Int32 E75AC99F6C3A48E5, ::UnityEngine::CubemapFace F92E124B27628126, ::System::Int32 FAEBB1B62E524EDF)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::ClearFlag, ::UnityEngine::Color, ::System::Int32, ::UnityEngine::CubemapFace, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_SETRENDERTARGET_16_OFFSET))(BA7C6ED53DB25D8F, BB05D173188559F3, E28D2FC0C7BBFADF, B6E694764F7BA34C, E75AC99F6C3A48E5, F92E124B27628126, FAEBB1B62E524EDF);
		}

		static ::System::Void SetRenderTarget_17(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RenderTargetIdentifier F935AA17B0B09788, ::UnityEngine::Rendering::RenderTargetIdentifier E7685E2996C6A39E, ::UnityEngine::Rendering::ClearFlag E28D2FC0C7BBFADF, ::System::Int32 E75AC99F6C3A48E5, ::UnityEngine::CubemapFace F92E124B27628126, ::System::Int32 FAEBB1B62E524EDF)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::ClearFlag, ::System::Int32, ::UnityEngine::CubemapFace, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_SETRENDERTARGET_17_OFFSET))(BA7C6ED53DB25D8F, F935AA17B0B09788, E7685E2996C6A39E, E28D2FC0C7BBFADF, E75AC99F6C3A48E5, F92E124B27628126, FAEBB1B62E524EDF);
		}

		static ::System::Void SetRenderTarget_18(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RenderTargetIdentifier F935AA17B0B09788, ::UnityEngine::Rendering::RenderBufferLoadAction BF04C619124A4337, ::UnityEngine::Rendering::RenderBufferStoreAction BAC14884D4D80EE7, ::UnityEngine::Rendering::RenderTargetIdentifier E7685E2996C6A39E, ::UnityEngine::Rendering::RenderBufferLoadAction F9DE469612557F2E, ::UnityEngine::Rendering::RenderBufferStoreAction A62E16CE1638A02A, ::UnityEngine::Rendering::ClearFlag E28D2FC0C7BBFADF, ::UnityEngine::Color B6E694764F7BA34C)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::ClearFlag, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_SETRENDERTARGET_18_OFFSET))(BA7C6ED53DB25D8F, F935AA17B0B09788, BF04C619124A4337, BAC14884D4D80EE7, E7685E2996C6A39E, F9DE469612557F2E, A62E16CE1638A02A, E28D2FC0C7BBFADF, B6E694764F7BA34C);
		}

		static ::System::Void SetRenderTarget_19(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RTHandle* F935AA17B0B09788, ::UnityEngine::Rendering::RenderBufferLoadAction BF04C619124A4337, ::UnityEngine::Rendering::RenderBufferStoreAction BAC14884D4D80EE7, ::UnityEngine::Rendering::RTHandle* E7685E2996C6A39E, ::UnityEngine::Rendering::RenderBufferLoadAction F9DE469612557F2E, ::UnityEngine::Rendering::RenderBufferStoreAction A62E16CE1638A02A, ::UnityEngine::Rendering::ClearFlag E28D2FC0C7BBFADF, ::UnityEngine::Color B6E694764F7BA34C, ::System::Int32 E75AC99F6C3A48E5, ::UnityEngine::CubemapFace F92E124B27628126, ::System::Int32 FAEBB1B62E524EDF)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::ClearFlag, ::UnityEngine::Color, ::System::Int32, ::UnityEngine::CubemapFace, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_SETRENDERTARGET_19_OFFSET))(BA7C6ED53DB25D8F, F935AA17B0B09788, BF04C619124A4337, BAC14884D4D80EE7, E7685E2996C6A39E, F9DE469612557F2E, A62E16CE1638A02A, E28D2FC0C7BBFADF, B6E694764F7BA34C, E75AC99F6C3A48E5, F92E124B27628126, FAEBB1B62E524EDF);
		}

		static ::System::Void SetRenderTarget_20(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RTHandle* F935AA17B0B09788, ::UnityEngine::Rendering::RTHandle* E7685E2996C6A39E, ::UnityEngine::Rendering::ClearFlag E28D2FC0C7BBFADF, ::System::Int32 E75AC99F6C3A48E5, ::UnityEngine::CubemapFace F92E124B27628126, ::System::Int32 FAEBB1B62E524EDF)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::ClearFlag, ::System::Int32, ::UnityEngine::CubemapFace, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_SETRENDERTARGET_20_OFFSET))(BA7C6ED53DB25D8F, F935AA17B0B09788, E7685E2996C6A39E, E28D2FC0C7BBFADF, E75AC99F6C3A48E5, F92E124B27628126, FAEBB1B62E524EDF);
		}

		static ::System::Boolean ArePostProcessesEnabled(::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::System::Boolean(*)(::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_AREPOSTPROCESSESENABLED_OFFSET))(F5E5245F24835D14);
		}

		static ::System::Void SetViewportAndClear(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RTHandle* BB05D173188559F3, ::UnityEngine::Rendering::ClearFlag E28D2FC0C7BBFADF, ::UnityEngine::Color B6E694764F7BA34C)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::ClearFlag, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_SETVIEWPORTANDCLEAR_OFFSET))(BA7C6ED53DB25D8F, BB05D173188559F3, E28D2FC0C7BBFADF, B6E694764F7BA34C);
		}

		static ::System::Void SetRenderTarget_21(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RenderTargetIdentifier F935AA17B0B09788, ::UnityEngine::Rendering::RenderBufferLoadAction BF04C619124A4337, ::UnityEngine::Rendering::RenderBufferStoreAction BAC14884D4D80EE7, ::UnityEngine::Rendering::RenderTargetIdentifier E7685E2996C6A39E, ::UnityEngine::Rendering::RenderBufferLoadAction F9DE469612557F2E, ::UnityEngine::Rendering::RenderBufferStoreAction A62E16CE1638A02A, ::UnityEngine::Rendering::ClearFlag E28D2FC0C7BBFADF, ::UnityEngine::Color B6E694764F7BA34C, ::System::Int32 E75AC99F6C3A48E5, ::UnityEngine::CubemapFace F92E124B27628126, ::System::Int32 FAEBB1B62E524EDF)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::ClearFlag, ::UnityEngine::Color, ::System::Int32, ::UnityEngine::CubemapFace, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_SETRENDERTARGET_21_OFFSET))(BA7C6ED53DB25D8F, F935AA17B0B09788, BF04C619124A4337, BAC14884D4D80EE7, E7685E2996C6A39E, F9DE469612557F2E, A62E16CE1638A02A, E28D2FC0C7BBFADF, B6E694764F7BA34C, E75AC99F6C3A48E5, F92E124B27628126, FAEBB1B62E524EDF);
		}

		static ::System::Void DrawFullScreen_4(::UnityEngine::Rendering::CommandBuffer* BF2640122B9BF697, ::UnityEngine::Material* B81365029BF3C26C, ::UnityEngine::MaterialPropertyBlock* F1157D99D6AB4BDA, ::System::Int32 E8EB536ACBCEC118)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Material*, ::UnityEngine::MaterialPropertyBlock*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_DRAWFULLSCREEN_4_OFFSET))(BF2640122B9BF697, B81365029BF3C26C, F1157D99D6AB4BDA, E8EB536ACBCEC118);
		}

		static ::System::Void SetRenderTarget_22(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RenderTargetIdentifier BB05D173188559F3, ::UnityEngine::Rendering::RenderBufferLoadAction B47406B3403FBBD5, ::UnityEngine::Rendering::RenderBufferStoreAction E004F88A6FE0D102, ::UnityEngine::Rendering::ClearFlag E28D2FC0C7BBFADF, ::UnityEngine::Color B6E694764F7BA34C)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::ClearFlag, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_SETRENDERTARGET_22_OFFSET))(BA7C6ED53DB25D8F, BB05D173188559F3, B47406B3403FBBD5, E004F88A6FE0D102, E28D2FC0C7BBFADF, B6E694764F7BA34C);
		}

		static ::System::String* GetTextureAutoName_1(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::String* FE25F91B8C8E97FF, ::UnityEngine::Rendering::TextureDimension ABED7BAEB82C5A71, ::System::String* E72BDBB74FF9E4A2, ::System::Boolean FE0D59F22E1A8F43, ::System::Int32 E3BFEC822C6B4AC6)
		{
			return ((::System::String*(*)(::System::Int32, ::System::Int32, ::System::String*, ::UnityEngine::Rendering::TextureDimension, ::System::String*, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_GETTEXTUREAUTONAME_1_OFFSET))(A3E33A54D93E6797, FD358CE667466C93, FE25F91B8C8E97FF, ABED7BAEB82C5A71, E72BDBB74FF9E4A2, FE0D59F22E1A8F43, E3BFEC822C6B4AC6);
		}

		static ::UnityEngine::Mesh* get_fullscreenRect()
		{
			return ((::UnityEngine::Mesh*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_GET_FULLSCREENRECT_OFFSET))();
		}

		static ::System::Void SafeRelease_1(::UnityEngine::ComputeBuffer* BB05D173188559F3)
		{
			return ((::System::Void(*)(::UnityEngine::ComputeBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_SAFERELEASE_1_OFFSET))(BB05D173188559F3);
		}

		static ::UnityEngine::Color ConvertSRGBToActiveColorSpace(::UnityEngine::Color E82EDB15B6C516A7)
		{
			return ((::UnityEngine::Color(*)(::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_CONVERTSRGBTOACTIVECOLORSPACE_OFFSET))(E82EDB15B6C516A7);
		}

		static ::System::Void SetRenderTarget_23(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>* A6AA6DB17167422F, ::UnityEngine::Rendering::RenderTargetIdentifier E7685E2996C6A39E, ::UnityEngine::Rendering::ClearFlag E28D2FC0C7BBFADF, ::UnityEngine::Color B6E694764F7BA34C)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::ClearFlag, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_SETRENDERTARGET_23_OFFSET))(BA7C6ED53DB25D8F, A6AA6DB17167422F, E7685E2996C6A39E, E28D2FC0C7BBFADF, B6E694764F7BA34C);
		}

		static ::System::String* GetTextureAutoName_2(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF, ::UnityEngine::Rendering::TextureDimension ABED7BAEB82C5A71, ::System::String* E72BDBB74FF9E4A2, ::System::Boolean FE0D59F22E1A8F43, ::System::Int32 E3BFEC822C6B4AC6)
		{
			return ((::System::String*(*)(::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::Rendering::TextureDimension, ::System::String*, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_GETTEXTUREAUTONAME_2_OFFSET))(A3E33A54D93E6797, FD358CE667466C93, FE25F91B8C8E97FF, ABED7BAEB82C5A71, E72BDBB74FF9E4A2, FE0D59F22E1A8F43, E3BFEC822C6B4AC6);
		}

		static ::System::Void SetRenderTarget_24(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>* A6AA6DB17167422F, ::UnityEngine::Rendering::RenderTargetIdentifier E7685E2996C6A39E, ::UnityEngine::Rendering::ClearFlag E28D2FC0C7BBFADF)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::ClearFlag))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_SETRENDERTARGET_24_OFFSET))(BA7C6ED53DB25D8F, A6AA6DB17167422F, E7685E2996C6A39E, E28D2FC0C7BBFADF);
		}

		static ::System::Void BlitFullScreen(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RenderTargetIdentifier FF234AD3F764F6AB, ::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>* E76CCBFA183F4665, ::UnityEngine::Rendering::RenderTargetIdentifier E3BFEC822C6B4AC6, ::UnityEngine::Material* B81365029BF3C26C, ::UnityEngine::MaterialPropertyBlock* A6FD4E8DE44B173D, ::System::Int32 AC63F4234E5AC364, ::System::Boolean B224E6A2BE6A915A, ::System::Boolean E55D837917181578, ::System::Boolean F1E67DAFE79526A2, ::System::Boolean B917E80FA9C53FF3)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Material*, ::UnityEngine::MaterialPropertyBlock*, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_BLITFULLSCREEN_OFFSET))(BA7C6ED53DB25D8F, FF234AD3F764F6AB, E76CCBFA183F4665, E3BFEC822C6B4AC6, B81365029BF3C26C, A6FD4E8DE44B173D, AC63F4234E5AC364, B224E6A2BE6A915A, E55D837917181578, F1E67DAFE79526A2, B917E80FA9C53FF3);
		}

		static ::System::Collections::Generic::IEnumerable_1<::System::Type*>* GetAllAssemblyTypes()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Type*>*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_GETALLASSEMBLYTYPES_OFFSET))();
		}

		static ::System::Void SetKeyword_3(::UnityEngine::Material* B81365029BF3C26C, ::System::String* B62179664679D319, ::System::Boolean E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::UnityEngine::Material*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_SETKEYWORD_3_OFFSET))(B81365029BF3C26C, B62179664679D319, E4A1E691C4AF0F81);
		}

		static ::System::Int32 FixupDepthSlice_1(::System::Int32 FAEBB1B62E524EDF, ::UnityEngine::Rendering::RTHandle* BB05D173188559F3)
		{
			return ((::System::Int32(*)(::System::Int32, ::UnityEngine::Rendering::RTHandle*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_FIXUPDEPTHSLICE_1_OFFSET))(FAEBB1B62E524EDF, BB05D173188559F3);
		}

		static ::System::Void SetRenderTarget_25(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RTHandle* F935AA17B0B09788, ::UnityEngine::Rendering::RTHandle* E7685E2996C6A39E, ::System::Int32 E75AC99F6C3A48E5, ::UnityEngine::CubemapFace F92E124B27628126, ::System::Int32 FAEBB1B62E524EDF)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RTHandle*, ::System::Int32, ::UnityEngine::CubemapFace, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_SETRENDERTARGET_25_OFFSET))(BA7C6ED53DB25D8F, F935AA17B0B09788, E7685E2996C6A39E, E75AC99F6C3A48E5, F92E124B27628126, FAEBB1B62E524EDF);
		}

		static ::System::Boolean IsSceneViewPrefabStageContextHidden()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_ISSCENEVIEWPREFABSTAGECONTEXTHIDDEN_OFFSET))();
		}

		static ::System::Void BlitFullScreen_1(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RenderTargetIdentifier FF234AD3F764F6AB, ::UnityEngine::Rendering::RenderTargetIdentifier A5EC181AC2EC5E6E, ::UnityEngine::Material* B81365029BF3C26C, ::UnityEngine::MaterialPropertyBlock* A6FD4E8DE44B173D, ::System::Int32 AC63F4234E5AC364, ::System::Boolean B224E6A2BE6A915A, ::System::Boolean E55D837917181578, ::System::Boolean F1E67DAFE79526A2, ::System::Boolean B917E80FA9C53FF3)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Material*, ::UnityEngine::MaterialPropertyBlock*, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_BLITFULLSCREEN_1_OFFSET))(BA7C6ED53DB25D8F, FF234AD3F764F6AB, A5EC181AC2EC5E6E, B81365029BF3C26C, A6FD4E8DE44B173D, AC63F4234E5AC364, B224E6A2BE6A915A, E55D837917181578, F1E67DAFE79526A2, B917E80FA9C53FF3);
		}

		static ::System::Void SetRenderTarget_26(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RenderTargetIdentifier BB05D173188559F3, ::UnityEngine::Rendering::RenderBufferLoadAction BF04C619124A4337, ::UnityEngine::Rendering::RenderBufferStoreAction BAC14884D4D80EE7, ::UnityEngine::Rendering::RenderBufferLoadAction F9DE469612557F2E, ::UnityEngine::Rendering::RenderBufferStoreAction A62E16CE1638A02A, ::UnityEngine::Rendering::ClearFlag E28D2FC0C7BBFADF, ::UnityEngine::Color B6E694764F7BA34C)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Rendering::ClearFlag, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_SETRENDERTARGET_26_OFFSET))(BA7C6ED53DB25D8F, BB05D173188559F3, BF04C619124A4337, BAC14884D4D80EE7, F9DE469612557F2E, A62E16CE1638A02A, E28D2FC0C7BBFADF, B6E694764F7BA34C);
		}

		static ::UnityEngine::Material* CreateEngineMaterial_1(::UnityEngine::Shader* F6CD076F48C9FDE8)
		{
			return ((::UnityEngine::Material*(*)(::UnityEngine::Shader*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUTILS_CREATEENGINEMATERIAL_1_OFFSET))(F6CD076F48C9FDE8);
		}
	};
}
