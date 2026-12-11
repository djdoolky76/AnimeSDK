#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineClipBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace Cinemachine { class CinemachineVirtualCamera; }
namespace System { class String; }
namespace UnityEngine { class AnimationClip; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace miHoYo { template <typename T> class AssetPicker_1; }

#define MIHOYO_HYG_PERFORMANCE_PTANIMCAMERACLIP_APPLYATTIME_OFFSET UNITYSDK_OFFSET(0xC737030)
#define MIHOYO_HYG_PERFORMANCE_PTANIMCAMERACLIP_CLEARTICKAGENT_OFFSET UNITYSDK_OFFSET(0xC7363C0)
#define MIHOYO_HYG_PERFORMANCE_PTANIMCAMERACLIP_DESTROYSAMPLEPROXY_OFFSET UNITYSDK_OFFSET(0xC736550)
#define MIHOYO_HYG_PERFORMANCE_PTANIMCAMERACLIP_ENSUREBINDNODE_OFFSET UNITYSDK_OFFSET(0xC735EC0)
#define MIHOYO_HYG_PERFORMANCE_PTANIMCAMERACLIP_ENSURESAMPLEPROXY_OFFSET UNITYSDK_OFFSET(0xC736E20)
#define MIHOYO_HYG_PERFORMANCE_PTANIMCAMERACLIP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC7367C0)
#define MIHOYO_HYG_PERFORMANCE_PTANIMCAMERACLIP_ONCLEANUP_OFFSET UNITYSDK_OFFSET(0xC736210)
#define MIHOYO_HYG_PERFORMANCE_PTANIMCAMERACLIP_START_OFFSET UNITYSDK_OFFSET(0xC736910)
#define MIHOYO_HYG_PERFORMANCE_PTANIMCAMERACLIP_TICKANIMCAMERA_OFFSET UNITYSDK_OFFSET(0xC737950)
#define MIHOYO_HYG_PERFORMANCE_PTANIMCAMERACLIP_TRYLOADCLIP_OFFSET UNITYSDK_OFFSET(0xC736C40)
#define MIHOYO_HYG_PERFORMANCE_PTANIMCAMERACLIP_TRYSAMPLELOCALPOSE_OFFSET UNITYSDK_OFFSET(0xC737340)
#define MIHOYO_HYG_PERFORMANCE_PTANIMCAMERACLIP_UNLOADCLIP_OFFSET UNITYSDK_OFFSET(0xC7366C0)
#define MIHOYO_HYG_PERFORMANCE_PTANIMCAMERACLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xC737C30)
#define MIHOYO_HYG_PERFORMANCE_PTANIMCAMERACLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC737940)
#define MIHOYO_HYG_PERFORMANCE_PTANIMCAMERACLIP___IFIXBASEPROXY_ONCLEANUP_OFFSET UNITYSDK_OFFSET(0xC7367B0)
#define MIHOYO_HYG_PERFORMANCE_PTANIMCAMERACLIP___IFIXBASEPROXY_START_OFFSET UNITYSDK_OFFSET(0xC7367A0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTAnimCameraClip_TypeDefinitionIndex = 13997;

	class PTAnimCameraClip : public ::miHoYo::HYG::Performance::PTimelineClipBase
	{
	public:
		::miHoYo::AssetPicker_1<::UnityEngine::AnimationClip*>* assetPicker; // 0x28
		::System::String* cameraBindPath; // 0x30
		::UnityEngine::GameObject* _sampleProxy; // 0x38
		::UnityEngine::AnimationClip* _clip; // 0x40
		::UnityEngine::Transform* _cameraBind; // 0x48
		::Cinemachine::CinemachineVirtualCamera* _runtimeVC; // 0x50
		::System::UInt32 _clipHandle; // 0x58
		::System::Single _elapsed; // 0x5C
		::System::Single defaultFov; // 0x60
		::System::Boolean useWholeDither; // 0x64
		::System::Boolean applyFov; // 0x65
		::System::Boolean usePartialUnifyDither; // 0x66

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTANIMCAMERACLIP__CTOR_OFFSET))(this);
		}

		static ::UnityEngine::Transform* EnsureBindNode(::UnityEngine::Transform* BC540AF61DCC47B7, ::System::String* F3750C4E81B54C2E)
		{
			return ((::UnityEngine::Transform*(*)(::UnityEngine::Transform*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTANIMCAMERACLIP_ENSUREBINDNODE_OFFSET))(BC540AF61DCC47B7, F3750C4E81B54C2E);
		}

		::System::Void OnCleanup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTANIMCAMERACLIP_ONCLEANUP_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTANIMCAMERACLIP___IFIXBASEPROXY_START_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnCleanup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTANIMCAMERACLIP___IFIXBASEPROXY_ONCLEANUP_OFFSET))(this);
		}

		::System::Void UnloadClip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTANIMCAMERACLIP_UNLOADCLIP_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTANIMCAMERACLIP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTANIMCAMERACLIP_START_OFFSET))(this);
		}

		::System::Boolean TryLoadClip()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTANIMCAMERACLIP_TRYLOADCLIP_OFFSET))(this);
		}

		::System::Void ClearTickAgent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTANIMCAMERACLIP_CLEARTICKAGENT_OFFSET))(this);
		}

		::System::Boolean TrySampleLocalPose(::System::Single E593720934ACDA9A, ::UnityEngine::Vector3& EE73A1F7CF4E4506, ::UnityEngine::Quaternion& BF92792634436702)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTANIMCAMERACLIP_TRYSAMPLELOCALPOSE_OFFSET))(this, E593720934ACDA9A, EE73A1F7CF4E4506, BF92792634436702);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTANIMCAMERACLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ApplyAtTime(::System::Single E593720934ACDA9A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTANIMCAMERACLIP_APPLYATTIME_OFFSET))(this, E593720934ACDA9A);
		}

		::System::Void TickAnimCamera()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTANIMCAMERACLIP_TICKANIMCAMERA_OFFSET))(this);
		}

		::System::Void EnsureSampleProxy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTANIMCAMERACLIP_ENSURESAMPLEPROXY_OFFSET))(this);
		}

		::System::Void DestroySampleProxy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTANIMCAMERACLIP_DESTROYSAMPLEPROXY_OFFSET))(this);
		}
	};
}
