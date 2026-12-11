#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"

namespace UnityEngine::UIElements { class IStylePainter; }
namespace UnityEngine::UIElements { class Painter2D; }

#define UNITYENGINE_UIELEMENTS_MESHGENERATIONCONTEXT_GET_HASPAINTER2D_OFFSET UNITYSDK_OFFSET(0x15303820)
#define UNITYENGINE_UIELEMENTS_MESHGENERATIONCONTEXT_GET_PAINTER2D_OFFSET UNITYSDK_OFFSET(0x153038A0)
#define UNITYENGINE_UIELEMENTS_MESHGENERATIONCONTEXT__CCTOR_OFFSET UNITYSDK_OFFSET(0x15303830)
#define UNITYENGINE_UIELEMENTS_MESHGENERATIONCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x15303810)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int MeshGenerationContext_TypeDefinitionIndex = 49431;

	class MeshGenerationContext : public ::System::Object
	{
	public:
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_AllocateMarker()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(MeshGenerationContext_TypeDefinitionIndex)->GetStaticField(0xCF38, 1);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_DrawVectorImageMarker()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(MeshGenerationContext_TypeDefinitionIndex)->GetStaticField(0xCF40, 1);
		}
		::UnityEngine::UIElements::Painter2D* m_Painter2D; // 0x10
		::UnityEngine::UIElements::IStylePainter* painter; // 0x18

		::System::Void _ctor(::UnityEngine::UIElements::IStylePainter* A78DDCEE76E5EC41)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::IStylePainter*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MESHGENERATIONCONTEXT__CTOR_OFFSET))(this, A78DDCEE76E5EC41);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MESHGENERATIONCONTEXT__CCTOR_OFFSET))();
		}

		::System::Boolean get_hasPainter2D()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MESHGENERATIONCONTEXT_GET_HASPAINTER2D_OFFSET))(this);
		}

		::UnityEngine::UIElements::Painter2D* get_painter2D()
		{
			return ((::UnityEngine::UIElements::Painter2D*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MESHGENERATIONCONTEXT_GET_PAINTER2D_OFFSET))(this);
		}
	};
}
