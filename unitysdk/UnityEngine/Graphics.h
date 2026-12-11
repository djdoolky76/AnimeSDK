#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/GraphicsTier.h"
#include "unitysdk/UnityEngine/Rendering/LightProbeUsage.h"
#include "unitysdk/UnityEngine/Rendering/OpenGLESVersion.h"
#include "unitysdk/UnityEngine/Rendering/ShadowCastingMode.h"
#include "unitysdk/UnityEngine/CubemapFace.h"
#include "unitysdk/UnityEngine/RenderInstancedDataLayout.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Internal_DrawTextureArguments.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/RenderBuffer.h"
#include "unitysdk/UnityEngine/RenderParams.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class LightProbeProxyVolume; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Texture; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define UNITYENGINE_GRAPHICS_BLIT2_OFFSET UNITYSDK_OFFSET(0x15090300)
#define UNITYENGINE_GRAPHICS_BLIT4_INJECTED_OFFSET UNITYSDK_OFFSET(0x150902B0)
#define UNITYENGINE_GRAPHICS_BLIT4_OFFSET UNITYSDK_OFFSET(0x15090530)
#define UNITYENGINE_GRAPHICS_BLIT_1_OFFSET UNITYSDK_OFFSET(0x15090E70)
#define UNITYENGINE_GRAPHICS_BLIT_2_OFFSET UNITYSDK_OFFSET(0x150918E0)
#define UNITYENGINE_GRAPHICS_BLIT_3_OFFSET UNITYSDK_OFFSET(0x15092230)
#define UNITYENGINE_GRAPHICS_BLIT_OFFSET UNITYSDK_OFFSET(0x150902C0)
#define UNITYENGINE_GRAPHICS_COPYTEXTURE_1_OFFSET UNITYSDK_OFFSET(0x15091F20)
#define UNITYENGINE_GRAPHICS_COPYTEXTURE_2_OFFSET UNITYSDK_OFFSET(0x15091FD0)
#define UNITYENGINE_GRAPHICS_COPYTEXTURE_3_OFFSET UNITYSDK_OFFSET(0x15092080)
#define UNITYENGINE_GRAPHICS_COPYTEXTURE_FULL_OFFSET UNITYSDK_OFFSET(0x15091ED0)
#define UNITYENGINE_GRAPHICS_COPYTEXTURE_OFFSET UNITYSDK_OFFSET(0x15090EF0)
#define UNITYENGINE_GRAPHICS_COPYTEXTURE_REGION_OFFSET UNITYSDK_OFFSET(0x15090310)
#define UNITYENGINE_GRAPHICS_COPYTEXTURE_SLICE_ALLMIPS_OFFSET UNITYSDK_OFFSET(0x15090EE0)
#define UNITYENGINE_GRAPHICS_COPYTEXTURE_SLICE_OFFSET UNITYSDK_OFFSET(0x15090CD0)
#define UNITYENGINE_GRAPHICS_DRAWMESHINSTANCEDMT_OFFSET UNITYSDK_OFFSET(0x15091350)
#define UNITYENGINE_GRAPHICS_DRAWMESHINSTANCEDPROCEDURAL_OFFSET UNITYSDK_OFFSET(0x150907E0)
#define UNITYENGINE_GRAPHICS_DRAWMESHINSTANCED_1_OFFSET UNITYSDK_OFFSET(0x15091480)
#define UNITYENGINE_GRAPHICS_DRAWMESHINSTANCED_OFFSET UNITYSDK_OFFSET(0x150913A0)
#define UNITYENGINE_GRAPHICS_DRAWMESHNOW_1_OFFSET UNITYSDK_OFFSET(0x15092020)
#define UNITYENGINE_GRAPHICS_DRAWMESHNOW_OFFSET UNITYSDK_OFFSET(0x15090320)
#define UNITYENGINE_GRAPHICS_DRAWMESH_1_OFFSET UNITYSDK_OFFSET(0x15091B00)
#define UNITYENGINE_GRAPHICS_DRAWMESH_2_OFFSET UNITYSDK_OFFSET(0x15091CF0)
#define UNITYENGINE_GRAPHICS_DRAWMESH_3_OFFSET UNITYSDK_OFFSET(0x15091060)
#define UNITYENGINE_GRAPHICS_DRAWMESH_OFFSET UNITYSDK_OFFSET(0x15090F50)
#define UNITYENGINE_GRAPHICS_EXECUTECOMMANDBUFFERNOUPDATE_OFFSET UNITYSDK_OFFSET(0x150907D0)
#define UNITYENGINE_GRAPHICS_EXECUTECOMMANDBUFFER_OFFSET UNITYSDK_OFFSET(0x15090F40)
#define UNITYENGINE_GRAPHICS_GETCACHEDRENDERINSTANCEDDATALAYOUT_OFFSET UNITYSDK_OFFSET(0x15092110)
#define UNITYENGINE_GRAPHICS_GETMINOPENGLESVERSION_OFFSET UNITYSDK_OFFSET(0x15090D60)
#define UNITYENGINE_GRAPHICS_GETPRESERVEFRAMEBUFFERALPHA_OFFSET UNITYSDK_OFFSET(0x15091CE0)
#define UNITYENGINE_GRAPHICS_GET_ACTIVETIER_OFFSET UNITYSDK_OFFSET(0x15090CB0)
#define UNITYENGINE_GRAPHICS_GET_MINOPENGLESVERSION_OFFSET UNITYSDK_OFFSET(0x15091EA0)
#define UNITYENGINE_GRAPHICS_GET_PRESERVEFRAMEBUFFERALPHA_OFFSET UNITYSDK_OFFSET(0x15091EF0)
#define UNITYENGINE_GRAPHICS_INTERNAL_BLITMATERIAL5_OFFSET UNITYSDK_OFFSET(0x15090EC0)
#define UNITYENGINE_GRAPHICS_INTERNAL_DRAWMESHINSTANCEDMT_OFFSET UNITYSDK_OFFSET(0x15090ED0)
#define UNITYENGINE_GRAPHICS_INTERNAL_DRAWMESHINSTANCEDPROCEDURAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x15090CE0)
#define UNITYENGINE_GRAPHICS_INTERNAL_DRAWMESHINSTANCEDPROCEDURAL_OFFSET UNITYSDK_OFFSET(0x15090C60)
#define UNITYENGINE_GRAPHICS_INTERNAL_DRAWMESHINSTANCED_OFFSET UNITYSDK_OFFSET(0x15090CC0)
#define UNITYENGINE_GRAPHICS_INTERNAL_DRAWMESHNOW2_INJECTED_OFFSET UNITYSDK_OFFSET(0x15090D50)
#define UNITYENGINE_GRAPHICS_INTERNAL_DRAWMESHNOW2_OFFSET UNITYSDK_OFFSET(0x150904E0)
#define UNITYENGINE_GRAPHICS_INTERNAL_DRAWMESH_INJECTED_OFFSET UNITYSDK_OFFSET(0x15090D40)
#define UNITYENGINE_GRAPHICS_INTERNAL_DRAWMESH_OFFSET UNITYSDK_OFFSET(0x15090CF0)
#define UNITYENGINE_GRAPHICS_INTERNAL_DRAWTEXTURE_OFFSET UNITYSDK_OFFSET(0x15091FC0)
#define UNITYENGINE_GRAPHICS_INTERNAL_GETMAXDRAWMESHINSTANCECOUNT_OFFSET UNITYSDK_OFFSET(0x15091EE0)
#define UNITYENGINE_GRAPHICS_INTERNAL_RENDERMESHINSTANCED_INJECTED_OFFSET UNITYSDK_OFFSET(0x150905D0)
#define UNITYENGINE_GRAPHICS_INTERNAL_RENDERMESHINSTANCED_OFFSET UNITYSDK_OFFSET(0x15091F60)
#define UNITYENGINE_GRAPHICS_INTERNAL_RENDERMESHPRIMITIVES_INJECTED_OFFSET UNITYSDK_OFFSET(0x15090520)
#define UNITYENGINE_GRAPHICS_INTERNAL_RENDERMESHPRIMITIVES_OFFSET UNITYSDK_OFFSET(0x15090580)
#define UNITYENGINE_GRAPHICS_INTERNAL_SETNULLRT_OFFSET UNITYSDK_OFFSET(0x15090E10)
#define UNITYENGINE_GRAPHICS_INTERNAL_SETRTSIMPLE_INJECTED_OFFSET UNITYSDK_OFFSET(0x15091FB0)
#define UNITYENGINE_GRAPHICS_INTERNAL_SETRTSIMPLE_OFFSET UNITYSDK_OFFSET(0x15091AB0)
#define UNITYENGINE_GRAPHICS_RENDERMESHPRIMITIVES_OFFSET UNITYSDK_OFFSET(0x15091960)
#define UNITYENGINE_GRAPHICS_SETRENDERTARGETIMPL_1_OFFSET UNITYSDK_OFFSET(0x15090D70)
#define UNITYENGINE_GRAPHICS_SETRENDERTARGETIMPL_OFFSET UNITYSDK_OFFSET(0x15090630)
#define UNITYENGINE_GRAPHICS_SETRENDERTARGET_1_OFFSET UNITYSDK_OFFSET(0x15090E20)
#define UNITYENGINE_GRAPHICS_SETRENDERTARGET_2_OFFSET UNITYSDK_OFFSET(0x15091A50)
#define UNITYENGINE_GRAPHICS_SETRENDERTARGET_OFFSET UNITYSDK_OFFSET(0x150905E0)
#define UNITYENGINE_GRAPHICS__CCTOR_OFFSET UNITYSDK_OFFSET(0x150920D0)

