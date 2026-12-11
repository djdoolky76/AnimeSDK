#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/FormatUsage.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/GraphicsFormat.h"
#include "unitysdk/UnityEngine/Rendering/Universal/TemporalAAQuality.h"
#include "unitysdk/UnityEngine/Rendering/TextureDimension.h"
#include "unitysdk/UnityEngine/RenderTextureDescriptor.h"
#include "unitysdk/UnityEngine/VRTextureUsage.h"
#include "unitysdk/UnityEngine/Rendering/Universal/CameraData.h"

namespace System { class String; }
namespace UnityEngine::Rendering { class RTHandle; }

#define UNITYENGINE_RENDERING_UNIVERSAL_TAAPERSISTENTDATA_ALLOCATETARGETS_OFFSET UNITYSDK_OFFSET(0x14D3FE60)
#define UNITYENGINE_RENDERING_UNIVERSAL_TAAPERSISTENTDATA_DEALLOCATETARGETS_OFFSET UNITYSDK_OFFSET(0x14D3F9E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_TAAPERSISTENTDATA_GETACCUMULATIONTEXTURE_OFFSET UNITYSDK_OFFSET(0x14D40A10)
#define UNITYENGINE_RENDERING_UNIVERSAL_TAAPERSISTENTDATA_GETDILATEDDEPTHTEXTURE_OFFSET UNITYSDK_OFFSET(0x14D40AD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_TAAPERSISTENTDATA_GETFEEDBACKTEXTURE_OFFSET UNITYSDK_OFFSET(0x14D40A60)
#define UNITYENGINE_RENDERING_UNIVERSAL_TAAPERSISTENTDATA_GETLASTACCUMFRAMEINDEX_OFFSET UNITYSDK_OFFSET(0x14D40AC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_TAAPERSISTENTDATA_GETPREVIOUSDILATEDDEPTHTEXTURE_OFFSET UNITYSDK_OFFSET(0x14D3F6B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_TAAPERSISTENTDATA_GETSURFACEHISTORYFEEDBACKTEXTURE_OFFSET UNITYSDK_OFFSET(0x14D3FDE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_TAAPERSISTENTDATA_GETSURFACEHISTORYTEXTURE_OFFSET UNITYSDK_OFFSET(0x14D409C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_TAAPERSISTENTDATA_GET_RTD_OFFSET UNITYSDK_OFFSET(0x14D3FE30)
#define UNITYENGINE_RENDERING_UNIVERSAL_TAAPERSISTENTDATA_INIT_OFFSET UNITYSDK_OFFSET(0x14D3F760)
#define UNITYENGINE_RENDERING_UNIVERSAL_TAAPERSISTENTDATA_ISRESOLVEMODERESETFRAME_OFFSET UNITYSDK_OFFSET(0x14D40980)
#define UNITYENGINE_RENDERING_UNIVERSAL_TAAPERSISTENTDATA_SETLASTACCUMFRAMEINDEX_OFFSET UNITYSDK_OFFSET(0x14D40AB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_TAAPERSISTENTDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D40840)
#define UNITYENGINE_RENDERING_UNIVERSAL_TAAPERSISTENTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14D3F700)
#define UNITYENGINE_RENDERING_UNIVERSAL_TAAPERSISTENTDATA__INIT_G__CHECKFORMAT_27_0_OFFSET UNITYSDK_OFFSET(0x14D3F940)
#define UNITYENGINE_RENDERING_UNIVERSAL_TAAPERSISTENTDATA__INIT_G__FINDFORMAT_27_1_OFFSET UNITYSDK_OFFSET(0x14D3FD50)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int TaaPersistentData_TypeDefinitionIndex = 47313;

	class TaaPersistentData : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::String*>** StaticGet_s_AccumulationTextureNames()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(TaaPersistentData_TypeDefinitionIndex)->GetStaticField(0x28B38, 2);
		}
		static ::Il2CppArray<::UnityEngine::Experimental::Rendering::GraphicsFormat>** StaticGet_formatList()
		{
			return (::Il2CppArray<::UnityEngine::Experimental::Rendering::GraphicsFormat>**)Il2CppClass::FromTypeDefinitionIndex(TaaPersistentData_TypeDefinitionIndex)->GetStaticField(0x28B40, 2);
		}
		static ::Il2CppArray<::System::String*>** StaticGet_s_DilatedDepthTextureNames()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(TaaPersistentData_TypeDefinitionIndex)->GetStaticField(0x28B48, 2);
		}
		static ::Il2CppArray<::System::String*>** StaticGet_s_SurfaceHistoryTextureNames()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(TaaPersistentData_TypeDefinitionIndex)->GetStaticField(0x28B50, 2);
		}
		// static const ::System::Int32 k_PingPongTextureCount = 0x2; // 0x0
		::Il2CppArray<::UnityEngine::Rendering::RTHandle*>* m_DilatedDepths; // 0x10
		::Il2CppArray<::UnityEngine::Rendering::RTHandle*>* m_SurfaceHistoryTextures; // 0x18
		::Il2CppArray<::UnityEngine::Rendering::RTHandle*>* m_AccumulationTextures; // 0x20
		::System::Int32 m_LastAccumUpdateFrameIndex; // 0x28
		::UnityEngine::Rendering::Universal::TemporalAAQuality m_LastGraphicQualityTier; // 0x2C
		::UnityEngine::RenderTextureDescriptor m_RtDesc; // 0x30
		::System::Boolean m_HasResolveMode; // 0x64
		::System::Boolean m_LastGenshinDiagnostic; // 0x65
		::System::Boolean m_LastProductionSurfaceHistory; // 0x66
		::System::Byte _padding0[0x1];
		::System::Int32 m_ResolveModeResetFrame; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TAAPERSISTENTDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TAAPERSISTENTDATA__CCTOR_OFFSET))();
		}

		::UnityEngine::Rendering::RTHandle* GetPreviousDilatedDepthTexture(::System::Int32 EB553F1084259447)
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TAAPERSISTENTDATA_GETPREVIOUSDILATEDDEPTHTEXTURE_OFFSET))(this, EB553F1084259447);
		}

		::System::Void Init(::System::Int32 FF718855707000CC, ::System::Int32 FFB0994C490807E2, ::System::Int32 B4BBD1F15E516FA6, ::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF, ::UnityEngine::VRTextureUsage F39B85436875E130, ::UnityEngine::Rendering::TextureDimension AB8D537EA5338BE5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::VRTextureUsage, ::UnityEngine::Rendering::TextureDimension))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TAAPERSISTENTDATA_INIT_OFFSET))(this, FF718855707000CC, FFB0994C490807E2, B4BBD1F15E516FA6, FE25F91B8C8E97FF, F39B85436875E130, AB8D537EA5338BE5);
		}

		static ::UnityEngine::Experimental::Rendering::GraphicsFormat _Init_g__CheckFormat_27_0(::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF, ::UnityEngine::Experimental::Rendering::FormatUsage E39314039570C0C4)
		{
			return ((::UnityEngine::Experimental::Rendering::GraphicsFormat(*)(::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::Experimental::Rendering::FormatUsage))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TAAPERSISTENTDATA__INIT_G__CHECKFORMAT_27_0_OFFSET))(FE25F91B8C8E97FF, E39314039570C0C4);
		}

		::UnityEngine::Rendering::RTHandle* GetSurfaceHistoryFeedbackTexture(::System::Int32 EB553F1084259447)
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TAAPERSISTENTDATA_GETSURFACEHISTORYFEEDBACKTEXTURE_OFFSET))(this, EB553F1084259447);
		}

		::System::Void DeallocateTargets()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TAAPERSISTENTDATA_DEALLOCATETARGETS_OFFSET))(this);
		}

		static ::UnityEngine::Experimental::Rendering::GraphicsFormat _Init_g__FindFormat_27_1(::UnityEngine::Experimental::Rendering::FormatUsage E39314039570C0C4)
		{
			return ((::UnityEngine::Experimental::Rendering::GraphicsFormat(*)(::UnityEngine::Experimental::Rendering::FormatUsage))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TAAPERSISTENTDATA__INIT_G__FINDFORMAT_27_1_OFFSET))(E39314039570C0C4);
		}

		::UnityEngine::RenderTextureDescriptor get_rtd()
		{
			return ((::UnityEngine::RenderTextureDescriptor(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TAAPERSISTENTDATA_GET_RTD_OFFSET))(this);
		}

		::System::Boolean AllocateTargets(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::CameraData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TAAPERSISTENTDATA_ALLOCATETARGETS_OFFSET))(this, F8200853BC1864A9);
		}

		::System::Boolean IsResolveModeResetFrame(::System::Boolean A3B2D8993F067E53, ::System::Boolean A7120921635772D9, ::UnityEngine::Rendering::Universal::TemporalAAQuality EF1F41C3E1B84EE4, ::System::Int32 E78FB1320DABBB46)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::UnityEngine::Rendering::Universal::TemporalAAQuality, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TAAPERSISTENTDATA_ISRESOLVEMODERESETFRAME_OFFSET))(this, A3B2D8993F067E53, A7120921635772D9, EF1F41C3E1B84EE4, E78FB1320DABBB46);
		}

		::UnityEngine::Rendering::RTHandle* GetSurfaceHistoryTexture(::System::Int32 EB553F1084259447)
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TAAPERSISTENTDATA_GETSURFACEHISTORYTEXTURE_OFFSET))(this, EB553F1084259447);
		}

		::UnityEngine::Rendering::RTHandle* GetAccumulationTexture(::System::Int32 EB553F1084259447)
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TAAPERSISTENTDATA_GETACCUMULATIONTEXTURE_OFFSET))(this, EB553F1084259447);
		}

		::UnityEngine::Rendering::RTHandle* GetFeedbackTexture(::System::Int32 EB553F1084259447)
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TAAPERSISTENTDATA_GETFEEDBACKTEXTURE_OFFSET))(this, EB553F1084259447);
		}

		::System::Void SetLastAccumFrameIndex(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TAAPERSISTENTDATA_SETLASTACCUMFRAMEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 GetLastAccumFrameIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TAAPERSISTENTDATA_GETLASTACCUMFRAMEINDEX_OFFSET))(this);
		}

		::UnityEngine::Rendering::RTHandle* GetDilatedDepthTexture(::System::Int32 EB553F1084259447)
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TAAPERSISTENTDATA_GETDILATEDDEPTHTEXTURE_OFFSET))(this, EB553F1084259447);
		}
	};
}
