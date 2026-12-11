#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/UnityEngine/UIElements/UIR/GradientSettingsAtlas_RawTexture.h"
#include "unitysdk/UnityEngine/UIElements/UIR/Alloc.h"
#include "unitysdk/UnityEngine/UIElements/GradientSettings.h"

namespace UnityEngine { class Texture2D; }
namespace UnityEngine::UIElements::UIR { class BestFitAllocator; }
namespace UnityEngine::UIElements::UIR { class GradientRemap; }

#define UNITYENGINE_UIELEMENTS_UIR_GRADIENTSETTINGSATLAS_ADD_OFFSET UNITYSDK_OFFSET(0x152388A0)
#define UNITYENGINE_UIELEMENTS_UIR_GRADIENTSETTINGSATLAS_COMMIT_OFFSET UNITYSDK_OFFSET(0x15239330)
#define UNITYENGINE_UIELEMENTS_UIR_GRADIENTSETTINGSATLAS_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x152394F0)
#define UNITYENGINE_UIELEMENTS_UIR_GRADIENTSETTINGSATLAS_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15239480)
#define UNITYENGINE_UIELEMENTS_UIR_GRADIENTSETTINGSATLAS_GET_ATLAS_OFFSET UNITYSDK_OFFSET(0x152391A0)
#define UNITYENGINE_UIELEMENTS_UIR_GRADIENTSETTINGSATLAS_GET_DISPOSED_OFFSET UNITYSDK_OFFSET(0x15239180)
#define UNITYENGINE_UIELEMENTS_UIR_GRADIENTSETTINGSATLAS_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x15239520)
#define UNITYENGINE_UIELEMENTS_UIR_GRADIENTSETTINGSATLAS_GET_MUSTCOMMIT_OFFSET UNITYSDK_OFFSET(0x15238890)
#define UNITYENGINE_UIELEMENTS_UIR_GRADIENTSETTINGSATLAS_PREPAREATLAS_OFFSET UNITYSDK_OFFSET(0x152391B0)
#define UNITYENGINE_UIELEMENTS_UIR_GRADIENTSETTINGSATLAS_RESET_OFFSET UNITYSDK_OFFSET(0x152393E0)
#define UNITYENGINE_UIELEMENTS_UIR_GRADIENTSETTINGSATLAS_SET_DISPOSED_OFFSET UNITYSDK_OFFSET(0x15238880)
#define UNITYENGINE_UIELEMENTS_UIR_GRADIENTSETTINGSATLAS_SET_MUSTCOMMIT_OFFSET UNITYSDK_OFFSET(0x15239190)
#define UNITYENGINE_UIELEMENTS_UIR_GRADIENTSETTINGSATLAS_WRITE_OFFSET UNITYSDK_OFFSET(0x15238950)
#define UNITYENGINE_UIELEMENTS_UIR_GRADIENTSETTINGSATLAS__CCTOR_OFFSET UNITYSDK_OFFSET(0x15239530)
#define UNITYENGINE_UIELEMENTS_UIR_GRADIENTSETTINGSATLAS__CTOR_OFFSET UNITYSDK_OFFSET(0x152393D0)

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int GradientSettingsAtlas_TypeDefinitionIndex = 48909;

	class GradientSettingsAtlas : public ::System::Object
	{
	public:
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_MarkerCommit()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(GradientSettingsAtlas_TypeDefinitionIndex)->GetStaticField(0xCD00, 1);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_MarkerWrite()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(GradientSettingsAtlas_TypeDefinitionIndex)->GetStaticField(0xCD08, 1);
		}
		static ::System::Int32* StaticGet_s_TextureCounter()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GradientSettingsAtlas_TypeDefinitionIndex)->GetStaticField(0xCD10, 1);
		}
		::System::Int32 m_Length; // 0x10
		::System::Int32 m_ElemWidth; // 0x14
		::UnityEngine::UIElements::UIR::BestFitAllocator* m_Allocator; // 0x18
		::UnityEngine::Texture2D* m_Atlas; // 0x20
		::UnityEngine::UIElements::UIR::GradientSettingsAtlas_RawTexture m_RawAtlas; // 0x28
		::System::Boolean _disposed_k__BackingField; // 0x38
		::System::Boolean _MustCommit_k__BackingField; // 0x39

		::System::Void _ctor(::System::Int32 A766843D968F3F74)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_GRADIENTSETTINGSATLAS__CTOR_OFFSET))(this, A766843D968F3F74);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_GRADIENTSETTINGSATLAS__CCTOR_OFFSET))();
		}

		::System::Void set_disposed(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_GRADIENTSETTINGSATLAS_SET_DISPOSED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_MustCommit()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_GRADIENTSETTINGSATLAS_GET_MUSTCOMMIT_OFFSET))(this);
		}

		::UnityEngine::UIElements::UIR::Alloc Add(::System::Int32 A8641AFB2F850245)
		{
			return ((::UnityEngine::UIElements::UIR::Alloc(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_GRADIENTSETTINGSATLAS_ADD_OFFSET))(this, A8641AFB2F850245);
		}

		::System::Void Write(::UnityEngine::UIElements::UIR::Alloc B72322B7FCB54B20, ::Il2CppArray<::UnityEngine::UIElements::GradientSettings>* A2EE92131F221271, ::UnityEngine::UIElements::UIR::GradientRemap* F9B1A01A883FC012)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::UIR::Alloc, ::Il2CppArray<::UnityEngine::UIElements::GradientSettings>*, ::UnityEngine::UIElements::UIR::GradientRemap*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_GRADIENTSETTINGSATLAS_WRITE_OFFSET))(this, B72322B7FCB54B20, A2EE92131F221271, F9B1A01A883FC012);
		}

		::System::Boolean get_disposed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_GRADIENTSETTINGSATLAS_GET_DISPOSED_OFFSET))(this);
		}

		::System::Void set_MustCommit(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_GRADIENTSETTINGSATLAS_SET_MUSTCOMMIT_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Texture2D* get_atlas()
		{
			return ((::UnityEngine::Texture2D*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_GRADIENTSETTINGSATLAS_GET_ATLAS_OFFSET))(this);
		}

		::System::Void PrepareAtlas()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_GRADIENTSETTINGSATLAS_PREPAREATLAS_OFFSET))(this);
		}

		::System::Void Commit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_GRADIENTSETTINGSATLAS_COMMIT_OFFSET))(this);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_GRADIENTSETTINGSATLAS_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_GRADIENTSETTINGSATLAS_RESET_OFFSET))(this);
		}

		::System::Void Dispose_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_GRADIENTSETTINGSATLAS_DISPOSE_1_OFFSET))(this);
		}

		::System::Int32 get_length()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_GRADIENTSETTINGSATLAS_GET_LENGTH_OFFSET))(this);
		}
	};
}
