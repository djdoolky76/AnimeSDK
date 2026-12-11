#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/Experimental/GlobalIllumination/LightDataGI.h"

namespace System { template <typename T> class Comparison_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Light; }

#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D92A60)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14D92A80)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE___C___CCTOR_B__166_0_OFFSET UNITYSDK_OFFSET(0x14D92AE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE___C___CTOR_B__78_0_OFFSET UNITYSDK_OFFSET(0x14D92A90)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int UniversalRenderPipeline___c_TypeDefinitionIndex = 47546;

	class UniversalRenderPipeline___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UniversalRenderPipeline___c_TypeDefinitionIndex)->GetStaticField(0x29460, 2);
		}
		static ::System::Comparison_1<::UnityEngine::Camera*>** StaticGet___9__78_0()
		{
			return (::System::Comparison_1<::UnityEngine::Camera*>**)Il2CppClass::FromTypeDefinitionIndex(UniversalRenderPipeline___c_TypeDefinitionIndex)->GetStaticField(0x29468, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE___C__CTOR_OFFSET))(this);
		}

		::System::Int32 __ctor_b__78_0(::UnityEngine::Camera* ED5DDA1E7160526B, ::UnityEngine::Camera* E6211B536487EE71)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Camera*, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE___C___CTOR_B__78_0_OFFSET))(this, ED5DDA1E7160526B, E6211B536487EE71);
		}

		::System::Void __cctor_b__166_0(::Il2CppArray<::UnityEngine::Light*>* EE77E1881D1E5C52, ::Unity::Collections::NativeArray_1<::UnityEngine::Experimental::GlobalIllumination::LightDataGI> E0374B64D2A50288)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Light*>*, ::Unity::Collections::NativeArray_1<::UnityEngine::Experimental::GlobalIllumination::LightDataGI>))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE___C___CCTOR_B__166_0_OFFSET))(this, EE77E1881D1E5C52, E0374B64D2A50288);
		}
	};
}
