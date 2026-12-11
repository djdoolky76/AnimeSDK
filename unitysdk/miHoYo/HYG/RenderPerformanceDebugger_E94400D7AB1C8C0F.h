#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }
namespace UnityEngine { class SkinnedMeshRenderer; }

#define MIHOYO_HYG_RENDERPERFORMANCEDEBUGGER_E94400D7AB1C8C0F_F012893F6CC27E74_OFFSET UNITYSDK_OFFSET(0x871B9E0)
#define MIHOYO_HYG_RENDERPERFORMANCEDEBUGGER_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0x871B990)
#define MIHOYO_HYG_RENDERPERFORMANCEDEBUGGER_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0x871B9D0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int RenderPerformanceDebugger_E94400D7AB1C8C0F_TypeDefinitionIndex = 19131;

	class RenderPerformanceDebugger_E94400D7AB1C8C0F : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::RenderPerformanceDebugger_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
		{
			return (::miHoYo::HYG::RenderPerformanceDebugger_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(RenderPerformanceDebugger_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x6598, 2);
		}
		static ::System::Comparison_1<::UnityEngine::SkinnedMeshRenderer*>** StaticGet_EECB8068973F8302()
		{
			return (::System::Comparison_1<::UnityEngine::SkinnedMeshRenderer*>**)Il2CppClass::FromTypeDefinitionIndex(RenderPerformanceDebugger_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x65A0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDERPERFORMANCEDEBUGGER_E94400D7AB1C8C0F__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDERPERFORMANCEDEBUGGER_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
		}

		::System::Int32 F012893F6CC27E74(::UnityEngine::SkinnedMeshRenderer* AFCA99D64D1661F2, ::UnityEngine::SkinnedMeshRenderer* F80D0E884F6BF686)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::SkinnedMeshRenderer*, ::UnityEngine::SkinnedMeshRenderer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDERPERFORMANCEDEBUGGER_E94400D7AB1C8C0F_F012893F6CC27E74_OFFSET))(this, AFCA99D64D1661F2, F80D0E884F6BF686);
		}
	};
}
