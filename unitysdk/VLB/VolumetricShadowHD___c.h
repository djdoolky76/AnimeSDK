#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Camera; }

#define VLB_VOLUMETRICSHADOWHD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1534B9C0)
#define VLB_VOLUMETRICSHADOWHD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1534BA00)
#define VLB_VOLUMETRICSHADOWHD___C__INSTANTIATEORACTIVATEDEPTHCAMERA_B__39_0_OFFSET UNITYSDK_OFFSET(0x1534BA10)

namespace VLB
{
	inline static constexpr unsigned int VolumetricShadowHD___c_TypeDefinitionIndex = 59005;

	class VolumetricShadowHD___c : public ::System::Object
	{
	public:
		static ::System::Action_1<::UnityEngine::Camera*>** StaticGet___9__39_0()
		{
			return (::System::Action_1<::UnityEngine::Camera*>**)Il2CppClass::FromTypeDefinitionIndex(VolumetricShadowHD___c_TypeDefinitionIndex)->GetStaticField(0x2BDC8, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(VolumetricShadowHD___c_TypeDefinitionIndex)->GetStaticField(0x2BDD0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + VLB_VOLUMETRICSHADOWHD___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICSHADOWHD___C__CTOR_OFFSET))(this);
		}

		::System::Void _InstantiateOrActivateDepthCamera_b__39_0(::UnityEngine::Camera* A28C0032EBE9726B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICSHADOWHD___C__INSTANTIATEORACTIVATEDEPTHCAMERA_B__39_0_OFFSET))(this, A28C0032EBE9726B);
		}
	};
}
