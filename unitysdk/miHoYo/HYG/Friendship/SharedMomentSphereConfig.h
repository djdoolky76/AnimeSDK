#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class GameObject; }
namespace miHoYo { template <typename T> class AssetPicker_1; }

#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERECONFIG_GET_EXPLOSIONCURVE_OFFSET UNITYSDK_OFFSET(0xB294780)
#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERECONFIG_GET_EXPLOSIONDURATION_OFFSET UNITYSDK_OFFSET(0xB294750)
#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERECONFIG_GET_PHOTOORBITROTATIONSPEEDCURVEWHENCHANGINGMOMENTS_OFFSET UNITYSDK_OFFSET(0xB2947A0)
#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERECONFIG_GET_PHOTOORBITROTATIONSPEED_OFFSET UNITYSDK_OFFSET(0xB2947B0)
#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERECONFIG_GET_PREFABPATH_OFFSET UNITYSDK_OFFSET(0xB294950)
#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERECONFIG_GET_ROTATIONCURVEWHENFOCUSINGONMOMENT_OFFSET UNITYSDK_OFFSET(0xB294790)
#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERECONFIG_GET_ROTATIONDURATIONWHENFOCUSINGONMOMENT_OFFSET UNITYSDK_OFFSET(0xB294760)
#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERECONFIG_GET_SOCKETNAMES_OFFSET UNITYSDK_OFFSET(0xB294770)
#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERECONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB2947C0)
#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB294970)

namespace miHoYo::HYG::Friendship
{
	inline static constexpr unsigned int SharedMomentSphereConfig_TypeDefinitionIndex = 6908;

	class SharedMomentSphereConfig : public ::System::Object
	{
	public:
		::miHoYo::AssetPicker_1<::UnityEngine::GameObject*>* _prefabPicker; // 0x10
		::Il2CppArray<::System::String*>* _socketNames; // 0x18
		::System::Single _rotationDurationWhenFocusingOnMoment; // 0x20
		::System::Byte _padding0[0x4];
		::UnityEngine::AnimationCurve* _rotationCurveWhenFocusingOnMoment; // 0x28
		::System::Single _explosionDuration; // 0x30
		::System::Byte _padding1[0x4];
		::UnityEngine::AnimationCurve* _explosionCurve; // 0x38
		::System::Single _photoOrbitRotationSpeed; // 0x40
		::System::Byte _padding2[0x4];
		::UnityEngine::AnimationCurve* _photoOrbitRotationSpeedCurveWhenChangingMoments; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERECONFIG__CTOR_OFFSET))(this);
		}

		::System::Single get_ExplosionDuration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERECONFIG_GET_EXPLOSIONDURATION_OFFSET))(this);
		}

		::System::Single get_RotationDurationWhenFocusingOnMoment()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERECONFIG_GET_ROTATIONDURATIONWHENFOCUSINGONMOMENT_OFFSET))(this);
		}

		::Il2CppArray<::System::String*>* get_SocketNames()
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERECONFIG_GET_SOCKETNAMES_OFFSET))(this);
		}

		::UnityEngine::AnimationCurve* get_ExplosionCurve()
		{
			return ((::UnityEngine::AnimationCurve*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERECONFIG_GET_EXPLOSIONCURVE_OFFSET))(this);
		}

		::UnityEngine::AnimationCurve* get_RotationCurveWhenFocusingOnMoment()
		{
			return ((::UnityEngine::AnimationCurve*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERECONFIG_GET_ROTATIONCURVEWHENFOCUSINGONMOMENT_OFFSET))(this);
		}

		::UnityEngine::AnimationCurve* get_PhotoOrbitRotationSpeedCurveWhenChangingMoments()
		{
			return ((::UnityEngine::AnimationCurve*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERECONFIG_GET_PHOTOORBITROTATIONSPEEDCURVEWHENCHANGINGMOMENTS_OFFSET))(this);
		}

		::System::Single get_PhotoOrbitRotationSpeed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERECONFIG_GET_PHOTOORBITROTATIONSPEED_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERECONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::String* get_PrefabPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERECONFIG_GET_PREFABPATH_OFFSET))(this);
		}
	};
}
