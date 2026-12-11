#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Predicate_1; }
namespace UnityEngine { class Camera; }

#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14DCEBC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14DCEC00)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA___C__UPDATECAMERASTACK_B__66_0_OFFSET UNITYSDK_OFFSET(0x14DCEC10)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int UniversalAdditionalCameraData___c_TypeDefinitionIndex = 47720;

	class UniversalAdditionalCameraData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UniversalAdditionalCameraData___c_TypeDefinitionIndex)->GetStaticField(0x29450, 2);
		}
		static ::System::Predicate_1<::UnityEngine::Camera*>** StaticGet___9__66_0()
		{
			return (::System::Predicate_1<::UnityEngine::Camera*>**)Il2CppClass::FromTypeDefinitionIndex(UniversalAdditionalCameraData___c_TypeDefinitionIndex)->GetStaticField(0x29458, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _UpdateCameraStack_b__66_0(::UnityEngine::Camera* A28C0032EBE9726B)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALADDITIONALCAMERADATA___C__UPDATECAMERASTACK_B__66_0_OFFSET))(this, A28C0032EBE9726B);
		}
	};
}
