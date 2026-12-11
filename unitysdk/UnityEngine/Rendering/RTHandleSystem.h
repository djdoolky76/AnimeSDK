#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/GraphicsFormat.h"
#include "unitysdk/UnityEngine/Rendering/DepthBits.h"
#include "unitysdk/UnityEngine/Rendering/MSAASamples.h"
#include "unitysdk/UnityEngine/Rendering/RTHandleProperties.h"
#include "unitysdk/UnityEngine/Rendering/RTHandleSystem_ResizeMode.h"
#include "unitysdk/UnityEngine/Rendering/TextureDimension.h"
#include "unitysdk/UnityEngine/FilterMode.h"
#include "unitysdk/UnityEngine/RenderTextureMemoryless.h"
#include "unitysdk/UnityEngine/TextureWrapMode.h"
#include "unitysdk/UnityEngine/VRTextureUsage.h"
#include "unitysdk/UnityEngine/Rendering/RenderTargetIdentifier.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Texture; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering { class ScaleFunc; }

#define UNITYENGINE_RENDERING_RTHANDLESYSTEM_ALLOCAUTOSIZEDRENDERTEXTURE_OFFSET UNITYSDK_OFFSET(0x14CB1080)
#define UNITYENGINE_RENDERING_RTHANDLESYSTEM_ALLOC_1_OFFSET UNITYSDK_OFFSET(0x14CB1A70)
#define UNITYENGINE_RENDERING_RTHANDLESYSTEM_ALLOC_2_OFFSET UNITYSDK_OFFSET(0x14CB1C90)
#define UNITYENGINE_RENDERING_RTHANDLESYSTEM_ALLOC_3_OFFSET UNITYSDK_OFFSET(0x14CB2F40)
#define UNITYENGINE_RENDERING_RTHANDLESYSTEM_ALLOC_4_OFFSET UNITYSDK_OFFSET(0x14CB2FD0)
#define UNITYENGINE_RENDERING_RTHANDLESYSTEM_ALLOC_5_OFFSET UNITYSDK_OFFSET(0x14CB1DD0)
#define UNITYENGINE_RENDERING_RTHANDLESYSTEM_ALLOC_6_OFFSET UNITYSDK_OFFSET(0x14CB30F0)
#define UNITYENGINE_RENDERING_RTHANDLESYSTEM_ALLOC_7_OFFSET UNITYSDK_OFFSET(0x14CB3170)
#define UNITYENGINE_RENDERING_RTHANDLESYSTEM_ALLOC_8_OFFSET UNITYSDK_OFFSET(0x14CB3CA0)
#define UNITYENGINE_RENDERING_RTHANDLESYSTEM_ALLOC_OFFSET UNITYSDK_OFFSET(0x14CB0EF0)
#define UNITYENGINE_RENDERING_RTHANDLESYSTEM_CALCULATERATIOAGAINSTMAXSIZE_OFFSET UNITYSDK_OFFSET(0x14CB2CA0)
#define UNITYENGINE_RENDERING_RTHANDLESYSTEM_DEMANDRESIZE_OFFSET UNITYSDK_OFFSET(0x14CB0C00)
#define UNITYENGINE_RENDERING_RTHANDLESYSTEM_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x14CB3020)
#define UNITYENGINE_RENDERING_RTHANDLESYSTEM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14CB0890)
#define UNITYENGINE_RENDERING_RTHANDLESYSTEM_DUMPRTINFO_OFFSET UNITYSDK_OFFSET(0x14CB3590)
#define UNITYENGINE_RENDERING_RTHANDLESYSTEM_GETMAXHEIGHT_OFFSET UNITYSDK_OFFSET(0x14CB2FC0)
#define UNITYENGINE_RENDERING_RTHANDLESYSTEM_GETMAXWIDTH_OFFSET UNITYSDK_OFFSET(0x14CB34E0)
#define UNITYENGINE_RENDERING_RTHANDLESYSTEM_GET_RTHANDLEPROPERTIES_OFFSET UNITYSDK_OFFSET(0x14CB34F0)
#define UNITYENGINE_RENDERING_RTHANDLESYSTEM_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x14CB3AA0)
#define UNITYENGINE_RENDERING_RTHANDLESYSTEM_ISDEPTHFORMAT_OFFSET UNITYSDK_OFFSET(0x14CB0BE0)
#define UNITYENGINE_RENDERING_RTHANDLESYSTEM_RELEASE_OFFSET UNITYSDK_OFFSET(0x14CB0B50)
#define UNITYENGINE_RENDERING_RTHANDLESYSTEM_REMOVE_OFFSET UNITYSDK_OFFSET(0x14CB34B0)
#define UNITYENGINE_RENDERING_RTHANDLESYSTEM_RESETREFERENCESIZE_OFFSET UNITYSDK_OFFSET(0x14CB0720)
#define UNITYENGINE_RENDERING_RTHANDLESYSTEM_RESIZE_OFFSET UNITYSDK_OFFSET(0x14CB29B0)
#define UNITYENGINE_RENDERING_RTHANDLESYSTEM_SETHARDWAREDYNAMICRESOLUTIONSTATE_OFFSET UNITYSDK_OFFSET(0x14CB1B20)
#define UNITYENGINE_RENDERING_RTHANDLESYSTEM_SETREFERENCESIZE_1_OFFSET UNITYSDK_OFFSET(0x14CB0730)
#define UNITYENGINE_RENDERING_RTHANDLESYSTEM_SETREFERENCESIZE_OFFSET UNITYSDK_OFFSET(0x14CB1C80)
#define UNITYENGINE_RENDERING_RTHANDLESYSTEM_SWITCHRESIZEMODE_OFFSET UNITYSDK_OFFSET(0x14CB39C0)
#define UNITYENGINE_RENDERING_RTHANDLESYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x14CB2950)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int RTHandleSystem_TypeDefinitionIndex = 54318;

	class RTHandleSystem : public ::System::Object
	{
	public:
		::System::Collections::Generic::HashSet_1<::UnityEngine::Rendering::RTHandle*>* m_AutoSizedRTs; // 0x10
		::Il2CppArray<::UnityEngine::Rendering::RTHandle*>* m_AutoSizedRTsArray; // 0x18
		::System::Collections::Generic::HashSet_1<::UnityEngine::Rendering::RTHandle*>* m_ResizeOnDemandRTs; // 0x20
		::UnityEngine::Rendering::RTHandleProperties m_RTHandleProperties; // 0x28
		::System::Int32 m_MaxHeights; // 0x58
		::System::Boolean m_HardwareDynamicResRequested; // 0x5C
		::System::Byte _padding0[0x3];
		::System::Int32 m_MaxWidths; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLESYSTEM__CTOR_OFFSET))(this);
		}

		::System::Void ResetReferenceSize(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLESYSTEM_RESETREFERENCESIZE_OFFSET))(this, A3E33A54D93E6797, FD358CE667466C93);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLESYSTEM_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		static ::System::Boolean IsDepthFormat(::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF)
		{
			return ((::System::Boolean(*)(::UnityEngine::Experimental::Rendering::GraphicsFormat))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLESYSTEM_ISDEPTHFORMAT_OFFSET))(FE25F91B8C8E97FF);
		}

		::System::Void DemandResize(::UnityEngine::Rendering::RTHandle* F29197709E73C067)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RTHandle*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLESYSTEM_DEMANDRESIZE_OFFSET))(this, F29197709E73C067);
		}

		::UnityEngine::Rendering::RTHandle* Alloc(::UnityEngine::Rendering::ScaleFunc* A0C17D100492DBD0, ::System::Int32 E5311C0DEB8C3577, ::UnityEngine::Rendering::DepthBits A61BE523A8709017, ::UnityEngine::Experimental::Rendering::GraphicsFormat BB2363222C6726F0, ::UnityEngine::FilterMode A874E8B65468FDA9, ::UnityEngine::TextureWrapMode B938CC276531C652, ::UnityEngine::Rendering::TextureDimension E6D3DB19A8A77FC9, ::System::Boolean BAB65411081E43F1, ::System::Boolean BFB0E209BCC0863E, ::System::Boolean BF335B556A611176, ::System::Boolean B58B0D264E35ED5A, ::System::Int32 AA350936147C4B4D, ::System::Single F6232A0B69129DC0, ::UnityEngine::Rendering::MSAASamples A3C89369213EBED1, ::System::Boolean B91178D78F08E4C7, ::System::Boolean BDFC744ABB4556E2, ::UnityEngine::RenderTextureMemoryless A5A328373092E20D, ::UnityEngine::VRTextureUsage F39B85436875E130, ::System::String* E72BDBB74FF9E4A2, ::UnityEngine::Experimental::Rendering::GraphicsFormat A56E14F5A47AB3CB)
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::PVOID, ::UnityEngine::Rendering::ScaleFunc*, ::System::Int32, ::UnityEngine::Rendering::DepthBits, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::FilterMode, ::UnityEngine::TextureWrapMode, ::UnityEngine::Rendering::TextureDimension, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Single, ::UnityEngine::Rendering::MSAASamples, ::System::Boolean, ::System::Boolean, ::UnityEngine::RenderTextureMemoryless, ::UnityEngine::VRTextureUsage, ::System::String*, ::UnityEngine::Experimental::Rendering::GraphicsFormat))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLESYSTEM_ALLOC_OFFSET))(this, A0C17D100492DBD0, E5311C0DEB8C3577, A61BE523A8709017, BB2363222C6726F0, A874E8B65468FDA9, B938CC276531C652, E6D3DB19A8A77FC9, BAB65411081E43F1, BFB0E209BCC0863E, BF335B556A611176, B58B0D264E35ED5A, AA350936147C4B4D, F6232A0B69129DC0, A3C89369213EBED1, B91178D78F08E4C7, BDFC744ABB4556E2, A5A328373092E20D, F39B85436875E130, E72BDBB74FF9E4A2, A56E14F5A47AB3CB);
		}

		::UnityEngine::Rendering::RTHandle* Alloc_1(::UnityEngine::RenderTexture* B8D498C47B287F78)
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::PVOID, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLESYSTEM_ALLOC_1_OFFSET))(this, B8D498C47B287F78);
		}

		::System::Void Release(::UnityEngine::Rendering::RTHandle* F29197709E73C067)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RTHandle*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLESYSTEM_RELEASE_OFFSET))(this, F29197709E73C067);
		}

		::System::Void SetHardwareDynamicResolutionState(::System::Boolean A3300675637C87BD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLESYSTEM_SETHARDWAREDYNAMICRESOLUTIONSTATE_OFFSET))(this, A3300675637C87BD);
		}

		::System::Void SetReferenceSize(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLESYSTEM_SETREFERENCESIZE_OFFSET))(this, A3E33A54D93E6797, FD358CE667466C93);
		}

		::UnityEngine::Rendering::RTHandle* Alloc_2(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Int32 E5311C0DEB8C3577, ::UnityEngine::Rendering::DepthBits A61BE523A8709017, ::UnityEngine::Experimental::Rendering::GraphicsFormat BB2363222C6726F0, ::UnityEngine::FilterMode A874E8B65468FDA9, ::UnityEngine::TextureWrapMode B938CC276531C652, ::UnityEngine::Rendering::TextureDimension E6D3DB19A8A77FC9, ::System::Boolean BAB65411081E43F1, ::System::Boolean BFB0E209BCC0863E, ::System::Boolean BF335B556A611176, ::System::Boolean B58B0D264E35ED5A, ::System::Int32 AA350936147C4B4D, ::System::Single F6232A0B69129DC0, ::UnityEngine::Rendering::MSAASamples A3C89369213EBED1, ::System::Boolean B91178D78F08E4C7, ::System::Boolean BDFC744ABB4556E2, ::UnityEngine::RenderTextureMemoryless A5A328373092E20D, ::UnityEngine::VRTextureUsage F39B85436875E130, ::System::String* E72BDBB74FF9E4A2, ::UnityEngine::Experimental::Rendering::GraphicsFormat A56E14F5A47AB3CB)
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Rendering::DepthBits, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::FilterMode, ::UnityEngine::TextureWrapMode, ::UnityEngine::Rendering::TextureDimension, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Single, ::UnityEngine::Rendering::MSAASamples, ::System::Boolean, ::System::Boolean, ::UnityEngine::RenderTextureMemoryless, ::UnityEngine::VRTextureUsage, ::System::String*, ::UnityEngine::Experimental::Rendering::GraphicsFormat))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLESYSTEM_ALLOC_2_OFFSET))(this, A3E33A54D93E6797, FD358CE667466C93, E5311C0DEB8C3577, A61BE523A8709017, BB2363222C6726F0, A874E8B65468FDA9, B938CC276531C652, E6D3DB19A8A77FC9, BAB65411081E43F1, BFB0E209BCC0863E, BF335B556A611176, B58B0D264E35ED5A, AA350936147C4B4D, F6232A0B69129DC0, A3C89369213EBED1, B91178D78F08E4C7, BDFC744ABB4556E2, A5A328373092E20D, F39B85436875E130, E72BDBB74FF9E4A2, A56E14F5A47AB3CB);
		}

		::System::Void SetReferenceSize_1(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Boolean F872C0FC2BE7DE40)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLESYSTEM_SETREFERENCESIZE_1_OFFSET))(this, A3E33A54D93E6797, FD358CE667466C93, F872C0FC2BE7DE40);
		}

		::UnityEngine::Rendering::RTHandle* Alloc_3(::UnityEngine::Rendering::RenderTargetIdentifier B8D498C47B287F78, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::PVOID, ::UnityEngine::Rendering::RenderTargetIdentifier, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLESYSTEM_ALLOC_3_OFFSET))(this, B8D498C47B287F78, E72BDBB74FF9E4A2);
		}

		::System::Int32 GetMaxHeight()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLESYSTEM_GETMAXHEIGHT_OFFSET))(this);
		}

		static ::UnityEngine::Rendering::RTHandle* Alloc_4(::UnityEngine::Rendering::RTHandle* F9EA9852BE79F52C)
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::UnityEngine::Rendering::RTHandle*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLESYSTEM_ALLOC_4_OFFSET))(F9EA9852BE79F52C);
		}

		::UnityEngine::Rendering::RTHandle* AllocAutoSizedRenderTexture(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Int32 E5311C0DEB8C3577, ::UnityEngine::Rendering::DepthBits A61BE523A8709017, ::UnityEngine::Experimental::Rendering::GraphicsFormat BB2363222C6726F0, ::UnityEngine::FilterMode A874E8B65468FDA9, ::UnityEngine::TextureWrapMode B938CC276531C652, ::UnityEngine::Rendering::TextureDimension E6D3DB19A8A77FC9, ::System::Boolean BAB65411081E43F1, ::System::Boolean BFB0E209BCC0863E, ::System::Boolean BF335B556A611176, ::System::Boolean B58B0D264E35ED5A, ::System::Int32 AA350936147C4B4D, ::System::Single F6232A0B69129DC0, ::UnityEngine::Rendering::MSAASamples A3C89369213EBED1, ::System::Boolean B91178D78F08E4C7, ::System::Boolean BDFC744ABB4556E2, ::UnityEngine::RenderTextureMemoryless A5A328373092E20D, ::UnityEngine::VRTextureUsage F39B85436875E130, ::System::String* E72BDBB74FF9E4A2, ::UnityEngine::Experimental::Rendering::GraphicsFormat A56E14F5A47AB3CB)
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Rendering::DepthBits, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::FilterMode, ::UnityEngine::TextureWrapMode, ::UnityEngine::Rendering::TextureDimension, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Single, ::UnityEngine::Rendering::MSAASamples, ::System::Boolean, ::System::Boolean, ::UnityEngine::RenderTextureMemoryless, ::UnityEngine::VRTextureUsage, ::System::String*, ::UnityEngine::Experimental::Rendering::GraphicsFormat))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLESYSTEM_ALLOCAUTOSIZEDRENDERTEXTURE_OFFSET))(this, A3E33A54D93E6797, FD358CE667466C93, E5311C0DEB8C3577, A61BE523A8709017, BB2363222C6726F0, A874E8B65468FDA9, B938CC276531C652, E6D3DB19A8A77FC9, BAB65411081E43F1, BFB0E209BCC0863E, BF335B556A611176, B58B0D264E35ED5A, AA350936147C4B4D, F6232A0B69129DC0, A3C89369213EBED1, B91178D78F08E4C7, BDFC744ABB4556E2, A5A328373092E20D, F39B85436875E130, E72BDBB74FF9E4A2, A56E14F5A47AB3CB);
		}

		::System::Void Dispose_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLESYSTEM_DISPOSE_1_OFFSET))(this);
		}

		::UnityEngine::Rendering::RTHandle* Alloc_5(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::UnityEngine::TextureWrapMode F576FBDDD3B9F0FD, ::UnityEngine::TextureWrapMode B6345AC82E624F9B, ::UnityEngine::TextureWrapMode E142739C08E25081, ::System::Int32 E5311C0DEB8C3577, ::UnityEngine::Rendering::DepthBits A61BE523A8709017, ::UnityEngine::Experimental::Rendering::GraphicsFormat BB2363222C6726F0, ::UnityEngine::FilterMode A874E8B65468FDA9, ::UnityEngine::Rendering::TextureDimension E6D3DB19A8A77FC9, ::System::Boolean BAB65411081E43F1, ::System::Boolean BFB0E209BCC0863E, ::System::Boolean BF335B556A611176, ::System::Boolean B58B0D264E35ED5A, ::System::Int32 AA350936147C4B4D, ::System::Single F6232A0B69129DC0, ::UnityEngine::Rendering::MSAASamples A3C89369213EBED1, ::System::Boolean B91178D78F08E4C7, ::System::Boolean BDFC744ABB4556E2, ::UnityEngine::RenderTextureMemoryless A5A328373092E20D, ::UnityEngine::VRTextureUsage F39B85436875E130, ::System::String* E72BDBB74FF9E4A2, ::UnityEngine::Experimental::Rendering::GraphicsFormat A56E14F5A47AB3CB)
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::PVOID, ::System::Int32, ::System::Int32, ::UnityEngine::TextureWrapMode, ::UnityEngine::TextureWrapMode, ::UnityEngine::TextureWrapMode, ::System::Int32, ::UnityEngine::Rendering::DepthBits, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::FilterMode, ::UnityEngine::Rendering::TextureDimension, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Single, ::UnityEngine::Rendering::MSAASamples, ::System::Boolean, ::System::Boolean, ::UnityEngine::RenderTextureMemoryless, ::UnityEngine::VRTextureUsage, ::System::String*, ::UnityEngine::Experimental::Rendering::GraphicsFormat))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLESYSTEM_ALLOC_5_OFFSET))(this, A3E33A54D93E6797, FD358CE667466C93, F576FBDDD3B9F0FD, B6345AC82E624F9B, E142739C08E25081, E5311C0DEB8C3577, A61BE523A8709017, BB2363222C6726F0, A874E8B65468FDA9, E6D3DB19A8A77FC9, BAB65411081E43F1, BFB0E209BCC0863E, BF335B556A611176, B58B0D264E35ED5A, AA350936147C4B4D, F6232A0B69129DC0, A3C89369213EBED1, B91178D78F08E4C7, BDFC744ABB4556E2, A5A328373092E20D, F39B85436875E130, E72BDBB74FF9E4A2, A56E14F5A47AB3CB);
		}

		::UnityEngine::Rendering::RTHandle* Alloc_6(::UnityEngine::Rendering::RenderTargetIdentifier B8D498C47B287F78)
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::PVOID, ::UnityEngine::Rendering::RenderTargetIdentifier))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLESYSTEM_ALLOC_6_OFFSET))(this, B8D498C47B287F78);
		}

		::UnityEngine::Rendering::RTHandle* Alloc_7(::UnityEngine::Vector2 FAA35AB0909095B9, ::System::Int32 E5311C0DEB8C3577, ::UnityEngine::Rendering::DepthBits A61BE523A8709017, ::UnityEngine::Experimental::Rendering::GraphicsFormat BB2363222C6726F0, ::UnityEngine::FilterMode A874E8B65468FDA9, ::UnityEngine::TextureWrapMode B938CC276531C652, ::UnityEngine::Rendering::TextureDimension E6D3DB19A8A77FC9, ::System::Boolean BAB65411081E43F1, ::System::Boolean BFB0E209BCC0863E, ::System::Boolean BF335B556A611176, ::System::Boolean B58B0D264E35ED5A, ::System::Int32 AA350936147C4B4D, ::System::Single F6232A0B69129DC0, ::UnityEngine::Rendering::MSAASamples A3C89369213EBED1, ::System::Boolean B91178D78F08E4C7, ::System::Boolean BDFC744ABB4556E2, ::UnityEngine::RenderTextureMemoryless A5A328373092E20D, ::UnityEngine::VRTextureUsage F39B85436875E130, ::System::String* E72BDBB74FF9E4A2, ::UnityEngine::Experimental::Rendering::GraphicsFormat A56E14F5A47AB3CB)
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::PVOID, ::UnityEngine::Vector2, ::System::Int32, ::UnityEngine::Rendering::DepthBits, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::FilterMode, ::UnityEngine::TextureWrapMode, ::UnityEngine::Rendering::TextureDimension, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Single, ::UnityEngine::Rendering::MSAASamples, ::System::Boolean, ::System::Boolean, ::UnityEngine::RenderTextureMemoryless, ::UnityEngine::VRTextureUsage, ::System::String*, ::UnityEngine::Experimental::Rendering::GraphicsFormat))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLESYSTEM_ALLOC_7_OFFSET))(this, FAA35AB0909095B9, E5311C0DEB8C3577, A61BE523A8709017, BB2363222C6726F0, A874E8B65468FDA9, B938CC276531C652, E6D3DB19A8A77FC9, BAB65411081E43F1, BFB0E209BCC0863E, BF335B556A611176, B58B0D264E35ED5A, AA350936147C4B4D, F6232A0B69129DC0, A3C89369213EBED1, B91178D78F08E4C7, BDFC744ABB4556E2, A5A328373092E20D, F39B85436875E130, E72BDBB74FF9E4A2, A56E14F5A47AB3CB);
		}

		::System::Void Remove(::UnityEngine::Rendering::RTHandle* F29197709E73C067)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RTHandle*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLESYSTEM_REMOVE_OFFSET))(this, F29197709E73C067);
		}

		::System::Int32 GetMaxWidth()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLESYSTEM_GETMAXWIDTH_OFFSET))(this);
		}

		::UnityEngine::Rendering::RTHandleProperties get_rtHandleProperties()
		{
			return ((::UnityEngine::Rendering::RTHandleProperties(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLESYSTEM_GET_RTHANDLEPROPERTIES_OFFSET))(this);
		}

		::System::Void Resize(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Boolean B9BC86A29087C858)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLESYSTEM_RESIZE_OFFSET))(this, A3E33A54D93E6797, FD358CE667466C93, B9BC86A29087C858);
		}

		::UnityEngine::Vector2 CalculateRatioAgainstMaxSize(::UnityEngine::Vector2Int& E53A0F8877C92919)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::Vector2Int&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLESYSTEM_CALCULATERATIOAGAINSTMAXSIZE_OFFSET))(this, E53A0F8877C92919);
		}

		::System::String* DumpRTInfo()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLESYSTEM_DUMPRTINFO_OFFSET))(this);
		}

		::System::Void SwitchResizeMode(::UnityEngine::Rendering::RTHandle* F29197709E73C067, ::UnityEngine::Rendering::RTHandleSystem_ResizeMode AD0883B4E44D676B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RTHandleSystem_ResizeMode))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLESYSTEM_SWITCHRESIZEMODE_OFFSET))(this, F29197709E73C067, AD0883B4E44D676B);
		}

		::System::Void Initialize(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Boolean F07A565EE8E92773)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLESYSTEM_INITIALIZE_OFFSET))(this, A3E33A54D93E6797, FD358CE667466C93, F07A565EE8E92773);
		}

		::UnityEngine::Rendering::RTHandle* Alloc_8(::UnityEngine::Texture* B8D498C47B287F78)
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::PVOID, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLESYSTEM_ALLOC_8_OFFSET))(this, B8D498C47B287F78);
		}
	};
}
