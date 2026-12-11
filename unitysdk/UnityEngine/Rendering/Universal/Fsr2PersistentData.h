#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/FormatUsage.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/GraphicsFormat.h"
#include "unitysdk/UnityEngine/Rendering/TextureDimension.h"
#include "unitysdk/UnityEngine/RenderTextureDescriptor.h"
#include "unitysdk/UnityEngine/VRTextureUsage.h"
#include "unitysdk/UnityEngine/Rendering/Universal/CameraData.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine::Rendering { class RTHandle; }

#define UNITYENGINE_RENDERING_UNIVERSAL_FSR2PERSISTENTDATA_ACCUMULATIONTEXTURE_OFFSET UNITYSDK_OFFSET(0x14EC5F20)
#define UNITYENGINE_RENDERING_UNIVERSAL_FSR2PERSISTENTDATA_ALLOCATETARGETS_OFFSET UNITYSDK_OFFSET(0x14EC5570)
#define UNITYENGINE_RENDERING_UNIVERSAL_FSR2PERSISTENTDATA_CALCULATEJITTERMATRIX_OFFSET UNITYSDK_OFFSET(0x14EC5B80)
#define UNITYENGINE_RENDERING_UNIVERSAL_FSR2PERSISTENTDATA_DEALLOCATETARGETS_OFFSET UNITYSDK_OFFSET(0x14EC5330)
#define UNITYENGINE_RENDERING_UNIVERSAL_FSR2PERSISTENTDATA_FFXFSR2GETJITTEROFFSET_OFFSET UNITYSDK_OFFSET(0x14EC5F30)
#define UNITYENGINE_RENDERING_UNIVERSAL_FSR2PERSISTENTDATA_FFXFSR2GETJITTERPHASECOUNT_OFFSET UNITYSDK_OFFSET(0x14EC5E80)
#define UNITYENGINE_RENDERING_UNIVERSAL_FSR2PERSISTENTDATA_GETLASTACCUMFRAMEINDEX_OFFSET UNITYSDK_OFFSET(0x14EC5B40)
#define UNITYENGINE_RENDERING_UNIVERSAL_FSR2PERSISTENTDATA_GET_COLORRTD_OFFSET UNITYSDK_OFFSET(0x14EC5B50)
#define UNITYENGINE_RENDERING_UNIVERSAL_FSR2PERSISTENTDATA_GET_STATUSRTD_OFFSET UNITYSDK_OFFSET(0x14EC5B10)
#define UNITYENGINE_RENDERING_UNIVERSAL_FSR2PERSISTENTDATA_INIT_OFFSET UNITYSDK_OFFSET(0x14EC5910)
#define UNITYENGINE_RENDERING_UNIVERSAL_FSR2PERSISTENTDATA_SETLASTACCUMFRAMEINDEX_OFFSET UNITYSDK_OFFSET(0x14EC57E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_FSR2PERSISTENTDATA_STATUSTEXTURE_OFFSET UNITYSDK_OFFSET(0x14EC5FE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_FSR2PERSISTENTDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x14EC5EA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_FSR2PERSISTENTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14EC5560)
#define UNITYENGINE_RENDERING_UNIVERSAL_FSR2PERSISTENTDATA__INIT_G__CHECKFORMAT_17_0_OFFSET UNITYSDK_OFFSET(0x14EC57F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_FSR2PERSISTENTDATA__INIT_G__FINDFORMAT_17_1_OFFSET UNITYSDK_OFFSET(0x14EC5830)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int Fsr2PersistentData_TypeDefinitionIndex = 48271;

	class Fsr2PersistentData : public ::System::Object
	{
	public:
		static ::Il2CppArray<::UnityEngine::Experimental::Rendering::GraphicsFormat>** StaticGet_formatList()
		{
			return (::Il2CppArray<::UnityEngine::Experimental::Rendering::GraphicsFormat>**)Il2CppClass::FromTypeDefinitionIndex(Fsr2PersistentData_TypeDefinitionIndex)->GetStaticField(0x29C58, 2);
		}
		static ::System::Int32* StaticGet__TaaJitter()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Fsr2PersistentData_TypeDefinitionIndex)->GetStaticField(0xBD64, 1);
		}
		::Il2CppArray<::UnityEngine::Rendering::RTHandle*>* m_StatusTexture; // 0x10
		::UnityEngine::Rendering::RTHandle* m_AccumulationTexture; // 0x18
		::System::Single _JitterScale; // 0x20
		::UnityEngine::RenderTextureDescriptor m_ColorRtDesc; // 0x24
		::UnityEngine::RenderTextureDescriptor m_StatusRtDesc; // 0x58
		::System::Int32 m_LastAccumUpdateFrameIndex; // 0x8C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_FSR2PERSISTENTDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_FSR2PERSISTENTDATA__CCTOR_OFFSET))();
		}

		::System::Void DeallocateTargets()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_FSR2PERSISTENTDATA_DEALLOCATETARGETS_OFFSET))(this);
		}

		::System::Boolean AllocateTargets(::System::Boolean AEA7C45BE73FF6A8)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_FSR2PERSISTENTDATA_ALLOCATETARGETS_OFFSET))(this, AEA7C45BE73FF6A8);
		}

		::System::Void SetLastAccumFrameIndex(::System::Int32 A49D34EC4D431153, ::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_FSR2PERSISTENTDATA_SETLASTACCUMFRAMEINDEX_OFFSET))(this, A49D34EC4D431153, E195662459BB85EA);
		}

		static ::UnityEngine::Experimental::Rendering::GraphicsFormat _Init_g__CheckFormat_17_0(::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF, ::UnityEngine::Experimental::Rendering::FormatUsage E39314039570C0C4)
		{
			return ((::UnityEngine::Experimental::Rendering::GraphicsFormat(*)(::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::Experimental::Rendering::FormatUsage))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_FSR2PERSISTENTDATA__INIT_G__CHECKFORMAT_17_0_OFFSET))(FE25F91B8C8E97FF, E39314039570C0C4);
		}

		::System::Void Init(::System::Int32 FF718855707000CC, ::System::Int32 FFB0994C490807E2, ::System::Int32 B4BBD1F15E516FA6, ::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF, ::UnityEngine::VRTextureUsage F39B85436875E130, ::UnityEngine::Rendering::TextureDimension AB8D537EA5338BE5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::VRTextureUsage, ::UnityEngine::Rendering::TextureDimension))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_FSR2PERSISTENTDATA_INIT_OFFSET))(this, FF718855707000CC, FFB0994C490807E2, B4BBD1F15E516FA6, FE25F91B8C8E97FF, F39B85436875E130, AB8D537EA5338BE5);
		}

		::UnityEngine::RenderTextureDescriptor get_statusRTD()
		{
			return ((::UnityEngine::RenderTextureDescriptor(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_FSR2PERSISTENTDATA_GET_STATUSRTD_OFFSET))(this);
		}

		::System::Int32 GetLastAccumFrameIndex(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_FSR2PERSISTENTDATA_GETLASTACCUMFRAMEINDEX_OFFSET))(this, A49D34EC4D431153);
		}

		::UnityEngine::RenderTextureDescriptor get_colorRTD()
		{
			return ((::UnityEngine::RenderTextureDescriptor(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_FSR2PERSISTENTDATA_GET_COLORRTD_OFFSET))(this);
		}

		static ::UnityEngine::Matrix4x4 CalculateJitterMatrix(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9)
		{
			return ((::UnityEngine::Matrix4x4(*)(::UnityEngine::Rendering::Universal::CameraData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_FSR2PERSISTENTDATA_CALCULATEJITTERMATRIX_OFFSET))(F8200853BC1864A9);
		}

		static ::UnityEngine::Experimental::Rendering::GraphicsFormat _Init_g__FindFormat_17_1(::UnityEngine::Experimental::Rendering::FormatUsage E39314039570C0C4)
		{
			return ((::UnityEngine::Experimental::Rendering::GraphicsFormat(*)(::UnityEngine::Experimental::Rendering::FormatUsage))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_FSR2PERSISTENTDATA__INIT_G__FINDFORMAT_17_1_OFFSET))(E39314039570C0C4);
		}

		static ::System::Int32 ffxFsr2GetJitterPhaseCount(::System::Single EBD3A047A9249EF8)
		{
			return ((::System::Int32(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_FSR2PERSISTENTDATA_FFXFSR2GETJITTERPHASECOUNT_OFFSET))(EBD3A047A9249EF8);
		}

		::UnityEngine::Rendering::RTHandle* accumulationTexture(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_FSR2PERSISTENTDATA_ACCUMULATIONTEXTURE_OFFSET))(this, A49D34EC4D431153);
		}

		static ::UnityEngine::Vector2 ffxFsr2GetJitterOffset(::System::Int32 A49D34EC4D431153, ::System::Int32 F6B6DF11664299D8)
		{
			return ((::UnityEngine::Vector2(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_FSR2PERSISTENTDATA_FFXFSR2GETJITTEROFFSET_OFFSET))(A49D34EC4D431153, F6B6DF11664299D8);
		}

		::UnityEngine::Rendering::RTHandle* statusTexture(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_FSR2PERSISTENTDATA_STATUSTEXTURE_OFFSET))(this, A49D34EC4D431153);
		}
	};
}
