#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Camera; }

#define VLB_DYNAMICOCCLUSIONDEPTHBUFFER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1535D1D0)
#define VLB_DYNAMICOCCLUSIONDEPTHBUFFER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1535D210)
#define VLB_DYNAMICOCCLUSIONDEPTHBUFFER___C__INSTANTIATEORACTIVATEDEPTHCAMERA_B__15_0_OFFSET UNITYSDK_OFFSET(0x1535D220)

namespace VLB
{
	inline static constexpr unsigned int DynamicOcclusionDepthBuffer___c_TypeDefinitionIndex = 59035;

	class DynamicOcclusionDepthBuffer___c : public ::System::Object
	{
	public:
		static ::System::Action_1<::UnityEngine::Camera*>** StaticGet___9__15_0()
		{
			return (::System::Action_1<::UnityEngine::Camera*>**)Il2CppClass::FromTypeDefinitionIndex(DynamicOcclusionDepthBuffer___c_TypeDefinitionIndex)->GetStaticField(0x2BD58, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DynamicOcclusionDepthBuffer___c_TypeDefinitionIndex)->GetStaticField(0x2BD60, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONDEPTHBUFFER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONDEPTHBUFFER___C__CTOR_OFFSET))(this);
		}

		::System::Void _InstantiateOrActivateDepthCamera_b__15_0(::UnityEngine::Camera* A28C0032EBE9726B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONDEPTHBUFFER___C__INSTANTIATEORACTIVATEDEPTHCAMERA_B__15_0_OFFSET))(this, A28C0032EBE9726B);
		}
	};
}
