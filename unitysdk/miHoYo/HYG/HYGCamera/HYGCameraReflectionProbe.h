#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraModuleBase.h"

namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAREFLECTIONPROBE_GET_EDITCAMERASTATEONLY_OFFSET UNITYSDK_OFFSET(0xB241620)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAREFLECTIONPROBE_LOADREFLECTIONPROBE_OFFSET UNITYSDK_OFFSET(0xB241650)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAREFLECTIONPROBE_ONSTATEDISABLE_OFFSET UNITYSDK_OFFSET(0xB241C90)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAREFLECTIONPROBE_ONSTATEENABLE_OFFSET UNITYSDK_OFFSET(0xB241BF0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAREFLECTIONPROBE_PRELOAD_OFFSET UNITYSDK_OFFSET(0xB241410)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAREFLECTIONPROBE_RELEASEPRELOAD_OFFSET UNITYSDK_OFFSET(0xB241A90)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAREFLECTIONPROBE_UNLOADREFLECTIONPROBEIFEXIST_OFFSET UNITYSDK_OFFSET(0xB241910)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAREFLECTIONPROBE__CCTOR_OFFSET UNITYSDK_OFFSET(0xB2413C0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAREFLECTIONPROBE__CTOR_OFFSET UNITYSDK_OFFSET(0xB241A80)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAREFLECTIONPROBE___IFIXBASEPROXY_ONSTATEDISABLE_OFFSET UNITYSDK_OFFSET(0xB241640)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAREFLECTIONPROBE___IFIXBASEPROXY_ONSTATEENABLE_OFFSET UNITYSDK_OFFSET(0xB241630)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraReflectionProbe_TypeDefinitionIndex = 6775;

	class HYGCameraReflectionProbe : public ::miHoYo::HYG::HYGCamera::HYGCameraModuleBase
	{
	public:
		static ::System::UInt64* StaticGet__preloadGeneration()
		{
			return (::System::UInt64*)Il2CppClass::FromTypeDefinitionIndex(HYGCameraReflectionProbe_TypeDefinitionIndex)->GetStaticField(0x7CE0, 1);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_LoadPrefabSyncMarker()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(HYGCameraReflectionProbe_TypeDefinitionIndex)->GetStaticField(0x7CE8, 1);
		}
		static ::System::Boolean* StaticGet__preloadWanted()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(HYGCameraReflectionProbe_TypeDefinitionIndex)->GetStaticField(0x7CF0, 1);
		}
		static ::System::UInt32* StaticGet__preloadHandle()
		{
			return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(HYGCameraReflectionProbe_TypeDefinitionIndex)->GetStaticField(0x7CF4, 1);
		}
		// static const ::System::String* ReflectionProbePath; // 0x0
		::UnityEngine::GameObject* loadedReflectionProbe; // 0x18
		::System::Nullable_1<::System::UInt32> reflectionHandle; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAREFLECTIONPROBE__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAREFLECTIONPROBE__CTOR_OFFSET))(this);
		}

		static ::System::Void Preload()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAREFLECTIONPROBE_PRELOAD_OFFSET))();
		}

		::System::Boolean get_EditCameraStateOnly()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAREFLECTIONPROBE_GET_EDITCAMERASTATEONLY_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnStateEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAREFLECTIONPROBE___IFIXBASEPROXY_ONSTATEENABLE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnStateDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAREFLECTIONPROBE___IFIXBASEPROXY_ONSTATEDISABLE_OFFSET))(this);
		}

		::System::Void LoadReflectionProbe()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAREFLECTIONPROBE_LOADREFLECTIONPROBE_OFFSET))(this);
		}

		static ::System::Void ReleasePreload()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAREFLECTIONPROBE_RELEASEPRELOAD_OFFSET))();
		}

		::System::Void UnloadReflectionProbeIfExist()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAREFLECTIONPROBE_UNLOADREFLECTIONPROBEIFEXIST_OFFSET))(this);
		}

		::System::Void OnStateEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAREFLECTIONPROBE_ONSTATEENABLE_OFFSET))(this);
		}

		::System::Void OnStateDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAREFLECTIONPROBE_ONSTATEDISABLE_OFFSET))(this);
		}
	};
}
