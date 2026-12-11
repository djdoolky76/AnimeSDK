#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/UnityEngine/UIElements/SafeHandleAccess.h"

namespace UnityEngine::UIElements { class MeshGenerationContext; }
namespace UnityEngine::UIElements::UIR { class DetachedAllocator; }

#define UNITYENGINE_UIELEMENTS_PAINTER2D_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x1528F200)
#define UNITYENGINE_UIELEMENTS_PAINTER2D_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1528F000)
#define UNITYENGINE_UIELEMENTS_PAINTER2D_RESET_OFFSET UNITYSDK_OFFSET(0x1528F140)
#define UNITYENGINE_UIELEMENTS_PAINTER2D_SET_ISPAINTERACTIVE_OFFSET UNITYSDK_OFFSET(0x1528F090)
#define UNITYENGINE_UIELEMENTS_PAINTER2D__CCTOR_OFFSET UNITYSDK_OFFSET(0x1528F190)
#define UNITYENGINE_UIELEMENTS_PAINTER2D__CTOR_OFFSET UNITYSDK_OFFSET(0x1528F0E0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int Painter2D_TypeDefinitionIndex = 49201;

	class Painter2D : public ::System::Object
	{
	public:
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_FillMarker()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(Painter2D_TypeDefinitionIndex)->GetStaticField(0xCCB8, 1);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_StrokeMarker()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(Painter2D_TypeDefinitionIndex)->GetStaticField(0xCCC0, 1);
		}
		static ::System::Boolean* StaticGet__isPainterActive_k__BackingField()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(Painter2D_TypeDefinitionIndex)->GetStaticField(0xCCC8, 1);
		}
		static ::System::Single* StaticGet_s_MaxArcRadius()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(Painter2D_TypeDefinitionIndex)->GetStaticField(0xCCCC, 1);
		}
		::UnityEngine::UIElements::MeshGenerationContext* m_Ctx; // 0x10
		::UnityEngine::UIElements::UIR::DetachedAllocator* m_DetachedAllocator; // 0x18
		::UnityEngine::UIElements::SafeHandleAccess m_Handle; // 0x20
		::System::Boolean m_Disposed; // 0x28

		::System::Void _ctor(::UnityEngine::UIElements::MeshGenerationContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::MeshGenerationContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PAINTER2D__CTOR_OFFSET))(this, B3A520062982CAA4);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PAINTER2D__CCTOR_OFFSET))();
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PAINTER2D_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		static ::System::Void set_isPainterActive(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PAINTER2D_SET_ISPAINTERACTIVE_OFFSET))(E195662459BB85EA);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PAINTER2D_RESET_OFFSET))(this);
		}

		::System::Void Dispose_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PAINTER2D_DISPOSE_1_OFFSET))(this);
		}
	};
}
