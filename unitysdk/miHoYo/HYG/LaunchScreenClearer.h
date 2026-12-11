#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace System::Collections { class IEnumerator; }
namespace UnityEngine { class Camera; }

#define MIHOYO_HYG_LAUNCHSCREENCLEARER_CLEARUNTILSCREENCAMERARENDERED_OFFSET UNITYSDK_OFFSET(0x9BC2AF0)
#define MIHOYO_HYG_LAUNCHSCREENCLEARER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x9BC2EE0)
#define MIHOYO_HYG_LAUNCHSCREENCLEARER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x9BC2D80)
#define MIHOYO_HYG_LAUNCHSCREENCLEARER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x9BC34E0)
#define MIHOYO_HYG_LAUNCHSCREENCLEARER_ONENDCAMERARENDERING_OFFSET UNITYSDK_OFFSET(0x9BC2BE0)
#define MIHOYO_HYG_LAUNCHSCREENCLEARER_STARTIFNEEDED_OFFSET UNITYSDK_OFFSET(0x9BC3260)
#define MIHOYO_HYG_LAUNCHSCREENCLEARER_START_OFFSET UNITYSDK_OFFSET(0x9BC3620)
#define MIHOYO_HYG_LAUNCHSCREENCLEARER_TRYCLEARBACKBUFFER_OFFSET UNITYSDK_OFFSET(0x9BC30A0)
#define MIHOYO_HYG_LAUNCHSCREENCLEARER__CCTOR_OFFSET UNITYSDK_OFFSET(0x9BC36D0)
#define MIHOYO_HYG_LAUNCHSCREENCLEARER__CTOR_OFFSET UNITYSDK_OFFSET(0x9BC2EC0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int LaunchScreenClearer_TypeDefinitionIndex = 22380;

	class LaunchScreenClearer : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::miHoYo::HYG::LaunchScreenClearer** StaticGet__instance()
		{
			return (::miHoYo::HYG::LaunchScreenClearer**)Il2CppClass::FromTypeDefinitionIndex(LaunchScreenClearer_TypeDefinitionIndex)->GetStaticField(0x9018, 2);
		}
		static ::UnityEngine::Color* StaticGet_ClearColor()
		{
			return (::UnityEngine::Color*)Il2CppClass::FromTypeDefinitionIndex(LaunchScreenClearer_TypeDefinitionIndex)->GetStaticField(0x6B60, 1);
		}
		// static const ::System::Single TimeoutSeconds; // 0x0
		::System::Boolean _hasScreenCameraRendered; // 0x20
		::System::Byte _padding0[0x3];
		::System::Int32 _clearedFrameCount; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAUNCHSCREENCLEARER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAUNCHSCREENCLEARER__CCTOR_OFFSET))();
		}

		::System::Collections::IEnumerator* ClearUntilScreenCameraRendered()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAUNCHSCREENCLEARER_CLEARUNTILSCREENCAMERARENDERED_OFFSET))(this);
		}

		::System::Void OnEndCameraRendering(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Camera* FB03E37935D8B1D4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAUNCHSCREENCLEARER_ONENDCAMERARENDERING_OFFSET))(this, EFF8DE3240CAF48C, FB03E37935D8B1D4);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAUNCHSCREENCLEARER_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAUNCHSCREENCLEARER_ONDESTROY_OFFSET))(this);
		}

		::System::Boolean TryClearBackBuffer()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAUNCHSCREENCLEARER_TRYCLEARBACKBUFFER_OFFSET))(this);
		}

		static ::System::Void StartIfNeeded()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAUNCHSCREENCLEARER_STARTIFNEEDED_OFFSET))();
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAUNCHSCREENCLEARER_ONENABLE_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAUNCHSCREENCLEARER_START_OFFSET))(this);
		}
	};
}
