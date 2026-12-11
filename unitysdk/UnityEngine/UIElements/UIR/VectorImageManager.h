#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine::UIElements { class AtlasBase; }
namespace UnityEngine::UIElements { class VectorImage; }
namespace UnityEngine::UIElements { class VisualElement; }
namespace UnityEngine::UIElements::UIR { class GradientRemap; }
namespace UnityEngine::UIElements::UIR { class GradientRemapPool; }
namespace UnityEngine::UIElements::UIR { class GradientSettingsAtlas; }
namespace UnityEngine::UIElements::UIR { class VectorImageRenderInfo; }
namespace UnityEngine::UIElements::UIR { class VectorImageRenderInfoPool; }

#define UNITYENGINE_UIELEMENTS_UIR_VECTORIMAGEMANAGER_ADDUSER_OFFSET UNITYSDK_OFFSET(0x152672F0)
#define UNITYENGINE_UIELEMENTS_UIR_VECTORIMAGEMANAGER_COMMIT_OFFSET UNITYSDK_OFFSET(0x152670E0)
#define UNITYENGINE_UIELEMENTS_UIR_VECTORIMAGEMANAGER_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x15267460)
#define UNITYENGINE_UIELEMENTS_UIR_VECTORIMAGEMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x152670B0)
#define UNITYENGINE_UIELEMENTS_UIR_VECTORIMAGEMANAGER_GET_ATLAS_OFFSET UNITYSDK_OFFSET(0x15267430)
#define UNITYENGINE_UIELEMENTS_UIR_VECTORIMAGEMANAGER_GET_DISPOSED_OFFSET UNITYSDK_OFFSET(0x152670A0)
#define UNITYENGINE_UIELEMENTS_UIR_VECTORIMAGEMANAGER_REGISTER_OFFSET UNITYSDK_OFFSET(0x152668F0)
#define UNITYENGINE_UIELEMENTS_UIR_VECTORIMAGEMANAGER_SET_DISPOSED_OFFSET UNITYSDK_OFFSET(0x15267450)
#define UNITYENGINE_UIELEMENTS_UIR_VECTORIMAGEMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0x15266FE0)
#define UNITYENGINE_UIELEMENTS_UIR_VECTORIMAGEMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x15267190)

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int VectorImageManager_TypeDefinitionIndex = 49090;

	class VectorImageManager : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<::UnityEngine::UIElements::UIR::VectorImageManager*>** StaticGet_instances()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::UIElements::UIR::VectorImageManager*>**)Il2CppClass::FromTypeDefinitionIndex(VectorImageManager_TypeDefinitionIndex)->GetStaticField(0x2B430, 2);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_MarkerUnregister()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(VectorImageManager_TypeDefinitionIndex)->GetStaticField(0xCEC0, 1);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_MarkerRegister()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(VectorImageManager_TypeDefinitionIndex)->GetStaticField(0xCEC8, 1);
		}
		::UnityEngine::UIElements::AtlasBase* m_Atlas; // 0x10
		::System::Collections::Generic::Dictionary_2<::UnityEngine::UIElements::VectorImage*, ::UnityEngine::UIElements::UIR::VectorImageRenderInfo*>* m_Registered; // 0x18
		::UnityEngine::UIElements::UIR::VectorImageRenderInfoPool* m_RenderInfoPool; // 0x20
		::UnityEngine::UIElements::UIR::GradientRemapPool* m_GradientRemapPool; // 0x28
		::UnityEngine::UIElements::UIR::GradientSettingsAtlas* m_GradientSettingsAtlas; // 0x30
		::System::Boolean m_LoggedExhaustedSettingsAtlas; // 0x38
		::System::Boolean _disposed_k__BackingField; // 0x39

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_VECTORIMAGEMANAGER__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::UnityEngine::UIElements::AtlasBase* AB52526FB1C5BADF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::AtlasBase*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_VECTORIMAGEMANAGER__CTOR_OFFSET))(this, AB52526FB1C5BADF);
		}

		::UnityEngine::UIElements::UIR::VectorImageRenderInfo* Register(::UnityEngine::UIElements::VectorImage* A25556C16188718B, ::UnityEngine::UIElements::VisualElement* EFF8DE3240CAF48C)
		{
			return ((::UnityEngine::UIElements::UIR::VectorImageRenderInfo*(*)(::PVOID, ::UnityEngine::UIElements::VectorImage*, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_VECTORIMAGEMANAGER_REGISTER_OFFSET))(this, A25556C16188718B, EFF8DE3240CAF48C);
		}

		::System::Boolean get_disposed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_VECTORIMAGEMANAGER_GET_DISPOSED_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_VECTORIMAGEMANAGER_DISPOSE_OFFSET))(this);
		}

		::System::Void Commit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_VECTORIMAGEMANAGER_COMMIT_OFFSET))(this);
		}

		::UnityEngine::UIElements::UIR::GradientRemap* AddUser(::UnityEngine::UIElements::VectorImage* A25556C16188718B, ::UnityEngine::UIElements::VisualElement* EFF8DE3240CAF48C)
		{
			return ((::UnityEngine::UIElements::UIR::GradientRemap*(*)(::PVOID, ::UnityEngine::UIElements::VectorImage*, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_VECTORIMAGEMANAGER_ADDUSER_OFFSET))(this, A25556C16188718B, EFF8DE3240CAF48C);
		}

		::UnityEngine::Texture2D* get_atlas()
		{
			return ((::UnityEngine::Texture2D*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_VECTORIMAGEMANAGER_GET_ATLAS_OFFSET))(this);
		}

		::System::Void set_disposed(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_VECTORIMAGEMANAGER_SET_DISPOSED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Dispose_1(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_VECTORIMAGEMANAGER_DISPOSE_1_OFFSET))(this, F11C664A89D48698);
		}
	};
}
