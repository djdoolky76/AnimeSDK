#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureSizeMode.h"
#include "unitysdk/UnityEngine/FilterMode.h"
#include "unitysdk/UnityEngine/TextureWrapMode.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureDesc.h"
#include "unitysdk/UnityEngine/RenderTextureDescriptor.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class SortedList_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Rendering { class RTHandle; }

#define UNITYENGINE_RENDERING_UNIVERSAL_RTHANDLERESOURCEPOOL_ADDRESOURCETOPOOL_OFFSET UNITYSDK_OFFSET(0x14D27D00)
#define UNITYENGINE_RENDERING_UNIVERSAL_RTHANDLERESOURCEPOOL_CLEANUP_OFFSET UNITYSDK_OFFSET(0x14D27800)
#define UNITYENGINE_RENDERING_UNIVERSAL_RTHANDLERESOURCEPOOL_CREATETEXTUREDESC_OFFSET UNITYSDK_OFFSET(0x14D28560)
#define UNITYENGINE_RENDERING_UNIVERSAL_RTHANDLERESOURCEPOOL_GETHASHCODEWITHNAMEHASH_OFFSET UNITYSDK_OFFSET(0x14D27710)
#define UNITYENGINE_RENDERING_UNIVERSAL_RTHANDLERESOURCEPOOL_GET_STALERESOURCECAPACITY_OFFSET UNITYSDK_OFFSET(0x14D27ED0)
#define UNITYENGINE_RENDERING_UNIVERSAL_RTHANDLERESOURCEPOOL_GET_STENCILSAMPLINGSUPPORTED_OFFSET UNITYSDK_OFFSET(0x14D28800)
#define UNITYENGINE_RENDERING_UNIVERSAL_RTHANDLERESOURCEPOOL_LOGDEBUGINFO_OFFSET UNITYSDK_OFFSET(0x14D28870)
#define UNITYENGINE_RENDERING_UNIVERSAL_RTHANDLERESOURCEPOOL_PURGEUNUSEDRESOURCES_OFFSET UNITYSDK_OFFSET(0x14D27F20)
#define UNITYENGINE_RENDERING_UNIVERSAL_RTHANDLERESOURCEPOOL_SET_STALERESOURCECAPACITY_OFFSET UNITYSDK_OFFSET(0x14D29090)
#define UNITYENGINE_RENDERING_UNIVERSAL_RTHANDLERESOURCEPOOL_SHOULDRELEASERESOURCE_OFFSET UNITYSDK_OFFSET(0x14D276D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_RTHANDLERESOURCEPOOL_TRYGETRESOURCE_OFFSET UNITYSDK_OFFSET(0x14D29100)
#define UNITYENGINE_RENDERING_UNIVERSAL_RTHANDLERESOURCEPOOL__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D27F00)
#define UNITYENGINE_RENDERING_UNIVERSAL_RTHANDLERESOURCEPOOL__CTOR_OFFSET UNITYSDK_OFFSET(0x14D27770)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int RTHandleResourcePool_TypeDefinitionIndex = 47244;

	class RTHandleResourcePool : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_s_StaleResourceMaxCapacity()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(RTHandleResourcePool_TypeDefinitionIndex)->GetStaticField(0xAFEC, 1);
		}
		static ::System::Nullable_1<::System::Boolean>* StaticGet_s_StencilSamplingSupported()
		{
			return (::System::Nullable_1<::System::Boolean>*)Il2CppClass::FromTypeDefinitionIndex(RTHandleResourcePool_TypeDefinitionIndex)->GetStaticField(0xAFF0, 1);
		}
		static ::System::Int32* StaticGet_s_StaleResourceLifetime()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(RTHandleResourcePool_TypeDefinitionIndex)->GetStaticField(0xAFF4, 1);
		}
		static ::System::Int32* StaticGet_s_CurrentStaleResourceCount()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(RTHandleResourcePool_TypeDefinitionIndex)->GetStaticField(0xAFF8, 1);
		}
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::SortedList_2<::System::Int32, ::System::ValueTuple_2<::UnityEngine::Rendering::RTHandle*, ::System::Int32>>*>* m_ResourcePool; // 0x10
		::System::Collections::Generic::List_1<::System::Int32>* m_RemoveList; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RTHANDLERESOURCEPOOL__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RTHANDLERESOURCEPOOL__CCTOR_OFFSET))();
		}

		static ::System::Boolean ShouldReleaseResource(::System::Int32 FE489043C0738DD7, ::System::Int32 A16B216D440E0E87)
		{
			return ((::System::Boolean(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RTHANDLERESOURCEPOOL_SHOULDRELEASERESOURCE_OFFSET))(FE489043C0738DD7, A16B216D440E0E87);
		}

		::System::Int32 GetHashCodeWithNameHash(::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureDesc& AD4F373119EE84AC)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureDesc&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RTHANDLERESOURCEPOOL_GETHASHCODEWITHNAMEHASH_OFFSET))(this, AD4F373119EE84AC);
		}

		::System::Void Cleanup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RTHANDLERESOURCEPOOL_CLEANUP_OFFSET))(this);
		}

		::System::Boolean AddResourceToPool(::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureDesc& AD4F373119EE84AC, ::UnityEngine::Rendering::RTHandle* B0693192753DA232, ::System::Int32 A16B216D440E0E87)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureDesc&, ::UnityEngine::Rendering::RTHandle*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RTHANDLERESOURCEPOOL_ADDRESOURCETOPOOL_OFFSET))(this, AD4F373119EE84AC, B0693192753DA232, A16B216D440E0E87);
		}

		::System::Int32 get_staleResourceCapacity()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RTHANDLERESOURCEPOOL_GET_STALERESOURCECAPACITY_OFFSET))(this);
		}

		::System::Void PurgeUnusedResources(::System::Int32 A16B216D440E0E87)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RTHANDLERESOURCEPOOL_PURGEUNUSEDRESOURCES_OFFSET))(this, A16B216D440E0E87);
		}

		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureDesc CreateTextureDesc(::UnityEngine::RenderTextureDescriptor A647DED12DEDADCB, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureSizeMode B3CF23BECC29104B, ::System::Int32 AA350936147C4B4D, ::System::Single F6232A0B69129DC0, ::UnityEngine::FilterMode A874E8B65468FDA9, ::UnityEngine::TextureWrapMode B938CC276531C652, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureDesc(*)(::UnityEngine::RenderTextureDescriptor, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureSizeMode, ::System::Int32, ::System::Single, ::UnityEngine::FilterMode, ::UnityEngine::TextureWrapMode, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RTHANDLERESOURCEPOOL_CREATETEXTUREDESC_OFFSET))(A647DED12DEDADCB, B3CF23BECC29104B, AA350936147C4B4D, F6232A0B69129DC0, A874E8B65468FDA9, B938CC276531C652, E72BDBB74FF9E4A2);
		}

		::System::Void LogDebugInfo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RTHANDLERESOURCEPOOL_LOGDEBUGINFO_OFFSET))(this);
		}

		::System::Void set_staleResourceCapacity(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RTHANDLERESOURCEPOOL_SET_STALERESOURCECAPACITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean TryGetResource(::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureDesc& AD4F373119EE84AC, ::UnityEngine::Rendering::RTHandle*& B0693192753DA232, ::System::Boolean BD1C7E3E31AF8283)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureDesc&, ::UnityEngine::Rendering::RTHandle*&, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RTHANDLERESOURCEPOOL_TRYGETRESOURCE_OFFSET))(this, AD4F373119EE84AC, B0693192753DA232, BD1C7E3E31AF8283);
		}

		static ::System::Boolean get_StencilSamplingSupported()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RTHANDLERESOURCEPOOL_GET_STENCILSAMPLINGSUPPORTED_OFFSET))();
		}
	};
}
