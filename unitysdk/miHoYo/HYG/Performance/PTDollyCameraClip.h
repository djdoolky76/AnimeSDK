#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineClipBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace Cinemachine { class CinemachineVirtualCamera; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine::Splines { class Spline; }
namespace miHoYo::HYG::Performance { class PTPositionBase; }

#define MIHOYO_HYG_PERFORMANCE_PTDOLLYCAMERACLIP_CALCULATELOOKATROTATION_OFFSET UNITYSDK_OFFSET(0xAD194C0)
#define MIHOYO_HYG_PERFORMANCE_PTDOLLYCAMERACLIP_CREATESPLINEFROMPATH_OFFSET UNITYSDK_OFFSET(0xAD191D0)
#define MIHOYO_HYG_PERFORMANCE_PTDOLLYCAMERACLIP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAD19690)
#define MIHOYO_HYG_PERFORMANCE_PTDOLLYCAMERACLIP_INIT_OFFSET UNITYSDK_OFFSET(0xAD19840)
#define MIHOYO_HYG_PERFORMANCE_PTDOLLYCAMERACLIP_PARSEREALPATH_OFFSET UNITYSDK_OFFSET(0xAD18D00)
#define MIHOYO_HYG_PERFORMANCE_PTDOLLYCAMERACLIP_SKIP_OFFSET UNITYSDK_OFFSET(0xAD19910)
#define MIHOYO_HYG_PERFORMANCE_PTDOLLYCAMERACLIP_START_OFFSET UNITYSDK_OFFSET(0xAD18760)
#define MIHOYO_HYG_PERFORMANCE_PTDOLLYCAMERACLIP_TICKDOLLY_OFFSET UNITYSDK_OFFSET(0xAD19CD0)
#define MIHOYO_HYG_PERFORMANCE_PTDOLLYCAMERACLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xAD1A530)
#define MIHOYO_HYG_PERFORMANCE_PTDOLLYCAMERACLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAD19CC0)
#define MIHOYO_HYG_PERFORMANCE_PTDOLLYCAMERACLIP___IFIXBASEPROXY_INIT_OFFSET UNITYSDK_OFFSET(0xAD19CB0)
#define MIHOYO_HYG_PERFORMANCE_PTDOLLYCAMERACLIP___IFIXBASEPROXY_SKIP_OFFSET UNITYSDK_OFFSET(0xAD19680)
#define MIHOYO_HYG_PERFORMANCE_PTDOLLYCAMERACLIP___IFIXBASEPROXY_START_OFFSET UNITYSDK_OFFSET(0xAD1A520)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTDollyCameraClip_TypeDefinitionIndex = 4972;

	class PTDollyCameraClip : public ::miHoYo::HYG::Performance::PTimelineClipBase
	{
	public:
		::miHoYo::HYG::Performance::PTPositionBase* lookAtTarget; // 0x28
		::UnityEngine::AnimationCurve* lerpCurve; // 0x30
		::UnityEngine::Splines::Spline* runtimeSpline; // 0x38
		::UnityEngine::AnimationCurve* speedCurve; // 0x40
		::Cinemachine::CinemachineVirtualCamera* runtimeVC; // 0x48
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* posList; // 0x50
		::UnityEngine::Vector3 _cachedStartPos; // 0x58
		::System::Boolean blendTransition; // 0x64
		::System::Boolean usePartialUnifyDither; // 0x65
		::System::Boolean _lerpDone; // 0x66
		::System::Boolean lerpCam; // 0x67
		::System::Boolean useWholeDither; // 0x68
		::System::Byte _padding0[0x3];
		::System::Single fov; // 0x6C
		::System::Single pathTime; // 0x70
		::System::Single lerpTime; // 0x74
		::System::Single _pathElapsedTime; // 0x78
		::System::Single transitionTime; // 0x7C
		::UnityEngine::Quaternion _cachedStartRot; // 0x80
		::System::Single lookAtHeightOffset; // 0x90
		::UnityEngine::Vector3 beginPos; // 0x94
		::UnityEngine::Quaternion beginRot; // 0xA0
		::System::Single beginFov; // 0xB0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDOLLYCAMERACLIP__CTOR_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDOLLYCAMERACLIP_START_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Skip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDOLLYCAMERACLIP___IFIXBASEPROXY_SKIP_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDOLLYCAMERACLIP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDOLLYCAMERACLIP_INIT_OFFSET))(this);
		}

		::System::Void Skip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDOLLYCAMERACLIP_SKIP_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDOLLYCAMERACLIP___IFIXBASEPROXY_INIT_OFFSET))(this);
		}

		::UnityEngine::Quaternion CalculateLookAtRotation(::UnityEngine::Vector3 AE916325708EE644)
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDOLLYCAMERACLIP_CALCULATELOOKATROTATION_OFFSET))(this, AE916325708EE644);
		}

		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* ParseRealPath(::System::Collections::Generic::List_1<::UnityEngine::Vector3>* AC12D7755D386CF2, ::UnityEngine::Vector3 AF78CCBDE604A425, ::UnityEngine::Quaternion F4C7D247EFCF8BA4)
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::Vector3>*(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDOLLYCAMERACLIP_PARSEREALPATH_OFFSET))(this, AC12D7755D386CF2, AF78CCBDE604A425, F4C7D247EFCF8BA4);
		}

		::UnityEngine::Splines::Spline* CreateSplineFromPath(::System::Collections::Generic::List_1<::UnityEngine::Vector3>* B5BA48844D79F576)
		{
			return ((::UnityEngine::Splines::Spline*(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDOLLYCAMERACLIP_CREATESPLINEFROMPATH_OFFSET))(this, B5BA48844D79F576);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDOLLYCAMERACLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void TickDolly()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDOLLYCAMERACLIP_TICKDOLLY_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDOLLYCAMERACLIP___IFIXBASEPROXY_START_OFFSET))(this);
		}
	};
}
