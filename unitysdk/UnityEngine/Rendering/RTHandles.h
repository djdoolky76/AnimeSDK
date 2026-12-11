#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/GraphicsFormat.h"
#include "unitysdk/UnityEngine/Rendering/DepthBits.h"
#include "unitysdk/UnityEngine/Rendering/MSAASamples.h"
#include "unitysdk/UnityEngine/Rendering/TextureDimension.h"
#include "unitysdk/UnityEngine/FilterMode.h"
#include "unitysdk/UnityEngine/RenderTextureMemoryless.h"
#include "unitysdk/UnityEngine/TextureWrapMode.h"
#include "unitysdk/UnityEngine/VRTextureUsage.h"
#include "unitysdk/UnityEngine/Rendering/RTHandleProperties.h"
#include "unitysdk/UnityEngine/Rendering/RenderTargetIdentifier.h"
#include "unitysdk/UnityEngine/RenderTextureDescriptor.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class String; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Texture; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering { class RTHandleSystem; }
namespace UnityEngine::Rendering { class ScaleFunc; }

#define UNITYENGINE_RENDERING_RTHANDLES_ALLOC_10_OFFSET UNITYSDK_OFFSET(0x14CFC270)
#define UNITYENGINE_RENDERING_RTHANDLES_ALLOC_11_OFFSET UNITYSDK_OFFSET(0x14CFC4D0)
#define UNITYENGINE_RENDERING_RTHANDLES_ALLOC_1_OFFSET UNITYSDK_OFFSET(0x14CFB6A0)
#define UNITYENGINE_RENDERING_RTHANDLES_ALLOC_2_OFFSET UNITYSDK_OFFSET(0x14CFB810)
#define UNITYENGINE_RENDERING_RTHANDLES_ALLOC_3_OFFSET UNITYSDK_OFFSET(0x14CFBA20)
#define UNITYENGINE_RENDERING_RTHANDLES_ALLOC_4_OFFSET UNITYSDK_OFFSET(0x14CEDBE0)
#define UNITYENGINE_RENDERING_RTHANDLES_ALLOC_5_OFFSET UNITYSDK_OFFSET(0x14CFBB30)
#define UNITYENGINE_RENDERING_RTHANDLES_ALLOC_6_OFFSET UNITYSDK_OFFSET(0x14CE7F80)
#define UNITYENGINE_RENDERING_RTHANDLES_ALLOC_7_OFFSET UNITYSDK_OFFSET(0x14CFBC80)
#define UNITYENGINE_RENDERING_RTHANDLES_ALLOC_8_OFFSET UNITYSDK_OFFSET(0x14CFBE10)
#define UNITYENGINE_RENDERING_RTHANDLES_ALLOC_9_OFFSET UNITYSDK_OFFSET(0x14CFBF10)
#define UNITYENGINE_RENDERING_RTHANDLES_ALLOC_OFFSET UNITYSDK_OFFSET(0x14CFB5D0)
#define UNITYENGINE_RENDERING_RTHANDLES_CALCULATERATIOAGAINSTMAXSIZE_OFFSET UNITYSDK_OFFSET(0x14CFB9D0)
#define UNITYENGINE_RENDERING_RTHANDLES_GET_MAXHEIGHT_OFFSET UNITYSDK_OFFSET(0x14CFC190)
#define UNITYENGINE_RENDERING_RTHANDLES_GET_MAXWIDTH_OFFSET UNITYSDK_OFFSET(0x14CFBAF0)
#define UNITYENGINE_RENDERING_RTHANDLES_GET_RTHANDLEPROPERTIES_OFFSET UNITYSDK_OFFSET(0x14CFBEB0)
#define UNITYENGINE_RENDERING_RTHANDLES_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x14CFC440)
#define UNITYENGINE_RENDERING_RTHANDLES_RELEASE_OFFSET UNITYSDK_OFFSET(0x14CE69C0)
#define UNITYENGINE_RENDERING_RTHANDLES_RESETREFERENCESIZE_OFFSET UNITYSDK_OFFSET(0x14CFC1D0)
#define UNITYENGINE_RENDERING_RTHANDLES_SETHARDWAREDYNAMICRESOLUTIONSTATE_OFFSET UNITYSDK_OFFSET(0x14CFC490)
#define UNITYENGINE_RENDERING_RTHANDLES_SETREFERENCESIZE_OFFSET UNITYSDK_OFFSET(0x14CFC220)
#define UNITYENGINE_RENDERING_RTHANDLES__CCTOR_OFFSET UNITYSDK_OFFSET(0x14CFB620)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int RTHandles_TypeDefinitionIndex = 54500;

	class RTHandles : public ::System::Object
	{
	public:
		static ::UnityEngine::Rendering::RTHandleSystem** StaticGet_s_DefaultInstance()
		{
			return (::UnityEngine::Rendering::RTHandleSystem**)Il2CppClass::FromTypeDefinitionIndex(RTHandles_TypeDefinitionIndex)->GetStaticField(0x288E0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLES__CCTOR_OFFSET))();
		}

		static ::UnityEngine::Rendering::RTHandle* Alloc(::UnityEngine::Rendering::RTHandle* F9EA9852BE79F52C)
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::UnityEngine::Rendering::RTHandle*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLES_ALLOC_OFFSET))(F9EA9852BE79F52C);
		}

		static ::UnityEngine::Rendering::RTHandle* Alloc_1(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::UnityEngine::TextureWrapMode F576FBDDD3B9F0FD, ::UnityEngine::TextureWrapMode B6345AC82E624F9B, ::UnityEngine::TextureWrapMode E142739C08E25081, ::System::Int32 E5311C0DEB8C3577, ::UnityEngine::Rendering::DepthBits A61BE523A8709017, ::UnityEngine::Experimental::Rendering::GraphicsFormat BB2363222C6726F0, ::UnityEngine::FilterMode A874E8B65468FDA9, ::UnityEngine::Rendering::TextureDimension E6D3DB19A8A77FC9, ::System::Boolean BAB65411081E43F1, ::System::Boolean BFB0E209BCC0863E, ::System::Boolean BF335B556A611176, ::System::Boolean B58B0D264E35ED5A, ::System::Int32 AA350936147C4B4D, ::System::Single F6232A0B69129DC0, ::UnityEngine::Rendering::MSAASamples A3C89369213EBED1, ::System::Boolean B91178D78F08E4C7, ::System::Boolean BDFC744ABB4556E2, ::UnityEngine::RenderTextureMemoryless A5A328373092E20D, ::UnityEngine::VRTextureUsage F39B85436875E130, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::System::Int32, ::System::Int32, ::UnityEngine::TextureWrapMode, ::UnityEngine::TextureWrapMode, ::UnityEngine::TextureWrapMode, ::System::Int32, ::UnityEngine::Rendering::DepthBits, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::FilterMode, ::UnityEngine::Rendering::TextureDimension, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Single, ::UnityEngine::Rendering::MSAASamples, ::System::Boolean, ::System::Boolean, ::UnityEngine::RenderTextureMemoryless, ::UnityEngine::VRTextureUsage, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLES_ALLOC_1_OFFSET))(A3E33A54D93E6797, FD358CE667466C93, F576FBDDD3B9F0FD, B6345AC82E624F9B, E142739C08E25081, E5311C0DEB8C3577, A61BE523A8709017, BB2363222C6726F0, A874E8B65468FDA9, E6D3DB19A8A77FC9, BAB65411081E43F1, BFB0E209BCC0863E, BF335B556A611176, B58B0D264E35ED5A, AA350936147C4B4D, F6232A0B69129DC0, A3C89369213EBED1, B91178D78F08E4C7, BDFC744ABB4556E2, A5A328373092E20D, F39B85436875E130, E72BDBB74FF9E4A2);
		}

		static ::UnityEngine::Rendering::RTHandle* Alloc_2(::UnityEngine::Rendering::ScaleFunc* A0C17D100492DBD0, ::System::Int32 E5311C0DEB8C3577, ::UnityEngine::Rendering::DepthBits A61BE523A8709017, ::UnityEngine::Experimental::Rendering::GraphicsFormat BB2363222C6726F0, ::UnityEngine::FilterMode A874E8B65468FDA9, ::UnityEngine::TextureWrapMode B938CC276531C652, ::UnityEngine::Rendering::TextureDimension E6D3DB19A8A77FC9, ::System::Boolean BAB65411081E43F1, ::System::Boolean BFB0E209BCC0863E, ::System::Boolean BF335B556A611176, ::System::Boolean B58B0D264E35ED5A, ::System::Int32 AA350936147C4B4D, ::System::Single F6232A0B69129DC0, ::UnityEngine::Rendering::MSAASamples A3C89369213EBED1, ::System::Boolean B91178D78F08E4C7, ::System::Boolean BDFC744ABB4556E2, ::UnityEngine::RenderTextureMemoryless A5A328373092E20D, ::UnityEngine::VRTextureUsage F39B85436875E130, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::UnityEngine::Rendering::ScaleFunc*, ::System::Int32, ::UnityEngine::Rendering::DepthBits, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::FilterMode, ::UnityEngine::TextureWrapMode, ::UnityEngine::Rendering::TextureDimension, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Single, ::UnityEngine::Rendering::MSAASamples, ::System::Boolean, ::System::Boolean, ::UnityEngine::RenderTextureMemoryless, ::UnityEngine::VRTextureUsage, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLES_ALLOC_2_OFFSET))(A0C17D100492DBD0, E5311C0DEB8C3577, A61BE523A8709017, BB2363222C6726F0, A874E8B65468FDA9, B938CC276531C652, E6D3DB19A8A77FC9, BAB65411081E43F1, BFB0E209BCC0863E, BF335B556A611176, B58B0D264E35ED5A, AA350936147C4B4D, F6232A0B69129DC0, A3C89369213EBED1, B91178D78F08E4C7, BDFC744ABB4556E2, A5A328373092E20D, F39B85436875E130, E72BDBB74FF9E4A2);
		}

		static ::UnityEngine::Vector2 CalculateRatioAgainstMaxSize(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93)
		{
			return ((::UnityEngine::Vector2(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLES_CALCULATERATIOAGAINSTMAXSIZE_OFFSET))(A3E33A54D93E6797, FD358CE667466C93);
		}

		static ::UnityEngine::Rendering::RTHandle* Alloc_3(::UnityEngine::RenderTexture* F9EA9852BE79F52C)
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLES_ALLOC_3_OFFSET))(F9EA9852BE79F52C);
		}

		static ::UnityEngine::Rendering::RTHandle* Alloc_4(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Int32 E5311C0DEB8C3577, ::UnityEngine::Rendering::DepthBits A61BE523A8709017, ::UnityEngine::Experimental::Rendering::GraphicsFormat BB2363222C6726F0, ::UnityEngine::FilterMode A874E8B65468FDA9, ::UnityEngine::TextureWrapMode B938CC276531C652, ::UnityEngine::Rendering::TextureDimension E6D3DB19A8A77FC9, ::System::Boolean BAB65411081E43F1, ::System::Boolean BFB0E209BCC0863E, ::System::Boolean BF335B556A611176, ::System::Boolean B58B0D264E35ED5A, ::System::Int32 AA350936147C4B4D, ::System::Single F6232A0B69129DC0, ::UnityEngine::Rendering::MSAASamples A3C89369213EBED1, ::System::Boolean B91178D78F08E4C7, ::System::Boolean BDFC744ABB4556E2, ::UnityEngine::RenderTextureMemoryless A5A328373092E20D, ::UnityEngine::VRTextureUsage F39B85436875E130, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Rendering::DepthBits, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::FilterMode, ::UnityEngine::TextureWrapMode, ::UnityEngine::Rendering::TextureDimension, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Single, ::UnityEngine::Rendering::MSAASamples, ::System::Boolean, ::System::Boolean, ::UnityEngine::RenderTextureMemoryless, ::UnityEngine::VRTextureUsage, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLES_ALLOC_4_OFFSET))(A3E33A54D93E6797, FD358CE667466C93, E5311C0DEB8C3577, A61BE523A8709017, BB2363222C6726F0, A874E8B65468FDA9, B938CC276531C652, E6D3DB19A8A77FC9, BAB65411081E43F1, BFB0E209BCC0863E, BF335B556A611176, B58B0D264E35ED5A, AA350936147C4B4D, F6232A0B69129DC0, A3C89369213EBED1, B91178D78F08E4C7, BDFC744ABB4556E2, A5A328373092E20D, F39B85436875E130, E72BDBB74FF9E4A2);
		}

		static ::System::Int32 get_maxWidth()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLES_GET_MAXWIDTH_OFFSET))();
		}

		static ::UnityEngine::Rendering::RTHandle* Alloc_5(::UnityEngine::Vector2 FAA35AB0909095B9, ::System::Int32 E5311C0DEB8C3577, ::UnityEngine::Rendering::DepthBits A61BE523A8709017, ::UnityEngine::Experimental::Rendering::GraphicsFormat BB2363222C6726F0, ::UnityEngine::FilterMode A874E8B65468FDA9, ::UnityEngine::TextureWrapMode B938CC276531C652, ::UnityEngine::Rendering::TextureDimension E6D3DB19A8A77FC9, ::System::Boolean BAB65411081E43F1, ::System::Boolean BFB0E209BCC0863E, ::System::Boolean BF335B556A611176, ::System::Boolean B58B0D264E35ED5A, ::System::Int32 AA350936147C4B4D, ::System::Single F6232A0B69129DC0, ::UnityEngine::Rendering::MSAASamples A3C89369213EBED1, ::System::Boolean B91178D78F08E4C7, ::System::Boolean BDFC744ABB4556E2, ::UnityEngine::RenderTextureMemoryless A5A328373092E20D, ::UnityEngine::VRTextureUsage F39B85436875E130, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::UnityEngine::Vector2, ::System::Int32, ::UnityEngine::Rendering::DepthBits, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::FilterMode, ::UnityEngine::TextureWrapMode, ::UnityEngine::Rendering::TextureDimension, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Single, ::UnityEngine::Rendering::MSAASamples, ::System::Boolean, ::System::Boolean, ::UnityEngine::RenderTextureMemoryless, ::UnityEngine::VRTextureUsage, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLES_ALLOC_5_OFFSET))(FAA35AB0909095B9, E5311C0DEB8C3577, A61BE523A8709017, BB2363222C6726F0, A874E8B65468FDA9, B938CC276531C652, E6D3DB19A8A77FC9, BAB65411081E43F1, BFB0E209BCC0863E, BF335B556A611176, B58B0D264E35ED5A, AA350936147C4B4D, F6232A0B69129DC0, A3C89369213EBED1, B91178D78F08E4C7, BDFC744ABB4556E2, A5A328373092E20D, F39B85436875E130, E72BDBB74FF9E4A2);
		}

		static ::System::Void Release(::UnityEngine::Rendering::RTHandle* F29197709E73C067)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::RTHandle*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLES_RELEASE_OFFSET))(F29197709E73C067);
		}

		static ::UnityEngine::Rendering::RTHandle* Alloc_6(::UnityEngine::Rendering::RenderTargetIdentifier F9EA9852BE79F52C, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::UnityEngine::Rendering::RenderTargetIdentifier, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLES_ALLOC_6_OFFSET))(F9EA9852BE79F52C, E72BDBB74FF9E4A2);
		}

		static ::UnityEngine::Rendering::RTHandle* Alloc_7(::UnityEngine::Vector2 FAA35AB0909095B9, ::UnityEngine::RenderTextureDescriptor& A92A0A9E01FA6BEC, ::UnityEngine::FilterMode A874E8B65468FDA9, ::UnityEngine::TextureWrapMode B938CC276531C652, ::System::Boolean B58B0D264E35ED5A, ::System::Int32 AA350936147C4B4D, ::System::Single F6232A0B69129DC0, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::UnityEngine::Vector2, ::UnityEngine::RenderTextureDescriptor&, ::UnityEngine::FilterMode, ::UnityEngine::TextureWrapMode, ::System::Boolean, ::System::Int32, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLES_ALLOC_7_OFFSET))(FAA35AB0909095B9, A92A0A9E01FA6BEC, A874E8B65468FDA9, B938CC276531C652, B58B0D264E35ED5A, AA350936147C4B4D, F6232A0B69129DC0, E72BDBB74FF9E4A2);
		}

		static ::UnityEngine::Rendering::RTHandle* Alloc_8(::UnityEngine::Rendering::RenderTargetIdentifier F9EA9852BE79F52C)
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::UnityEngine::Rendering::RenderTargetIdentifier))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLES_ALLOC_8_OFFSET))(F9EA9852BE79F52C);
		}

		static ::UnityEngine::Rendering::RTHandleProperties get_rtHandleProperties()
		{
			return ((::UnityEngine::Rendering::RTHandleProperties(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLES_GET_RTHANDLEPROPERTIES_OFFSET))();
		}

		static ::UnityEngine::Rendering::RTHandle* Alloc_9(::UnityEngine::Rendering::ScaleFunc* A0C17D100492DBD0, ::UnityEngine::RenderTextureDescriptor& A92A0A9E01FA6BEC, ::UnityEngine::FilterMode A874E8B65468FDA9, ::UnityEngine::TextureWrapMode B938CC276531C652, ::System::Boolean B58B0D264E35ED5A, ::System::Int32 AA350936147C4B4D, ::System::Single F6232A0B69129DC0, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::UnityEngine::Rendering::ScaleFunc*, ::UnityEngine::RenderTextureDescriptor&, ::UnityEngine::FilterMode, ::UnityEngine::TextureWrapMode, ::System::Boolean, ::System::Int32, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLES_ALLOC_9_OFFSET))(A0C17D100492DBD0, A92A0A9E01FA6BEC, A874E8B65468FDA9, B938CC276531C652, B58B0D264E35ED5A, AA350936147C4B4D, F6232A0B69129DC0, E72BDBB74FF9E4A2);
		}

		static ::System::Int32 get_maxHeight()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLES_GET_MAXHEIGHT_OFFSET))();
		}

		static ::System::Void ResetReferenceSize(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLES_RESETREFERENCESIZE_OFFSET))(A3E33A54D93E6797, FD358CE667466C93);
		}

		static ::System::Void SetReferenceSize(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLES_SETREFERENCESIZE_OFFSET))(A3E33A54D93E6797, FD358CE667466C93);
		}

		static ::UnityEngine::Rendering::RTHandle* Alloc_10(::UnityEngine::RenderTextureDescriptor& A92A0A9E01FA6BEC, ::UnityEngine::FilterMode A874E8B65468FDA9, ::UnityEngine::TextureWrapMode B938CC276531C652, ::System::Boolean B58B0D264E35ED5A, ::System::Int32 AA350936147C4B4D, ::System::Single F6232A0B69129DC0, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::UnityEngine::RenderTextureDescriptor&, ::UnityEngine::FilterMode, ::UnityEngine::TextureWrapMode, ::System::Boolean, ::System::Int32, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLES_ALLOC_10_OFFSET))(A92A0A9E01FA6BEC, A874E8B65468FDA9, B938CC276531C652, B58B0D264E35ED5A, AA350936147C4B4D, F6232A0B69129DC0, E72BDBB74FF9E4A2);
		}

		static ::System::Void Initialize(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::System::Boolean F07A565EE8E92773)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLES_INITIALIZE_OFFSET))(A3E33A54D93E6797, FD358CE667466C93, F07A565EE8E92773);
		}

		static ::System::Void SetHardwareDynamicResolutionState(::System::Boolean E279E03CDD32CCBE)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLES_SETHARDWAREDYNAMICRESOLUTIONSTATE_OFFSET))(E279E03CDD32CCBE);
		}

		static ::UnityEngine::Rendering::RTHandle* Alloc_11(::UnityEngine::Texture* F9EA9852BE79F52C)
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RTHANDLES_ALLOC_11_OFFSET))(F9EA9852BE79F52C);
		}
	};
}
