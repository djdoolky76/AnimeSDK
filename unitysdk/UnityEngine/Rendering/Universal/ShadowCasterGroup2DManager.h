#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Rendering::Universal { class CompositeShadowCaster2D; }
namespace UnityEngine::Rendering::Universal { class ShadowCaster2D; }
namespace UnityEngine::Rendering::Universal { class ShadowCasterGroup2D; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTERGROUP2DMANAGER_ADDGROUP_OFFSET UNITYSDK_OFFSET(0x14F0F610)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTERGROUP2DMANAGER_ADDSHADOWCASTERGROUPTOLIST_OFFSET UNITYSDK_OFFSET(0x14F0F770)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTERGROUP2DMANAGER_ADDTOSHADOWCASTERGROUP_OFFSET UNITYSDK_OFFSET(0x14F0FB30)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTERGROUP2DMANAGER_CACHEVALUES_OFFSET UNITYSDK_OFFSET(0x14F0FD40)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTERGROUP2DMANAGER_FINDTOPMOSTCOMPOSITESHADOWCASTER_OFFSET UNITYSDK_OFFSET(0x14F0F4D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTERGROUP2DMANAGER_GET_SHADOWCASTERGROUPS_OFFSET UNITYSDK_OFFSET(0x14F0FB20)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTERGROUP2DMANAGER_REMOVEFROMSHADOWCASTERGROUP_OFFSET UNITYSDK_OFFSET(0x14F0F830)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTERGROUP2DMANAGER_REMOVEGROUP_OFFSET UNITYSDK_OFFSET(0x14F0FA60)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTERGROUP2DMANAGER_REMOVESHADOWCASTERGROUPFROMLIST_OFFSET UNITYSDK_OFFSET(0x14F0F5C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTERGROUP2DMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x14F0FEB0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ShadowCasterGroup2DManager_TypeDefinitionIndex = 48437;

	class ShadowCasterGroup2DManager : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::ShadowCasterGroup2D*>** StaticGet_s_ShadowCasterGroups()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::ShadowCasterGroup2D*>**)Il2CppClass::FromTypeDefinitionIndex(ShadowCasterGroup2DManager_TypeDefinitionIndex)->GetStaticField(0x29A50, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTERGROUP2DMANAGER__CTOR_OFFSET))(this);
		}

		static ::UnityEngine::Rendering::Universal::CompositeShadowCaster2D* FindTopMostCompositeShadowCaster(::UnityEngine::Rendering::Universal::ShadowCaster2D* AA288A5698F32055)
		{
			return ((::UnityEngine::Rendering::Universal::CompositeShadowCaster2D*(*)(::UnityEngine::Rendering::Universal::ShadowCaster2D*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTERGROUP2DMANAGER_FINDTOPMOSTCOMPOSITESHADOWCASTER_OFFSET))(AA288A5698F32055);
		}

		static ::System::Void RemoveShadowCasterGroupFromList(::UnityEngine::Rendering::Universal::ShadowCasterGroup2D* AA288A5698F32055, ::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::ShadowCasterGroup2D*>* E35136D3F9C59332)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::ShadowCasterGroup2D*, ::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::ShadowCasterGroup2D*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTERGROUP2DMANAGER_REMOVESHADOWCASTERGROUPFROMLIST_OFFSET))(AA288A5698F32055, E35136D3F9C59332);
		}

		static ::System::Void AddGroup(::UnityEngine::Rendering::Universal::ShadowCasterGroup2D* F702B42BF3078ADF)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::ShadowCasterGroup2D*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTERGROUP2DMANAGER_ADDGROUP_OFFSET))(F702B42BF3078ADF);
		}

		static ::System::Void RemoveFromShadowCasterGroup(::UnityEngine::Rendering::Universal::ShadowCaster2D* AA288A5698F32055, ::UnityEngine::Rendering::Universal::ShadowCasterGroup2D* F8F14039ACC96BCE)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::ShadowCaster2D*, ::UnityEngine::Rendering::Universal::ShadowCasterGroup2D*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTERGROUP2DMANAGER_REMOVEFROMSHADOWCASTERGROUP_OFFSET))(AA288A5698F32055, F8F14039ACC96BCE);
		}

		static ::System::Void RemoveGroup(::UnityEngine::Rendering::Universal::ShadowCasterGroup2D* F702B42BF3078ADF)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::ShadowCasterGroup2D*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTERGROUP2DMANAGER_REMOVEGROUP_OFFSET))(F702B42BF3078ADF);
		}

		static ::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::ShadowCasterGroup2D*>* get_shadowCasterGroups()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::ShadowCasterGroup2D*>*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTERGROUP2DMANAGER_GET_SHADOWCASTERGROUPS_OFFSET))();
		}

		static ::System::Boolean AddToShadowCasterGroup(::UnityEngine::Rendering::Universal::ShadowCaster2D* AA288A5698F32055, ::UnityEngine::Rendering::Universal::ShadowCasterGroup2D*& F8F14039ACC96BCE)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::Universal::ShadowCaster2D*, ::UnityEngine::Rendering::Universal::ShadowCasterGroup2D*&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTERGROUP2DMANAGER_ADDTOSHADOWCASTERGROUP_OFFSET))(AA288A5698F32055, F8F14039ACC96BCE);
		}

		static ::System::Void CacheValues()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTERGROUP2DMANAGER_CACHEVALUES_OFFSET))();
		}

		static ::System::Void AddShadowCasterGroupToList(::UnityEngine::Rendering::Universal::ShadowCasterGroup2D* AA288A5698F32055, ::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::ShadowCasterGroup2D*>* E35136D3F9C59332)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::ShadowCasterGroup2D*, ::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::ShadowCasterGroup2D*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SHADOWCASTERGROUP2DMANAGER_ADDSHADOWCASTERGROUPTOLIST_OFFSET))(AA288A5698F32055, E35136D3F9C59332);
		}
	};
}
