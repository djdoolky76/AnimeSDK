#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine::Profiling { class CustomSampler; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define UNITYENGINE_RENDERING_PROFILINGSAMPLE_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x14CABCB0)
#define UNITYENGINE_RENDERING_PROFILINGSAMPLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14CABA40)
#define UNITYENGINE_RENDERING_PROFILINGSAMPLE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14CABBC0)
#define UNITYENGINE_RENDERING_PROFILINGSAMPLE__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14CABD70)
#define UNITYENGINE_RENDERING_PROFILINGSAMPLE__CTOR_OFFSET UNITYSDK_OFFSET(0x14CABB00)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ProfilingSample_TypeDefinitionIndex = 54275;

	struct alignas(8) ProfilingSample
	{
		::UnityEngine::Rendering::CommandBuffer* m_Cmd; // 0x10
		::System::String* m_Name; // 0x18
		::System::Boolean m_Disposed; // 0x20
		::System::Byte _padding0[0x7];
		::UnityEngine::Profiling::CustomSampler* m_Sampler; // 0x28

		::System::Void _ctor(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::System::String* E72BDBB74FF9E4A2, ::UnityEngine::Profiling::CustomSampler* E125C78B41575D2B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::System::String*, ::UnityEngine::Profiling::CustomSampler*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROFILINGSAMPLE__CTOR_OFFSET))(this, BA7C6ED53DB25D8F, E72BDBB74FF9E4A2, E125C78B41575D2B);
		}

		::System::Void _ctor_1(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::System::String* FE25F91B8C8E97FF, ::System::Object* EE977A3E50412A09)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROFILINGSAMPLE__CTOR_1_OFFSET))(this, BA7C6ED53DB25D8F, FE25F91B8C8E97FF, EE977A3E50412A09);
		}

		::System::Void _ctor_2(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::System::String* FE25F91B8C8E97FF, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROFILINGSAMPLE__CTOR_2_OFFSET))(this, BA7C6ED53DB25D8F, FE25F91B8C8E97FF, B16B01AD73B7A9C7);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROFILINGSAMPLE_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void Dispose_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROFILINGSAMPLE_DISPOSE_1_OFFSET))(this);
		}
	};
}
