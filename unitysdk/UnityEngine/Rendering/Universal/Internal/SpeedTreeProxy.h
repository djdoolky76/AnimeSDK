#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Renderer; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPEEDTREEPROXY_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1F6C6120)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPEEDTREEPROXY_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1F6C5DF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPEEDTREEPROXY_RESETRENDERERSPROP_OFFSET UNITYSDK_OFFSET(0x1F6C6170)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPEEDTREEPROXY_SETRENDERERSPROP_OFFSET UNITYSDK_OFFSET(0x1F6C5ED0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPEEDTREEPROXY__CCTOR_OFFSET UNITYSDK_OFFSET(0x1F6C6340)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPEEDTREEPROXY__CTOR_OFFSET UNITYSDK_OFFSET(0x1F6C62C0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int SpeedTreeProxy_TypeDefinitionIndex = 27968;

	class SpeedTreeProxy : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Int32* StaticGet__BaseColorInst()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SpeedTreeProxy_TypeDefinitionIndex)->GetStaticField(0x6870);
		}
		static ::System::Int32* StaticGet__OverrideColor_Inst()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SpeedTreeProxy_TypeDefinitionIndex)->GetStaticField(0x6874);
		}
		static ::System::Int32* StaticGet__LeavesTipDyeColorInst()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SpeedTreeProxy_TypeDefinitionIndex)->GetStaticField(0x6878);
		}
		static ::System::Int32* StaticGet__LeavesBottomColorInst()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SpeedTreeProxy_TypeDefinitionIndex)->GetStaticField(0x687C);
		}
		static ::System::Int32* StaticGet__LeavesRootDyeColorInst()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SpeedTreeProxy_TypeDefinitionIndex)->GetStaticField(0x6880);
		}
		::UnityEngine::Color LeavesBaseColor; // 0x18
		::UnityEngine::Color LeavesRootColor; // 0x28
		::UnityEngine::Color LeavesTipColor; // 0x38
		::UnityEngine::Color LeavesBottomColor; // 0x48
		::Il2CppArray<::UnityEngine::Renderer*>* renderers; // 0x58
		::UnityEngine::MaterialPropertyBlock* props; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPEEDTREEPROXY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPEEDTREEPROXY__CCTOR_OFFSET))();
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPEEDTREEPROXY_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPEEDTREEPROXY_ONDISABLE_OFFSET))(this);
		}

		::System::Void SetRenderersProp()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPEEDTREEPROXY_SETRENDERERSPROP_OFFSET))(this);
		}

		::System::Void ResetRenderersProp()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPEEDTREEPROXY_RESETRENDERERSPROP_OFFSET))(this);
		}
	};
}