namespace UnityEngine
{
	inline static constexpr unsigned int Graphics_TypeDefinitionIndex = 52826;

	class Graphics : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::RenderInstancedDataLayout>** StaticGet_s_RenderInstancedDataLayouts()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::RenderInstancedDataLayout>**)Il2CppClass::FromTypeDefinitionIndex(Graphics_TypeDefinitionIndex)->GetStaticField(0x2A4D8, 2);
		}
		static ::System::Int32* StaticGet_kMaxDrawMeshInstanceCount()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Graphics_TypeDefinitionIndex)->GetStaticField(0xC898, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICS__CCTOR_OFFSET))();
		}

		static ::System::Void Blit4_Injected(::UnityEngine::Texture* FF234AD3F764F6AB, ::UnityEngine::RenderTexture* BBF0633549F8E249, ::UnityEngine::Vector2& BE6B880A8A179B1B, ::UnityEngine::Vector2& A9B543FB0CE9D405)
		{
			return ((::System::Void(*)(::UnityEngine::Texture*, ::UnityEngine::RenderTexture*, ::UnityEngine::Vector2&, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICS_BLIT4_INJECTED_OFFSET))(FF234AD3F764F6AB, BBF0633549F8E249, BE6B880A8A179B1B, A9B543FB0CE9D405);
		}

		static ::System::Void Blit(::UnityEngine::Texture* FF234AD3F764F6AB, ::UnityEngine::RenderTexture* BBF0633549F8E249)
		{
			return ((::System::Void(*)(::UnityEngine::Texture*, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICS_BLIT_OFFSET))(FF234AD3F764F6AB, BBF0633549F8E249);
		}

		static ::System::Void CopyTexture_Region(::UnityEngine::Texture* FB7E3A88246FD4A5, ::System::Int32 F1CCC68EBDE889B1, ::System::Int32 B116AA1925B89DCA, ::System::Int32 BAAD93DE0B2114DA, ::System::Int32 A42A87333B8DD296, ::System::Int32 A8C07F050725E661, ::System::Int32 F6D06EC1FD07E12E, ::UnityEngine::Texture* A096B8638B8E9B9C, ::System::Int32 F7A9EED60FD9C1CD, ::System::Int32 FDFD26FE4A9C53DB, ::System::Int32 A48F299A7806B085, ::System::Int32 F77FF66768CA720C)
		{
			return ((::System::Void(*)(::UnityEngine::Texture*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Texture*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICS_COPYTEXTURE_REGION_OFFSET))(FB7E3A88246FD4A5, F1CCC68EBDE889B1, B116AA1925B89DCA, BAAD93DE0B2114DA, A42A87333B8DD296, A8C07F050725E661, F6D06EC1FD07E12E, A096B8638B8E9B9C, F7A9EED60FD9C1CD, FDFD26FE4A9C53DB, A48F299A7806B085, F77FF66768CA720C);
		}

		static ::System::Void DrawMeshNow(::UnityEngine::Mesh* F4EB4AC59F63464E, ::UnityEngine::Matrix4x4 EF4AF53544376F82, ::System::Int32 A316D83E6D69FE49)
		{
			return ((::System::Void(*)(::UnityEngine::Mesh*, ::UnityEngine::Matrix4x4, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICS_DRAWMESHNOW_OFFSET))(F4EB4AC59F63464E, EF4AF53544376F82, A316D83E6D69FE49);
		}

		static ::System::Void Internal_RenderMeshPrimitives_Injected(::UnityEngine::RenderParams& ADCAD7F546C17209, ::UnityEngine::Mesh* F4EB4AC59F63464E, ::System::Int32 E951AA80B534F66F, ::System::Int32 A8164B8DA5266736)
		{
			return ((::System::Void(*)(::UnityEngine::RenderParams&, ::UnityEngine::Mesh*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICS_INTERNAL_RENDERMESHPRIMITIVES_INJECTED_OFFSET))(ADCAD7F546C17209, F4EB4AC59F63464E, E951AA80B534F66F, A8164B8DA5266736);
		}

		static ::System::Void Blit4(::UnityEngine::Texture* FF234AD3F764F6AB, ::UnityEngine::RenderTexture* BBF0633549F8E249, ::UnityEngine::Vector2 BE6B880A8A179B1B, ::UnityEngine::Vector2 A9B543FB0CE9D405)
		{
			return ((::System::Void(*)(::UnityEngine::Texture*, ::UnityEngine::RenderTexture*, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICS_BLIT4_OFFSET))(FF234AD3F764F6AB, BBF0633549F8E249, BE6B880A8A179B1B, A9B543FB0CE9D405);
		}

		static ::System::Void Internal_RenderMeshPrimitives(::UnityEngine::RenderParams ADCAD7F546C17209, ::UnityEngine::Mesh* F4EB4AC59F63464E, ::System::Int32 E951AA80B534F66F, ::System::Int32 A8164B8DA5266736)
		{
			return ((::System::Void(*)(::UnityEngine::RenderParams, ::UnityEngine::Mesh*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICS_INTERNAL_RENDERMESHPRIMITIVES_OFFSET))(ADCAD7F546C17209, F4EB4AC59F63464E, E951AA80B534F66F, A8164B8DA5266736);
		}

		static ::System::Void Internal_RenderMeshInstanced_Injected(::UnityEngine::RenderParams& ADCAD7F546C17209, ::UnityEngine::Mesh* F4EB4AC59F63464E, ::System::Int32 E951AA80B534F66F, ::System::IntPtr FCDB624EE34EC230, ::UnityEngine::RenderInstancedDataLayout& BC6527E05AE34294, ::System::UInt32 A8164B8DA5266736, ::System::Boolean E383EB2789DAA499)
		{
			return ((::System::Void(*)(::UnityEngine::RenderParams&, ::UnityEngine::Mesh*, ::System::Int32, ::System::IntPtr, ::UnityEngine::RenderInstancedDataLayout&, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICS_INTERNAL_RENDERMESHINSTANCED_INJECTED_OFFSET))(ADCAD7F546C17209, F4EB4AC59F63464E, E951AA80B534F66F, FCDB624EE34EC230, BC6527E05AE34294, A8164B8DA5266736, E383EB2789DAA499);
		}

		static ::System::Void SetRenderTarget(::UnityEngine::RenderTexture* AC56E011A0135032, ::System::Int32 F8D3A41A1B105795, ::UnityEngine::CubemapFace E33D51F6DC48CDCC, ::System::Int32 FAEBB1B62E524EDF)
		{
			return ((::System::Void(*)(::UnityEngine::RenderTexture*, ::System::Int32, ::UnityEngine::CubemapFace, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICS_SETRENDERTARGET_OFFSET))(AC56E011A0135032, F8D3A41A1B105795, E33D51F6DC48CDCC, FAEBB1B62E524EDF);
		}

		static ::System::Void ExecuteCommandBufferNoUpdate(::UnityEngine::Rendering::CommandBuffer* BB05D173188559F3)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICS_EXECUTECOMMANDBUFFERNOUPDATE_OFFSET))(BB05D173188559F3);
		}

		static ::System::Void DrawMeshInstancedProcedural(::UnityEngine::Mesh* F4EB4AC59F63464E, ::System::Int32 E951AA80B534F66F, ::UnityEngine::Material* B81365029BF3C26C, ::UnityEngine::Bounds A8ED4D0DFAAA0FDA, ::System::Int32 A8641AFB2F850245, ::UnityEngine::MaterialPropertyBlock* F1157D99D6AB4BDA, ::UnityEngine::Rendering::ShadowCastingMode B142D2B8A8A2D3EE, ::System::Boolean FAED327FA9D15372, ::System::Int32 B85D74BA09C7BCB4, ::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::Rendering::LightProbeUsage AABFA3658BF5B6D9, ::UnityEngine::LightProbeProxyVolume* A246FFF1163AC944, ::System::Boolean E383EB2789DAA499)
		{
			return ((::System::Void(*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::UnityEngine::Bounds, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, ::UnityEngine::Camera*, ::UnityEngine::Rendering::LightProbeUsage, ::UnityEngine::LightProbeProxyVolume*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICS_DRAWMESHINSTANCEDPROCEDURAL_OFFSET))(F4EB4AC59F63464E, E951AA80B534F66F, B81365029BF3C26C, A8ED4D0DFAAA0FDA, A8641AFB2F850245, F1157D99D6AB4BDA, B142D2B8A8A2D3EE, FAED327FA9D15372, B85D74BA09C7BCB4, F5E5245F24835D14, AABFA3658BF5B6D9, A246FFF1163AC944, E383EB2789DAA499);
		}

		static ::UnityEngine::Rendering::GraphicsTier get_activeTier()
		{
			return ((::UnityEngine::Rendering::GraphicsTier(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICS_GET_ACTIVETIER_OFFSET))();
		}

		static ::System::Void Internal_DrawMeshInstanced(::UnityEngine::Mesh* F4EB4AC59F63464E, ::System::Int32 E951AA80B534F66F, ::UnityEngine::Material* B81365029BF3C26C, ::Il2CppArray<::UnityEngine::Matrix4x4>* B10C090B6CA9313A, ::System::Int32 A8641AFB2F850245, ::UnityEngine::MaterialPropertyBlock* F1157D99D6AB4BDA, ::UnityEngine::Rendering::ShadowCastingMode B142D2B8A8A2D3EE, ::System::Boolean FAED327FA9D15372, ::System::Int32 B85D74BA09C7BCB4, ::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::Rendering::LightProbeUsage AABFA3658BF5B6D9, ::UnityEngine::LightProbeProxyVolume* A246FFF1163AC944, ::System::Boolean E383EB2789DAA499, ::System::UInt32 E0B44C7C35FD5FA0)
		{
			return ((::System::Void(*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::Il2CppArray<::UnityEngine::Matrix4x4>*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, ::UnityEngine::Camera*, ::UnityEngine::Rendering::LightProbeUsage, ::UnityEngine::LightProbeProxyVolume*, ::System::Boolean, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICS_INTERNAL_DRAWMESHINSTANCED_OFFSET))(F4EB4AC59F63464E, E951AA80B534F66F, B81365029BF3C26C, B10C090B6CA9313A, A8641AFB2F850245, F1157D99D6AB4BDA, B142D2B8A8A2D3EE, FAED327FA9D15372, B85D74BA09C7BCB4, F5E5245F24835D14, AABFA3658BF5B6D9, A246FFF1163AC944, E383EB2789DAA499, E0B44C7C35FD5FA0);
		}

		static ::System::Void CopyTexture_Slice(::UnityEngine::Texture* FB7E3A88246FD4A5, ::System::Int32 F1CCC68EBDE889B1, ::System::Int32 B116AA1925B89DCA, ::UnityEngine::Texture* A096B8638B8E9B9C, ::System::Int32 F7A9EED60FD9C1CD, ::System::Int32 FDFD26FE4A9C53DB)
		{
			return ((::System::Void(*)(::UnityEngine::Texture*, ::System::Int32, ::System::Int32, ::UnityEngine::Texture*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICS_COPYTEXTURE_SLICE_OFFSET))(FB7E3A88246FD4A5, F1CCC68EBDE889B1, B116AA1925B89DCA, A096B8638B8E9B9C, F7A9EED60FD9C1CD, FDFD26FE4A9C53DB);
		}

		static ::System::Void Internal_DrawMeshInstancedProcedural_Injected(::UnityEngine::Mesh* F4EB4AC59F63464E, ::System::Int32 E951AA80B534F66F, ::UnityEngine::Material* B81365029BF3C26C, ::UnityEngine::Bounds& A8ED4D0DFAAA0FDA, ::System::Int32 A8641AFB2F850245, ::UnityEngine::MaterialPropertyBlock* F1157D99D6AB4BDA, ::UnityEngine::Rendering::ShadowCastingMode B142D2B8A8A2D3EE, ::System::Boolean FAED327FA9D15372, ::System::Int32 B85D74BA09C7BCB4, ::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::Rendering::LightProbeUsage AABFA3658BF5B6D9, ::UnityEngine::LightProbeProxyVolume* A246FFF1163AC944, ::System::Boolean E383EB2789DAA499)
		{
			return ((::System::Void(*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::UnityEngine::Bounds&, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, ::UnityEngine::Camera*, ::UnityEngine::Rendering::LightProbeUsage, ::UnityEngine::LightProbeProxyVolume*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICS_INTERNAL_DRAWMESHINSTANCEDPROCEDURAL_INJECTED_OFFSET))(F4EB4AC59F63464E, E951AA80B534F66F, B81365029BF3C26C, A8ED4D0DFAAA0FDA, A8641AFB2F850245, F1157D99D6AB4BDA, B142D2B8A8A2D3EE, FAED327FA9D15372, B85D74BA09C7BCB4, F5E5245F24835D14, AABFA3658BF5B6D9, A246FFF1163AC944, E383EB2789DAA499);
		}

		static ::System::Void Internal_DrawMesh(::UnityEngine::Mesh* F4EB4AC59F63464E, ::System::Int32 E951AA80B534F66F, ::UnityEngine::Matrix4x4 EF4AF53544376F82, ::UnityEngine::Material* B81365029BF3C26C, ::System::Int32 B85D74BA09C7BCB4, ::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::MaterialPropertyBlock* F1157D99D6AB4BDA, ::UnityEngine::Rendering::ShadowCastingMode B142D2B8A8A2D3EE, ::System::Boolean FAED327FA9D15372, ::UnityEngine::Transform* B42ECFA91D9D9135, ::UnityEngine::Rendering::LightProbeUsage AABFA3658BF5B6D9, ::UnityEngine::LightProbeProxyVolume* A246FFF1163AC944, ::System::Boolean E383EB2789DAA499)
		{
			return ((::System::Void(*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Matrix4x4, ::UnityEngine::Material*, ::System::Int32, ::UnityEngine::Camera*, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::UnityEngine::Transform*, ::UnityEngine::Rendering::LightProbeUsage, ::UnityEngine::LightProbeProxyVolume*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICS_INTERNAL_DRAWMESH_OFFSET))(F4EB4AC59F63464E, E951AA80B534F66F, EF4AF53544376F82, B81365029BF3C26C, B85D74BA09C7BCB4, F5E5245F24835D14, F1157D99D6AB4BDA, B142D2B8A8A2D3EE, FAED327FA9D15372, B42ECFA91D9D9135, AABFA3658BF5B6D9, A246FFF1163AC944, E383EB2789DAA499);
		}

		static ::System::Void Internal_DrawMeshNow2_Injected(::UnityEngine::Mesh* F4EB4AC59F63464E, ::System::Int32 A0F7E725E10D82E4, ::UnityEngine::Matrix4x4& EF4AF53544376F82)
		{
			return ((::System::Void(*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Matrix4x4&))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICS_INTERNAL_DRAWMESHNOW2_INJECTED_OFFSET))(F4EB4AC59F63464E, A0F7E725E10D82E4, EF4AF53544376F82);
		}

		static ::UnityEngine::Rendering::OpenGLESVersion GetMinOpenGLESVersion()
		{
			return ((::UnityEngine::Rendering::OpenGLESVersion(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICS_GETMINOPENGLESVERSION_OFFSET))();
		}

		static ::System::Void SetRenderTargetImpl(::UnityEngine::RenderTexture* AC56E011A0135032, ::System::Int32 F8D3A41A1B105795, ::UnityEngine::CubemapFace E33D51F6DC48CDCC, ::System::Int32 FAEBB1B62E524EDF)
		{
			return ((::System::Void(*)(::UnityEngine::RenderTexture*, ::System::Int32, ::UnityEngine::CubemapFace, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICS_SETRENDERTARGETIMPL_OFFSET))(AC56E011A0135032, F8D3A41A1B105795, E33D51F6DC48CDCC, FAEBB1B62E524EDF);
		}

		static ::System::Void SetRenderTarget_1(::UnityEngine::RenderTexture* AC56E011A0135032)
		{
			return ((::System::Void(*)(::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICS_SETRENDERTARGET_1_OFFSET))(AC56E011A0135032);
		}

		static ::System::Void Blit_1(::UnityEngine::Texture* FF234AD3F764F6AB, ::UnityEngine::RenderTexture* BBF0633549F8E249, ::UnityEngine::Material* F1CD1F88EA7405C7, ::System::Int32 AC63F4234E5AC364)
		{
			return ((::System::Void(*)(::UnityEngine::Texture*, ::UnityEngine::RenderTexture*, ::UnityEngine::Material*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICS_BLIT_1_OFFSET))(FF234AD3F764F6AB, BBF0633549F8E249, F1CD1F88EA7405C7, AC63F4234E5AC364);
		}

		static ::System::Void Internal_DrawMeshInstancedMT(::UnityEngine::Mesh* F4EB4AC59F63464E, ::System::Int32 E951AA80B534F66F, ::UnityEngine::Material* B81365029BF3C26C, ::Il2CppArray<::UnityEngine::Matrix4x4>* B10C090B6CA9313A, ::System::Int32 A8641AFB2F850245, ::UnityEngine::MaterialPropertyBlock* F1157D99D6AB4BDA, ::UnityEngine::Rendering::ShadowCastingMode B142D2B8A8A2D3EE, ::System::Boolean FAED327FA9D15372, ::System::Int32 B85D74BA09C7BCB4, ::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::Rendering::LightProbeUsage AABFA3658BF5B6D9, ::UnityEngine::LightProbeProxyVolume* A246FFF1163AC944, ::System::Boolean E383EB2789DAA499)
		{
			return ((::System::Void(*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::Il2CppArray<::UnityEngine::Matrix4x4>*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, ::UnityEngine::Camera*, ::UnityEngine::Rendering::LightProbeUsage, ::UnityEngine::LightProbeProxyVolume*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICS_INTERNAL_DRAWMESHINSTANCEDMT_OFFSET))(F4EB4AC59F63464E, E951AA80B534F66F, B81365029BF3C26C, B10C090B6CA9313A, A8641AFB2F850245, F1157D99D6AB4BDA, B142D2B8A8A2D3EE, FAED327FA9D15372, B85D74BA09C7BCB4, F5E5245F24835D14, AABFA3658BF5B6D9, A246FFF1163AC944, E383EB2789DAA499);
		}

		static ::System::Void CopyTexture_Slice_AllMips(::UnityEngine::Texture* FB7E3A88246FD4A5, ::System::Int32 F1CCC68EBDE889B1, ::UnityEngine::Texture* A096B8638B8E9B9C, ::System::Int32 F7A9EED60FD9C1CD)
		{
			return ((::System::Void(*)(::UnityEngine::Texture*, ::System::Int32, ::UnityEngine::Texture*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICS_COPYTEXTURE_SLICE_ALLMIPS_OFFSET))(FB7E3A88246FD4A5, F1CCC68EBDE889B1, A096B8638B8E9B9C, F7A9EED60FD9C1CD);
		}

		static ::System::Void CopyTexture(::UnityEngine::Texture* FB7E3A88246FD4A5, ::System::Int32 F1CCC68EBDE889B1, ::System::Int32 B116AA1925B89DCA, ::System::Int32 BAAD93DE0B2114DA, ::System::Int32 A42A87333B8DD296, ::System::Int32 A8C07F050725E661, ::System::Int32 F6D06EC1FD07E12E, ::UnityEngine::Texture* A096B8638B8E9B9C, ::System::Int32 F7A9EED60FD9C1CD, ::System::Int32 FDFD26FE4A9C53DB, ::System::Int32 A48F299A7806B085, ::System::Int32 F77FF66768CA720C)
		{
			return ((::System::Void(*)(::UnityEngine::Texture*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Texture*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICS_COPYTEXTURE_OFFSET))(FB7E3A88246FD4A5, F1CCC68EBDE889B1, B116AA1925B89DCA, BAAD93DE0B2114DA, A42A87333B8DD296, A8C07F050725E661, F6D06EC1FD07E12E, A096B8638B8E9B9C, F7A9EED60FD9C1CD, FDFD26FE4A9C53DB, A48F299A7806B085, F77FF66768CA720C);
		}

		static ::System::Void ExecuteCommandBuffer(::UnityEngine::Rendering::CommandBuffer* BB05D173188559F3)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICS_EXECUTECOMMANDBUFFER_OFFSET))(BB05D173188559F3);
		}

		static ::System::Void DrawMesh(::UnityEngine::Mesh* F4EB4AC59F63464E, ::UnityEngine::Matrix4x4 EF4AF53544376F82, ::UnityEngine::Material* B81365029BF3C26C, ::System::Int32 B85D74BA09C7BCB4, ::UnityEngine::Camera* F5E5245F24835D14, ::System::Int32 E951AA80B534F66F, ::UnityEngine::MaterialPropertyBlock* F1157D99D6AB4BDA, ::UnityEngine::Rendering::ShadowCastingMode B142D2B8A8A2D3EE, ::System::Boolean FAED327FA9D15372, ::UnityEngine::Transform* B42ECFA91D9D9135, ::System::Boolean E1318A471D0B9A1D, ::System::Boolean E383EB2789DAA499)
		{
			return ((::System::Void(*)(::UnityEngine::Mesh*, ::UnityEngine::Matrix4x4, ::UnityEngine::Material*, ::System::Int32, ::UnityEngine::Camera*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::UnityEngine::Transform*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICS_DRAWMESH_OFFSET))(F4EB4AC59F63464E, EF4AF53544376F82, B81365029BF3C26C, B85D74BA09C7BCB4, F5E5245F24835D14, E951AA80B534F66F, F1157D99D6AB4BDA, B142D2B8A8A2D3EE, FAED327FA9D15372, B42ECFA91D9D9135, E1318A471D0B9A1D, E383EB2789DAA499);
		}

		static ::System::Void DrawMeshInstancedMT(::UnityEngine::Mesh* F4EB4AC59F63464E, ::System::Int32 E951AA80B534F66F, ::UnityEngine::Material* B81365029BF3C26C, ::Il2CppArray<::UnityEngine::Matrix4x4>* B10C090B6CA9313A, ::System::Int32 A8641AFB2F850245, ::UnityEngine::MaterialPropertyBlock* F1157D99D6AB4BDA, ::UnityEngine::Rendering::ShadowCastingMode B142D2B8A8A2D3EE, ::System::Boolean FAED327FA9D15372, ::System::Int32 B85D74BA09C7BCB4, ::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::Rendering::LightProbeUsage AABFA3658BF5B6D9, ::UnityEngine::LightProbeProxyVolume* A246FFF1163AC944, ::System::Boolean E383EB2789DAA499)
		{
			return ((::System::Void(*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::Il2CppArray<::UnityEngine::Matrix4x4>*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, ::UnityEngine::Camera*, ::UnityEngine::Rendering::LightProbeUsage, ::UnityEngine::LightProbeProxyVolume*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICS_DRAWMESHINSTANCEDMT_OFFSET))(F4EB4AC59F63464E, E951AA80B534F66F, B81365029BF3C26C, B10C090B6CA9313A, A8641AFB2F850245, F1157D99D6AB4BDA, B142D2B8A8A2D3EE, FAED327FA9D15372, B85D74BA09C7BCB4, F5E5245F24835D14, AABFA3658BF5B6D9, A246FFF1163AC944, E383EB2789DAA499);
		}

		static ::System::Void DrawMeshInstanced(::UnityEngine::Mesh* F4EB4AC59F63464E, ::System::Int32 E951AA80B534F66F, ::UnityEngine::Material* B81365029BF3C26C, ::Il2CppArray<::UnityEngine::Matrix4x4>* B10C090B6CA9313A, ::System::Int32 A8641AFB2F850245, ::UnityEngine::MaterialPropertyBlock* F1157D99D6AB4BDA, ::UnityEngine::Rendering::ShadowCastingMode B142D2B8A8A2D3EE, ::System::Boolean FAED327FA9D15372, ::System::Int32 B85D74BA09C7BCB4, ::UnityEngine::Camera* F5E5245F24835D14, ::System::Boolean E383EB2789DAA499)
		{
			return ((::System::Void(*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::Il2CppArray<::UnityEngine::Matrix4x4>*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, ::UnityEngine::Camera*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICS_DRAWMESHINSTANCED_OFFSET))(F4EB4AC59F63464E, E951AA80B534F66F, B81365029BF3C26C, B10C090B6CA9313A, A8641AFB2F850245, F1157D99D6AB4BDA, B142D2B8A8A2D3EE, FAED327FA9D15372, B85D74BA09C7BCB4, F5E5245F24835D14, E383EB2789DAA499);
		}

		static ::System::Void DrawMeshInstanced_1(::UnityEngine::Mesh* F4EB4AC59F63464E, ::System::Int32 E951AA80B534F66F, ::UnityEngine::Material* B81365029BF3C26C, ::Il2CppArray<::UnityEngine::Matrix4x4>* B10C090B6CA9313A, ::System::Int32 A8641AFB2F850245, ::UnityEngine::MaterialPropertyBlock* F1157D99D6AB4BDA, ::UnityEngine::Rendering::ShadowCastingMode B142D2B8A8A2D3EE, ::System::Boolean FAED327FA9D15372, ::System::Int32 B85D74BA09C7BCB4, ::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::Rendering::LightProbeUsage AABFA3658BF5B6D9, ::UnityEngine::LightProbeProxyVolume* A246FFF1163AC944, ::System::Boolean E383EB2789DAA499, ::System::UInt32 E0B44C7C35FD5FA0)
		{
			return ((::System::Void(*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::Il2CppArray<::UnityEngine::Matrix4x4>*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, ::UnityEngine::Camera*, ::UnityEngine::Rendering::LightProbeUsage, ::UnityEngine::LightProbeProxyVolume*, ::System::Boolean, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICS_DRAWMESHINSTANCED_1_OFFSET))(F4EB4AC59F63464E, E951AA80B534F66F, B81365029BF3C26C, B10C090B6CA9313A, A8641AFB2F850245, F1157D99D6AB4BDA, B142D2B8A8A2D3EE, FAED327FA9D15372, B85D74BA09C7BCB4, F5E5245F24835D14, AABFA3658BF5B6D9, A246FFF1163AC944, E383EB2789DAA499, E0B44C7C35FD5FA0);
		}

		static ::System::Void Blit2(::UnityEngine::Texture* FF234AD3F764F6AB, ::UnityEngine::RenderTexture* BBF0633549F8E249)
		{
			return ((::System::Void(*)(::UnityEngine::Texture*, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICS_BLIT2_OFFSET))(FF234AD3F764F6AB, BBF0633549F8E249);
		}

		static ::System::Void Blit_2(::UnityEngine::Texture* FF234AD3F764F6AB, ::UnityEngine::RenderTexture* BBF0633549F8E249, ::UnityEngine::Vector2 BE6B880A8A179B1B, ::UnityEngine::Vector2 A9B543FB0CE9D405)
		{
			return ((::System::Void(*)(::UnityEngine::Texture*, ::UnityEngine::RenderTexture*, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICS_BLIT_2_OFFSET))(FF234AD3F764F6AB, BBF0633549F8E249, BE6B880A8A179B1B, A9B543FB0CE9D405);
		}

		static ::System::Void RenderMeshPrimitives(::UnityEngine::RenderParams& ADCAD7F546C17209, ::UnityEngine::Mesh* F4EB4AC59F63464E, ::System::Int32 E951AA80B534F66F, ::System::Int32 A8164B8DA5266736)
		{
			return ((::System::Void(*)(::UnityEngine::RenderParams&, ::UnityEngine::Mesh*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICS_RENDERMESHPRIMITIVES_OFFSET))(ADCAD7F546C17209, F4EB4AC59F63464E, E951AA80B534F66F, A8164B8DA5266736);
		}

		static ::System::Void SetRenderTarget_2(::UnityEngine::RenderTexture* AC56E011A0135032, ::System::Int32 F8D3A41A1B105795)
		{
			return ((::System::Void(*)(::UnityEngine::RenderTexture*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICS_SETRENDERTARGET_2_OFFSET))(AC56E011A0135032, F8D3A41A1B105795);
		}

		static ::System::Void SetRenderTargetImpl_1(::UnityEngine::RenderBuffer F935AA17B0B09788, ::UnityEngine::RenderBuffer E7685E2996C6A39E, ::System::Int32 F8D3A41A1B105795, ::UnityEngine::CubemapFace E33D51F6DC48CDCC, ::System::Int32 FAEBB1B62E524EDF)
		{
			return ((::System::Void(*)(::UnityEngine::RenderBuffer, ::UnityEngine::RenderBuffer, ::System::Int32, ::UnityEngine::CubemapFace, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICS_SETRENDERTARGETIMPL_1_OFFSET))(F935AA17B0B09788, E7685E2996C6A39E, F8D3A41A1B105795, E33D51F6DC48CDCC, FAEBB1B62E524EDF);
		}

		static ::System::Void DrawMesh_1(::UnityEngine::Mesh* F4EB4AC59F63464E, ::UnityEngine::Matrix4x4 EF4AF53544376F82, ::UnityEngine::Material* B81365029BF3C26C, ::System::Int32 B85D74BA09C7BCB4, ::UnityEngine::Camera* F5E5245F24835D14, ::System::Int32 E951AA80B534F66F, ::UnityEngine::MaterialPropertyBlock* F1157D99D6AB4BDA)
		{
			return ((::System::Void(*)(::UnityEngine::Mesh*, ::UnityEngine::Matrix4x4, ::UnityEngine::Material*, ::System::Int32, ::UnityEngine::Camera*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICS_DRAWMESH_1_OFFSET))(F4EB4AC59F63464E, EF4AF53544376F82, B81365029BF3C26C, B85D74BA09C7BCB4, F5E5245F24835D14, E951AA80B534F66F, F1157D99D6AB4BDA);
		}

		static ::System::Boolean GetPreserveFramebufferAlpha()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICS_GETPRESERVEFRAMEBUFFERALPHA_OFFSET))();
		}

		static ::System::Void DrawMesh_2(::UnityEngine::Mesh* F4EB4AC59F63464E, ::UnityEngine::Matrix4x4 EF4AF53544376F82, ::UnityEngine::Material* B81365029BF3C26C, ::System::Int32 B85D74BA09C7BCB4)
		{
			return ((::System::Void(*)(::UnityEngine::Mesh*, ::UnityEngine::Matrix4x4, ::UnityEngine::Material*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICS_DRAWMESH_2_OFFSET))(F4EB4AC59F63464E, EF4AF53544376F82, B81365029BF3C26C, B85D74BA09C7BCB4);
		}

		static ::UnityEngine::Rendering::OpenGLESVersion get_minOpenGLESVersion()
		{
			return ((::UnityEngine::Rendering::OpenGLESVersion(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICS_GET_MINOPENGLESVERSION_OFFSET))();
		}

		static ::System::Void CopyTexture_Full(::UnityEngine::Texture* FB7E3A88246FD4A5, ::UnityEngine::Texture* A096B8638B8E9B9C)
		{
			return ((::System::Void(*)(::UnityEngine::Texture*, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICS_COPYTEXTURE_FULL_OFFSET))(FB7E3A88246FD4A5, A096B8638B8E9B9C);
		}

		static ::System::Int32 Internal_GetMaxDrawMeshInstanceCount()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICS_INTERNAL_GETMAXDRAWMESHINSTANCECOUNT_OFFSET))();
		}

		static ::System::Boolean get_preserveFramebufferAlpha()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICS_GET_PRESERVEFRAMEBUFFERALPHA_OFFSET))();
		}

		static ::System::Void Internal_SetNullRT()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICS_INTERNAL_SETNULLRT_OFFSET))();
		}

		static ::System::Void CopyTexture_1(::UnityEngine::Texture* FB7E3A88246FD4A5, ::UnityEngine::Texture* A096B8638B8E9B9C)
		{
			return ((::System::Void(*)(::UnityEngine::Texture*, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICS_COPYTEXTURE_1_OFFSET))(FB7E3A88246FD4A5, A096B8638B8E9B9C);
		}

		static ::System::Void Internal_RenderMeshInstanced(::UnityEngine::RenderParams ADCAD7F546C17209, ::UnityEngine::Mesh* F4EB4AC59F63464E, ::System::Int32 E951AA80B534F66F, ::System::IntPtr FCDB624EE34EC230, ::UnityEngine::RenderInstancedDataLayout BC6527E05AE34294, ::System::UInt32 A8164B8DA5266736, ::System::Boolean E383EB2789DAA499)
		{
			return ((::System::Void(*)(::UnityEngine::RenderParams, ::UnityEngine::Mesh*, ::System::Int32, ::System::IntPtr, ::UnityEngine::RenderInstancedDataLayout, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICS_INTERNAL_RENDERMESHINSTANCED_OFFSET))(ADCAD7F546C17209, F4EB4AC59F63464E, E951AA80B534F66F, FCDB624EE34EC230, BC6527E05AE34294, A8164B8DA5266736, E383EB2789DAA499);
		}

		static ::System::Void DrawMesh_3(::UnityEngine::Mesh* F4EB4AC59F63464E, ::UnityEngine::Matrix4x4 EF4AF53544376F82, ::UnityEngine::Material* B81365029BF3C26C, ::System::Int32 B85D74BA09C7BCB4, ::UnityEngine::Camera* F5E5245F24835D14, ::System::Int32 E951AA80B534F66F, ::UnityEngine::MaterialPropertyBlock* F1157D99D6AB4BDA, ::UnityEngine::Rendering::ShadowCastingMode B142D2B8A8A2D3EE, ::System::Boolean FAED327FA9D15372, ::UnityEngine::Transform* B42ECFA91D9D9135, ::UnityEngine::Rendering::LightProbeUsage AABFA3658BF5B6D9, ::UnityEngine::LightProbeProxyVolume* A246FFF1163AC944, ::System::Boolean E383EB2789DAA499)
		{
			return ((::System::Void(*)(::UnityEngine::Mesh*, ::UnityEngine::Matrix4x4, ::UnityEngine::Material*, ::System::Int32, ::UnityEngine::Camera*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::UnityEngine::Transform*, ::UnityEngine::Rendering::LightProbeUsage, ::UnityEngine::LightProbeProxyVolume*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICS_DRAWMESH_3_OFFSET))(F4EB4AC59F63464E, EF4AF53544376F82, B81365029BF3C26C, B85D74BA09C7BCB4, F5E5245F24835D14, E951AA80B534F66F, F1157D99D6AB4BDA, B142D2B8A8A2D3EE, FAED327FA9D15372, B42ECFA91D9D9135, AABFA3658BF5B6D9, A246FFF1163AC944, E383EB2789DAA499);
		}

		static ::System::Void Internal_SetRTSimple_Injected(::UnityEngine::RenderBuffer& E82EDB15B6C516A7, ::UnityEngine::RenderBuffer& E3BFEC822C6B4AC6, ::System::Int32 B232B7D7C5636964, ::UnityEngine::CubemapFace E33D51F6DC48CDCC, ::System::Int32 FAEBB1B62E524EDF)
		{
			return ((::System::Void(*)(::UnityEngine::RenderBuffer&, ::UnityEngine::RenderBuffer&, ::System::Int32, ::UnityEngine::CubemapFace, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICS_INTERNAL_SETRTSIMPLE_INJECTED_OFFSET))(E82EDB15B6C516A7, E3BFEC822C6B4AC6, B232B7D7C5636964, E33D51F6DC48CDCC, FAEBB1B62E524EDF);
		}

		static ::System::Void Internal_DrawMeshInstancedProcedural(::UnityEngine::Mesh* F4EB4AC59F63464E, ::System::Int32 E951AA80B534F66F, ::UnityEngine::Material* B81365029BF3C26C, ::UnityEngine::Bounds A8ED4D0DFAAA0FDA, ::System::Int32 A8641AFB2F850245, ::UnityEngine::MaterialPropertyBlock* F1157D99D6AB4BDA, ::UnityEngine::Rendering::ShadowCastingMode B142D2B8A8A2D3EE, ::System::Boolean FAED327FA9D15372, ::System::Int32 B85D74BA09C7BCB4, ::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::Rendering::LightProbeUsage AABFA3658BF5B6D9, ::UnityEngine::LightProbeProxyVolume* A246FFF1163AC944, ::System::Boolean E383EB2789DAA499)
		{
			return ((::System::Void(*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Material*, ::UnityEngine::Bounds, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::System::Int32, ::UnityEngine::Camera*, ::UnityEngine::Rendering::LightProbeUsage, ::UnityEngine::LightProbeProxyVolume*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICS_INTERNAL_DRAWMESHINSTANCEDPROCEDURAL_OFFSET))(F4EB4AC59F63464E, E951AA80B534F66F, B81365029BF3C26C, A8ED4D0DFAAA0FDA, A8641AFB2F850245, F1157D99D6AB4BDA, B142D2B8A8A2D3EE, FAED327FA9D15372, B85D74BA09C7BCB4, F5E5245F24835D14, AABFA3658BF5B6D9, A246FFF1163AC944, E383EB2789DAA499);
		}

		static ::System::Void Internal_DrawTexture(::UnityEngine::Internal_DrawTextureArguments& B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::UnityEngine::Internal_DrawTextureArguments&))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICS_INTERNAL_DRAWTEXTURE_OFFSET))(B16B01AD73B7A9C7);
		}

		static ::System::Void Internal_SetRTSimple(::UnityEngine::RenderBuffer E82EDB15B6C516A7, ::UnityEngine::RenderBuffer E3BFEC822C6B4AC6, ::System::Int32 B232B7D7C5636964, ::UnityEngine::CubemapFace E33D51F6DC48CDCC, ::System::Int32 FAEBB1B62E524EDF)
		{
			return ((::System::Void(*)(::UnityEngine::RenderBuffer, ::UnityEngine::RenderBuffer, ::System::Int32, ::UnityEngine::CubemapFace, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICS_INTERNAL_SETRTSIMPLE_OFFSET))(E82EDB15B6C516A7, E3BFEC822C6B4AC6, B232B7D7C5636964, E33D51F6DC48CDCC, FAEBB1B62E524EDF);
		}

		static ::System::Void CopyTexture_2(::UnityEngine::Texture* FB7E3A88246FD4A5, ::System::Int32 F1CCC68EBDE889B1, ::System::Int32 B116AA1925B89DCA, ::UnityEngine::Texture* A096B8638B8E9B9C, ::System::Int32 F7A9EED60FD9C1CD, ::System::Int32 FDFD26FE4A9C53DB)
		{
			return ((::System::Void(*)(::UnityEngine::Texture*, ::System::Int32, ::System::Int32, ::UnityEngine::Texture*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICS_COPYTEXTURE_2_OFFSET))(FB7E3A88246FD4A5, F1CCC68EBDE889B1, B116AA1925B89DCA, A096B8638B8E9B9C, F7A9EED60FD9C1CD, FDFD26FE4A9C53DB);
		}

		static ::System::Void DrawMeshNow_1(::UnityEngine::Mesh* F4EB4AC59F63464E, ::UnityEngine::Matrix4x4 EF4AF53544376F82)
		{
			return ((::System::Void(*)(::UnityEngine::Mesh*, ::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICS_DRAWMESHNOW_1_OFFSET))(F4EB4AC59F63464E, EF4AF53544376F82);
		}

		static ::System::Void CopyTexture_3(::UnityEngine::Texture* FB7E3A88246FD4A5, ::System::Int32 F1CCC68EBDE889B1, ::UnityEngine::Texture* A096B8638B8E9B9C, ::System::Int32 F7A9EED60FD9C1CD)
		{
			return ((::System::Void(*)(::UnityEngine::Texture*, ::System::Int32, ::UnityEngine::Texture*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICS_COPYTEXTURE_3_OFFSET))(FB7E3A88246FD4A5, F1CCC68EBDE889B1, A096B8638B8E9B9C, F7A9EED60FD9C1CD);
		}

		static ::System::Void Internal_DrawMeshNow2(::UnityEngine::Mesh* F4EB4AC59F63464E, ::System::Int32 A0F7E725E10D82E4, ::UnityEngine::Matrix4x4 EF4AF53544376F82)
		{
			return ((::System::Void(*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICS_INTERNAL_DRAWMESHNOW2_OFFSET))(F4EB4AC59F63464E, A0F7E725E10D82E4, EF4AF53544376F82);
		}

		static ::System::Void Internal_BlitMaterial5(::UnityEngine::Texture* FF234AD3F764F6AB, ::UnityEngine::RenderTexture* BBF0633549F8E249, ::UnityEngine::Material* F1CD1F88EA7405C7, ::System::Int32 AC63F4234E5AC364, ::System::Boolean BE667A7BA79F5DFC)
		{
			return ((::System::Void(*)(::UnityEngine::Texture*, ::UnityEngine::RenderTexture*, ::UnityEngine::Material*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICS_INTERNAL_BLITMATERIAL5_OFFSET))(FF234AD3F764F6AB, BBF0633549F8E249, F1CD1F88EA7405C7, AC63F4234E5AC364, BE667A7BA79F5DFC);
		}

		static ::System::Void Internal_DrawMesh_Injected(::UnityEngine::Mesh* F4EB4AC59F63464E, ::System::Int32 E951AA80B534F66F, ::UnityEngine::Matrix4x4& EF4AF53544376F82, ::UnityEngine::Material* B81365029BF3C26C, ::System::Int32 B85D74BA09C7BCB4, ::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::MaterialPropertyBlock* F1157D99D6AB4BDA, ::UnityEngine::Rendering::ShadowCastingMode B142D2B8A8A2D3EE, ::System::Boolean FAED327FA9D15372, ::UnityEngine::Transform* B42ECFA91D9D9135, ::UnityEngine::Rendering::LightProbeUsage AABFA3658BF5B6D9, ::UnityEngine::LightProbeProxyVolume* A246FFF1163AC944, ::System::Boolean E383EB2789DAA499)
		{
			return ((::System::Void(*)(::UnityEngine::Mesh*, ::System::Int32, ::UnityEngine::Matrix4x4&, ::UnityEngine::Material*, ::System::Int32, ::UnityEngine::Camera*, ::UnityEngine::MaterialPropertyBlock*, ::UnityEngine::Rendering::ShadowCastingMode, ::System::Boolean, ::UnityEngine::Transform*, ::UnityEngine::Rendering::LightProbeUsage, ::UnityEngine::LightProbeProxyVolume*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICS_INTERNAL_DRAWMESH_INJECTED_OFFSET))(F4EB4AC59F63464E, E951AA80B534F66F, EF4AF53544376F82, B81365029BF3C26C, B85D74BA09C7BCB4, F5E5245F24835D14, F1157D99D6AB4BDA, B142D2B8A8A2D3EE, FAED327FA9D15372, B42ECFA91D9D9135, AABFA3658BF5B6D9, A246FFF1163AC944, E383EB2789DAA499);
		}

		static ::UnityEngine::RenderInstancedDataLayout GetCachedRenderInstancedDataLayout(::System::Type* F001312809ED3B48)
		{
			return ((::UnityEngine::RenderInstancedDataLayout(*)(::System::Type*))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICS_GETCACHEDRENDERINSTANCEDDATALAYOUT_OFFSET))(F001312809ED3B48);
		}

		static ::System::Void Blit_3(::UnityEngine::Texture* FF234AD3F764F6AB, ::UnityEngine::RenderTexture* BBF0633549F8E249, ::UnityEngine::Material* F1CD1F88EA7405C7)
		{
			return ((::System::Void(*)(::UnityEngine::Texture*, ::UnityEngine::RenderTexture*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_GRAPHICS_BLIT_3_OFFSET))(FF234AD3F764F6AB, BBF0633549F8E249, F1CD1F88EA7405C7);
		}
	};
}
