#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/UnityEngine/Rendering/StencilState.h"
#include "unitysdk/UnityEngine/Rendering/VertexAttributeDescriptor.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/RectInt.h"

namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MaterialPropertyBlock; }

#define UNITYENGINE_UIELEMENTS_UIR_UTILITY_ADD_ENGINEUPDATE_OFFSET UNITYSDK_OFFSET(0x15236570)
#define UNITYENGINE_UIELEMENTS_UIR_UTILITY_ADD_FLUSHPENDINGRESOURCES_OFFSET UNITYSDK_OFFSET(0x15236310)
#define UNITYENGINE_UIELEMENTS_UIR_UTILITY_ADD_GRAPHICSRESOURCESRECREATE_OFFSET UNITYSDK_OFFSET(0x152366F0)
#define UNITYENGINE_UIELEMENTS_UIR_UTILITY_ADD_REGISTERINTERMEDIATERENDERERS_OFFSET UNITYSDK_OFFSET(0x152363C0)
#define UNITYENGINE_UIELEMENTS_UIR_UTILITY_ADD_RENDERNODEEXECUTE_OFFSET UNITYSDK_OFFSET(0x152364A0)
#define UNITYENGINE_UIELEMENTS_UIR_UTILITY_ALLOCATEBUFFER_OFFSET UNITYSDK_OFFSET(0x15236820)
#define UNITYENGINE_UIELEMENTS_UIR_UTILITY_CPUFENCEPASSED_OFFSET UNITYSDK_OFFSET(0x15236B70)
#define UNITYENGINE_UIELEMENTS_UIR_UTILITY_CREATESTENCILSTATE_INJECTED_OFFSET UNITYSDK_OFFSET(0x15236490)
#define UNITYENGINE_UIELEMENTS_UIR_UTILITY_CREATESTENCILSTATE_OFFSET UNITYSDK_OFFSET(0x152369A0)
#define UNITYENGINE_UIELEMENTS_UIR_UTILITY_DISABLESCISSOR_OFFSET UNITYSDK_OFFSET(0x1522B4E0)
#define UNITYENGINE_UIELEMENTS_UIR_UTILITY_DRAWRANGES_OFFSET UNITYSDK_OFFSET(0x15236B80)
#define UNITYENGINE_UIELEMENTS_UIR_UTILITY_FREEBUFFER_OFFSET UNITYSDK_OFFSET(0x15236B60)
#define UNITYENGINE_UIELEMENTS_UIR_UTILITY_GETACTIVEVIEWPORT_INJECTED_OFFSET UNITYSDK_OFFSET(0x152363B0)
#define UNITYENGINE_UIELEMENTS_UIR_UTILITY_GETACTIVEVIEWPORT_OFFSET UNITYSDK_OFFSET(0x1522B3F0)
#define UNITYENGINE_UIELEMENTS_UIR_UTILITY_GETUNITYPROJECTIONMATRIX_INJECTED_OFFSET UNITYSDK_OFFSET(0x15236300)
#define UNITYENGINE_UIELEMENTS_UIR_UTILITY_GETUNITYPROJECTIONMATRIX_OFFSET UNITYSDK_OFFSET(0x1522B450)
#define UNITYENGINE_UIELEMENTS_UIR_UTILITY_GETVERTEXDECLARATION_OFFSET UNITYSDK_OFFSET(0x15236610)
#define UNITYENGINE_UIELEMENTS_UIR_UTILITY_HASMAPPEDBUFFERRANGE_OFFSET UNITYSDK_OFFSET(0x152366E0)
#define UNITYENGINE_UIELEMENTS_UIR_UTILITY_INSERTCPUFENCE_OFFSET UNITYSDK_OFFSET(0x152367B0)
#define UNITYENGINE_UIELEMENTS_UIR_UTILITY_NOTIFYOFUIREVENTS_OFFSET UNITYSDK_OFFSET(0x152362F0)
#define UNITYENGINE_UIELEMENTS_UIR_UTILITY_PROFILEDRAWCHAINBEGIN_OFFSET UNITYSDK_OFFSET(0x15236240)
#define UNITYENGINE_UIELEMENTS_UIR_UTILITY_PROFILEDRAWCHAINEND_OFFSET UNITYSDK_OFFSET(0x15236560)
#define UNITYENGINE_UIELEMENTS_UIR_UTILITY_RAISEENGINEUPDATE_OFFSET UNITYSDK_OFFSET(0x15236B90)
#define UNITYENGINE_UIELEMENTS_UIR_UTILITY_RAISEFLUSHPENDINGRESOURCES_OFFSET UNITYSDK_OFFSET(0x15236100)
#define UNITYENGINE_UIELEMENTS_UIR_UTILITY_RAISEGRAPHICSRESOURCESRECREATE_OFFSET UNITYSDK_OFFSET(0x152367C0)
#define UNITYENGINE_UIELEMENTS_UIR_UTILITY_RAISEREGISTERINTERMEDIATERENDERERS_OFFSET UNITYSDK_OFFSET(0x152369F0)
#define UNITYENGINE_UIELEMENTS_UIR_UTILITY_RAISERENDERNODEADD_OFFSET UNITYSDK_OFFSET(0x15236A70)
#define UNITYENGINE_UIELEMENTS_UIR_UTILITY_RAISERENDERNODECLEANUP_OFFSET UNITYSDK_OFFSET(0x152368B0)
#define UNITYENGINE_UIELEMENTS_UIR_UTILITY_RAISERENDERNODEEXECUTE_OFFSET UNITYSDK_OFFSET(0x15236830)
#define UNITYENGINE_UIELEMENTS_UIR_UTILITY_REGISTERINTERMEDIATERENDERER_INJECTED_OFFSET UNITYSDK_OFFSET(0x15236A60)
#define UNITYENGINE_UIELEMENTS_UIR_UTILITY_REGISTERINTERMEDIATERENDERER_OFFSET UNITYSDK_OFFSET(0x15236AE0)
#define UNITYENGINE_UIELEMENTS_UIR_UTILITY_REMOVE_ENGINEUPDATE_OFFSET UNITYSDK_OFFSET(0x15235FA0)
#define UNITYENGINE_UIELEMENTS_UIR_UTILITY_REMOVE_FLUSHPENDINGRESOURCES_OFFSET UNITYSDK_OFFSET(0x15236250)
#define UNITYENGINE_UIELEMENTS_UIR_UTILITY_REMOVE_GRAPHICSRESOURCESRECREATE_OFFSET UNITYSDK_OFFSET(0x15236170)
#define UNITYENGINE_UIELEMENTS_UIR_UTILITY_REMOVE_REGISTERINTERMEDIATERENDERERS_OFFSET UNITYSDK_OFFSET(0x15236620)
#define UNITYENGINE_UIELEMENTS_UIR_UTILITY_REMOVE_RENDERNODEEXECUTE_OFFSET UNITYSDK_OFFSET(0x15236040)
#define UNITYENGINE_UIELEMENTS_UIR_UTILITY_SETPROPERTYBLOCK_OFFSET UNITYSDK_OFFSET(0x15236970)
#define UNITYENGINE_UIELEMENTS_UIR_UTILITY_SETSCISSORRECT_INJECTED_OFFSET UNITYSDK_OFFSET(0x15236230)
#define UNITYENGINE_UIELEMENTS_UIR_UTILITY_SETSCISSORRECT_OFFSET UNITYSDK_OFFSET(0x1522B4F0)
#define UNITYENGINE_UIELEMENTS_UIR_UTILITY_SETSTENCILSTATE_OFFSET UNITYSDK_OFFSET(0x15236980)
#define UNITYENGINE_UIELEMENTS_UIR_UTILITY_SETVECTORARRAY_OFFSET UNITYSDK_OFFSET(0x15236990)
#define UNITYENGINE_UIELEMENTS_UIR_UTILITY_SYNCRENDERTHREAD_OFFSET UNITYSDK_OFFSET(0x15236160)
#define UNITYENGINE_UIELEMENTS_UIR_UTILITY_UPDATEBUFFERRANGES_OFFSET UNITYSDK_OFFSET(0x15236480)
#define UNITYENGINE_UIELEMENTS_UIR_UTILITY_WAITFORCPUFENCEPASSED_OFFSET UNITYSDK_OFFSET(0x152368A0)
#define UNITYENGINE_UIELEMENTS_UIR_UTILITY__CCTOR_OFFSET UNITYSDK_OFFSET(0x15236920)

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int Utility_TypeDefinitionIndex = 48898;

	class Utility : public ::System::Object
	{
	public:
		static ::System::Action** StaticGet_FlushPendingResources()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(Utility_TypeDefinitionIndex)->GetStaticField(0x2B3F8, 2);
		}
		static ::System::Action_1<::UnityEngine::Camera*>** StaticGet_RegisterIntermediateRenderers()
		{
			return (::System::Action_1<::UnityEngine::Camera*>**)Il2CppClass::FromTypeDefinitionIndex(Utility_TypeDefinitionIndex)->GetStaticField(0x2B400, 2);
		}
		static ::System::Action_1<::System::IntPtr>** StaticGet_RenderNodeExecute()
		{
			return (::System::Action_1<::System::IntPtr>**)Il2CppClass::FromTypeDefinitionIndex(Utility_TypeDefinitionIndex)->GetStaticField(0x2B408, 2);
		}
		static ::System::Action_1<::System::Boolean>** StaticGet_GraphicsResourcesRecreate()
		{
			return (::System::Action_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(Utility_TypeDefinitionIndex)->GetStaticField(0x2B410, 2);
		}
		static ::System::Action_1<::System::IntPtr>** StaticGet_RenderNodeCleanup()
		{
			return (::System::Action_1<::System::IntPtr>**)Il2CppClass::FromTypeDefinitionIndex(Utility_TypeDefinitionIndex)->GetStaticField(0x2B418, 2);
		}
		static ::System::Action** StaticGet_EngineUpdate()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(Utility_TypeDefinitionIndex)->GetStaticField(0x2B420, 2);
		}
		static ::System::Action_1<::System::IntPtr>** StaticGet_RenderNodeAdd()
		{
			return (::System::Action_1<::System::IntPtr>**)Il2CppClass::FromTypeDefinitionIndex(Utility_TypeDefinitionIndex)->GetStaticField(0x2B428, 2);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_MarkerRaiseEngineUpdate()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(Utility_TypeDefinitionIndex)->GetStaticField(0xCEB8, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UTILITY__CCTOR_OFFSET))();
		}

		static ::System::Void remove_EngineUpdate(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Action*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UTILITY_REMOVE_ENGINEUPDATE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void remove_RenderNodeExecute(::System::Action_1<::System::IntPtr>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Action_1<::System::IntPtr>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UTILITY_REMOVE_RENDERNODEEXECUTE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void RaiseFlushPendingResources()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UTILITY_RAISEFLUSHPENDINGRESOURCES_OFFSET))();
		}

		static ::System::Void SyncRenderThread()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UTILITY_SYNCRENDERTHREAD_OFFSET))();
		}

		static ::System::Void remove_GraphicsResourcesRecreate(::System::Action_1<::System::Boolean>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UTILITY_REMOVE_GRAPHICSRESOURCESRECREATE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void SetScissorRect_Injected(::UnityEngine::RectInt& B8AFEEB3ADB2D7CA)
		{
			return ((::System::Void(*)(::UnityEngine::RectInt&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UTILITY_SETSCISSORRECT_INJECTED_OFFSET))(B8AFEEB3ADB2D7CA);
		}

		static ::System::Void ProfileDrawChainBegin()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UTILITY_PROFILEDRAWCHAINBEGIN_OFFSET))();
		}

		static ::System::Void remove_FlushPendingResources(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Action*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UTILITY_REMOVE_FLUSHPENDINGRESOURCES_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void NotifyOfUIREvents(::System::Boolean AA48E38B622BB5E8)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UTILITY_NOTIFYOFUIREVENTS_OFFSET))(AA48E38B622BB5E8);
		}

		static ::System::Void GetUnityProjectionMatrix_Injected(::UnityEngine::Matrix4x4& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::UnityEngine::Matrix4x4&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UTILITY_GETUNITYPROJECTIONMATRIX_INJECTED_OFFSET))(B8B007D6F7F41854);
		}

		static ::System::Void add_FlushPendingResources(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Action*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UTILITY_ADD_FLUSHPENDINGRESOURCES_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void GetActiveViewport_Injected(::UnityEngine::RectInt& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::UnityEngine::RectInt&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UTILITY_GETACTIVEVIEWPORT_INJECTED_OFFSET))(B8B007D6F7F41854);
		}

		static ::System::Void add_RegisterIntermediateRenderers(::System::Action_1<::UnityEngine::Camera*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Action_1<::UnityEngine::Camera*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UTILITY_ADD_REGISTERINTERMEDIATERENDERERS_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void UpdateBufferRanges(::System::IntPtr BB05D173188559F3, ::System::IntPtr EC65114A4D4DE218, ::System::Int32 E802F04001E6B28B, ::System::Int32 ED4067B22384D377, ::System::Int32 F00CB3F2E8273845)
		{
			return ((::System::Void(*)(::System::IntPtr, ::System::IntPtr, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UTILITY_UPDATEBUFFERRANGES_OFFSET))(BB05D173188559F3, EC65114A4D4DE218, E802F04001E6B28B, ED4067B22384D377, F00CB3F2E8273845);
		}

		static ::System::IntPtr CreateStencilState_Injected(::UnityEngine::Rendering::StencilState& A2160BDAD856B009)
		{
			return ((::System::IntPtr(*)(::UnityEngine::Rendering::StencilState&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UTILITY_CREATESTENCILSTATE_INJECTED_OFFSET))(A2160BDAD856B009);
		}

		static ::System::Void add_RenderNodeExecute(::System::Action_1<::System::IntPtr>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Action_1<::System::IntPtr>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UTILITY_ADD_RENDERNODEEXECUTE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void ProfileDrawChainEnd()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UTILITY_PROFILEDRAWCHAINEND_OFFSET))();
		}

		static ::UnityEngine::RectInt GetActiveViewport()
		{
			return ((::UnityEngine::RectInt(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UTILITY_GETACTIVEVIEWPORT_OFFSET))();
		}

		static ::UnityEngine::Matrix4x4 GetUnityProjectionMatrix()
		{
			return ((::UnityEngine::Matrix4x4(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UTILITY_GETUNITYPROJECTIONMATRIX_OFFSET))();
		}

		static ::System::Void add_EngineUpdate(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Action*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UTILITY_ADD_ENGINEUPDATE_OFFSET))(E195662459BB85EA);
		}

		static ::System::IntPtr GetVertexDeclaration(::Il2CppArray<::UnityEngine::Rendering::VertexAttributeDescriptor>* A0B564AE88E14483)
		{
			return ((::System::IntPtr(*)(::Il2CppArray<::UnityEngine::Rendering::VertexAttributeDescriptor>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UTILITY_GETVERTEXDECLARATION_OFFSET))(A0B564AE88E14483);
		}

		static ::System::Void remove_RegisterIntermediateRenderers(::System::Action_1<::UnityEngine::Camera*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Action_1<::UnityEngine::Camera*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UTILITY_REMOVE_REGISTERINTERMEDIATERENDERERS_OFFSET))(E195662459BB85EA);
		}

		static ::System::Boolean HasMappedBufferRange()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UTILITY_HASMAPPEDBUFFERRANGE_OFFSET))();
		}

		static ::System::Void add_GraphicsResourcesRecreate(::System::Action_1<::System::Boolean>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UTILITY_ADD_GRAPHICSRESOURCESRECREATE_OFFSET))(E195662459BB85EA);
		}

		static ::System::UInt32 InsertCPUFence()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UTILITY_INSERTCPUFENCE_OFFSET))();
		}

		static ::System::Void RaiseGraphicsResourcesRecreate(::System::Boolean BC00BEA7CF430539)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UTILITY_RAISEGRAPHICSRESOURCESRECREATE_OFFSET))(BC00BEA7CF430539);
		}

		static ::System::IntPtr AllocateBuffer(::System::Int32 B48C3841929BDB9A, ::System::Int32 B55CDDDBFA415BC1, ::System::Boolean E3F298EF910373BA)
		{
			return ((::System::IntPtr(*)(::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UTILITY_ALLOCATEBUFFER_OFFSET))(B48C3841929BDB9A, B55CDDDBFA415BC1, E3F298EF910373BA);
		}

		static ::System::Void RaiseRenderNodeExecute(::System::IntPtr E997B8BC3DC574C9)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UTILITY_RAISERENDERNODEEXECUTE_OFFSET))(E997B8BC3DC574C9);
		}

		static ::System::Void DisableScissor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UTILITY_DISABLESCISSOR_OFFSET))();
		}

		static ::System::Void WaitForCPUFencePassed(::System::UInt32 ABB504290C319D2D)
		{
			return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UTILITY_WAITFORCPUFENCEPASSED_OFFSET))(ABB504290C319D2D);
		}

		static ::System::Void RaiseRenderNodeCleanup(::System::IntPtr E997B8BC3DC574C9)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UTILITY_RAISERENDERNODECLEANUP_OFFSET))(E997B8BC3DC574C9);
		}

		static ::System::Void SetPropertyBlock(::UnityEngine::MaterialPropertyBlock* E7DEE4FDA50CB955)
		{
			return ((::System::Void(*)(::UnityEngine::MaterialPropertyBlock*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UTILITY_SETPROPERTYBLOCK_OFFSET))(E7DEE4FDA50CB955);
		}

		static ::System::Void SetStencilState(::System::IntPtr A2160BDAD856B009, ::System::Int32 A1EF17455FE0031D)
		{
			return ((::System::Void(*)(::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UTILITY_SETSTENCILSTATE_OFFSET))(A2160BDAD856B009, A1EF17455FE0031D);
		}

		static ::System::Void SetVectorArray(::UnityEngine::MaterialPropertyBlock* E7DEE4FDA50CB955, ::System::Int32 E72BDBB74FF9E4A2, ::System::IntPtr F659989BA9AE0D0C, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::UnityEngine::MaterialPropertyBlock*, ::System::Int32, ::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UTILITY_SETVECTORARRAY_OFFSET))(E7DEE4FDA50CB955, E72BDBB74FF9E4A2, F659989BA9AE0D0C, A8641AFB2F850245);
		}

		static ::System::IntPtr CreateStencilState(::UnityEngine::Rendering::StencilState A2160BDAD856B009)
		{
			return ((::System::IntPtr(*)(::UnityEngine::Rendering::StencilState))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UTILITY_CREATESTENCILSTATE_OFFSET))(A2160BDAD856B009);
		}

		static ::System::Void RaiseRegisterIntermediateRenderers(::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::System::Void(*)(::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UTILITY_RAISEREGISTERINTERMEDIATERENDERERS_OFFSET))(F5E5245F24835D14);
		}

		static ::System::Void RegisterIntermediateRenderer_Injected(::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::Material* B81365029BF3C26C, ::UnityEngine::Matrix4x4& FC109E6EB61D841E, ::UnityEngine::Bounds& F4F5A8F8F7DEACB6, ::System::Int32 EB775DC51EE5504B, ::System::Int32 BD2110CE4F291F41, ::System::Boolean FAED327FA9D15372, ::System::Int32 A8F13A62152E5AD1, ::System::UInt64 FC71738FE142EA97, ::System::Int32 AB46518C123EBD3B, ::System::IntPtr E997B8BC3DC574C9, ::System::Int32 B6AE150903833659)
		{
			return ((::System::Void(*)(::UnityEngine::Camera*, ::UnityEngine::Material*, ::UnityEngine::Matrix4x4&, ::UnityEngine::Bounds&, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Int32, ::System::UInt64, ::System::Int32, ::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UTILITY_REGISTERINTERMEDIATERENDERER_INJECTED_OFFSET))(F5E5245F24835D14, B81365029BF3C26C, FC109E6EB61D841E, F4F5A8F8F7DEACB6, EB775DC51EE5504B, BD2110CE4F291F41, FAED327FA9D15372, A8F13A62152E5AD1, FC71738FE142EA97, AB46518C123EBD3B, E997B8BC3DC574C9, B6AE150903833659);
		}

		static ::System::Void RaiseRenderNodeAdd(::System::IntPtr E997B8BC3DC574C9)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UTILITY_RAISERENDERNODEADD_OFFSET))(E997B8BC3DC574C9);
		}

		static ::System::Void RegisterIntermediateRenderer(::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::Material* B81365029BF3C26C, ::UnityEngine::Matrix4x4 FC109E6EB61D841E, ::UnityEngine::Bounds F4F5A8F8F7DEACB6, ::System::Int32 EB775DC51EE5504B, ::System::Int32 BD2110CE4F291F41, ::System::Boolean FAED327FA9D15372, ::System::Int32 A8F13A62152E5AD1, ::System::UInt64 FC71738FE142EA97, ::System::Int32 AB46518C123EBD3B, ::System::IntPtr E997B8BC3DC574C9, ::System::Int32 B6AE150903833659)
		{
			return ((::System::Void(*)(::UnityEngine::Camera*, ::UnityEngine::Material*, ::UnityEngine::Matrix4x4, ::UnityEngine::Bounds, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Int32, ::System::UInt64, ::System::Int32, ::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UTILITY_REGISTERINTERMEDIATERENDERER_OFFSET))(F5E5245F24835D14, B81365029BF3C26C, FC109E6EB61D841E, F4F5A8F8F7DEACB6, EB775DC51EE5504B, BD2110CE4F291F41, FAED327FA9D15372, A8F13A62152E5AD1, FC71738FE142EA97, AB46518C123EBD3B, E997B8BC3DC574C9, B6AE150903833659);
		}

		static ::System::Void FreeBuffer(::System::IntPtr BB05D173188559F3)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UTILITY_FREEBUFFER_OFFSET))(BB05D173188559F3);
		}

		static ::System::Boolean CPUFencePassed(::System::UInt32 ABB504290C319D2D)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UTILITY_CPUFENCEPASSED_OFFSET))(ABB504290C319D2D);
		}

		static ::System::Void DrawRanges(::System::IntPtr E845E8BF98D16786, ::PVOID FC48735537FF2834, ::System::Int32 F88D57F9F30FCB90, ::System::IntPtr EC65114A4D4DE218, ::System::Int32 E802F04001E6B28B, ::System::IntPtr B64ABAC3C9DCC379)
		{
			return ((::System::Void(*)(::System::IntPtr, ::PVOID, ::System::Int32, ::System::IntPtr, ::System::Int32, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UTILITY_DRAWRANGES_OFFSET))(E845E8BF98D16786, FC48735537FF2834, F88D57F9F30FCB90, EC65114A4D4DE218, E802F04001E6B28B, B64ABAC3C9DCC379);
		}

		static ::System::Void SetScissorRect(::UnityEngine::RectInt B8AFEEB3ADB2D7CA)
		{
			return ((::System::Void(*)(::UnityEngine::RectInt))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UTILITY_SETSCISSORRECT_OFFSET))(B8AFEEB3ADB2D7CA);
		}

		static ::System::Void RaiseEngineUpdate()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_UTILITY_RAISEENGINEUPDATE_OFFSET))();
		}
	};
}
