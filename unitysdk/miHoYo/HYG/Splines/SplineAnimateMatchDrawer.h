#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Splines/SplineAnimateMatchDrawer_PositionMode.h"
#include "unitysdk/miHoYo/HYG/Splines/SplineObjectDrawer_RandomOffsetMode.h"
#include "unitysdk/miHoYo/HYG/Splines/SplineObjectDrawer_RotationMode.h"
#include "unitysdk/UnityEngine/Quaternion.h"

namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine::Splines { class Spline; }
namespace UnityEngine::Splines { class SplineContainer; }
namespace miHoYo::HYG::Splines { class SplineObjectDrawer; }

#define MIHOYO_HYG_SPLINES_SPLINEANIMATEMATCHDRAWER_EULERZYX_OFFSET UNITYSDK_OFFSET(0x867EC30)
#define MIHOYO_HYG_SPLINES_SPLINEANIMATEMATCHDRAWER_GETRANDOMPOINTINSPHERE_OFFSET UNITYSDK_OFFSET(0x867E8F0)
#define MIHOYO_HYG_SPLINES_SPLINEANIMATEMATCHDRAWER_GETRANDOMPOINTONSPHERE_OFFSET UNITYSDK_OFFSET(0x867EAB0)
#define MIHOYO_HYG_SPLINES_SPLINEANIMATEMATCHDRAWER_GETRANDOMRINGOFFSET_OFFSET UNITYSDK_OFFSET(0x867C180)
#define MIHOYO_HYG_SPLINES_SPLINEANIMATEMATCHDRAWER_INITSPLINE_OFFSET UNITYSDK_OFFSET(0x867F0D0)
#define MIHOYO_HYG_SPLINES_SPLINEANIMATEMATCHDRAWER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x867F5F0)
#define MIHOYO_HYG_SPLINES_SPLINEANIMATEMATCHDRAWER_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x867F550)
#define MIHOYO_HYG_SPLINES_SPLINEANIMATEMATCHDRAWER_RANDOM_OFFSET UNITYSDK_OFFSET(0x867E770)
#define MIHOYO_HYG_SPLINES_SPLINEANIMATEMATCHDRAWER_RESOLVETIME_OFFSET UNITYSDK_OFFSET(0x867CC90)
#define MIHOYO_HYG_SPLINES_SPLINEANIMATEMATCHDRAWER_UPDATEDIRECTOFFSET_OFFSET UNITYSDK_OFFSET(0x867C470)
#define MIHOYO_HYG_SPLINES_SPLINEANIMATEMATCHDRAWER_UPDATEMATCHINSTANCE_OFFSET UNITYSDK_OFFSET(0x867CDE0)
#define MIHOYO_HYG_SPLINES_SPLINEANIMATEMATCHDRAWER_UPDATE_OFFSET UNITYSDK_OFFSET(0x867F690)
#define MIHOYO_HYG_SPLINES_SPLINEANIMATEMATCHDRAWER_WANGHASH_OFFSET UNITYSDK_OFFSET(0x867F010)
#define MIHOYO_HYG_SPLINES_SPLINEANIMATEMATCHDRAWER_WRAPSPLINESAMPLEU_OFFSET UNITYSDK_OFFSET(0x867C380)
#define MIHOYO_HYG_SPLINES_SPLINEANIMATEMATCHDRAWER__CTOR_OFFSET UNITYSDK_OFFSET(0x867F820)

namespace miHoYo::HYG::Splines
{
	inline static constexpr unsigned int SplineAnimateMatchDrawer_TypeDefinitionIndex = 1849;

	class SplineAnimateMatchDrawer : public ::UnityEngine::MonoBehaviour
	{
	public:
		::miHoYo::HYG::Splines::SplineObjectDrawer* sourceDrawer; // 0x20
		::UnityEngine::Splines::SplineContainer* splineContainer; // 0x28
		::System::Int32 splineNumber; // 0x30
		::miHoYo::HYG::Splines::SplineAnimateMatchDrawer_PositionMode positionMode; // 0x34
		::System::Int32 instanceIndex; // 0x38
		::System::Single normalizedOffset; // 0x3C
		::System::Single speed; // 0x40
		::System::Single seed; // 0x44
		::UnityEngine::Vector2 randomSpeedRange; // 0x48
		::System::Single lengthRange; // 0x50
		::System::Single startPosPower; // 0x54
		::miHoYo::HYG::Splines::SplineObjectDrawer_RotationMode matchRotationMode; // 0x58
		::UnityEngine::Vector3 eulerRotation; // 0x5C
		::UnityEngine::Vector2 randomRotation; // 0x68
		::UnityEngine::Vector2 randomRotationSpeed; // 0x70
		::miHoYo::HYG::Splines::SplineObjectDrawer_RandomOffsetMode matchRandomOffsetMode; // 0x78
		::System::Single randomOffset; // 0x7C
		::System::Single randomInnerOffset; // 0x80
		::System::Single randomOuterOffset; // 0x84
		::UnityEngine::Vector2 randomSizeRange; // 0x88
		::UnityEngine::AnimationCurve* scaleCurve; // 0x90
		::System::Single splineOffset; // 0x98
		::System::Boolean useAwakeTime; // 0x9C
		::System::Boolean applyPosition; // 0x9D
		::System::Boolean applyRotation; // 0x9E
		::System::Boolean applyScale; // 0x9F
		::UnityEngine::Splines::Spline* _spline; // 0xA0
		::UnityEngine::Splines::SplineContainer* _resolvedContainer; // 0xA8
		::System::Single _accumulatedTime; // 0xB0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEANIMATEMATCHDRAWER__CTOR_OFFSET))(this);
		}

		static ::UnityEngine::Vector3 GetRandomRingOffset(::System::Single B5A0EA7A5F9F4908, ::System::Single EA22924C70403BEB, ::System::Single B04BEE20E165D649, ::System::Single EC1E9363D8E86967, ::UnityEngine::Vector3 BDB3D854A5FFD6D7, ::UnityEngine::Vector3 EE5C8537E55DE083)
		{
			return ((::UnityEngine::Vector3(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEANIMATEMATCHDRAWER_GETRANDOMRINGOFFSET_OFFSET))(B5A0EA7A5F9F4908, EA22924C70403BEB, B04BEE20E165D649, EC1E9363D8E86967, BDB3D854A5FFD6D7, EE5C8537E55DE083);
		}

		static ::System::Single WrapSplineSampleU(::System::Single B5A0EA7A5F9F4908, ::System::Boolean E89C1E19820CF60F)
		{
			return ((::System::Single(*)(::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEANIMATEMATCHDRAWER_WRAPSPLINESAMPLEU_OFFSET))(B5A0EA7A5F9F4908, E89C1E19820CF60F);
		}

		::System::Void UpdateDirectOffset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEANIMATEMATCHDRAWER_UPDATEDIRECTOFFSET_OFFSET))(this);
		}

		::System::Void UpdateMatchInstance()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEANIMATEMATCHDRAWER_UPDATEMATCHINSTANCE_OFFSET))(this);
		}

		static ::System::UInt32 WangHash(::System::UInt32 F6BDF3851264A20F)
		{
			return ((::System::UInt32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEANIMATEMATCHDRAWER_WANGHASH_OFFSET))(F6BDF3851264A20F);
		}

		::System::Void InitSpline()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEANIMATEMATCHDRAWER_INITSPLINE_OFFSET))(this);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEANIMATEMATCHDRAWER_ONVALIDATE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEANIMATEMATCHDRAWER_ONENABLE_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEANIMATEMATCHDRAWER_UPDATE_OFFSET))(this);
		}

		static ::System::Single Random(::System::UInt32 F6BDF3851264A20F)
		{
			return ((::System::Single(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEANIMATEMATCHDRAWER_RANDOM_OFFSET))(F6BDF3851264A20F);
		}

		static ::UnityEngine::Vector3 GetRandomPointInSphere(::System::Single B5A0EA7A5F9F4908, ::System::Single EA22924C70403BEB, ::System::Single FA30CB9475971A48)
		{
			return ((::UnityEngine::Vector3(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEANIMATEMATCHDRAWER_GETRANDOMPOINTINSPHERE_OFFSET))(B5A0EA7A5F9F4908, EA22924C70403BEB, FA30CB9475971A48);
		}

		static ::UnityEngine::Quaternion EulerZYX(::UnityEngine::Vector3 E63E0EA99FD87E52)
		{
			return ((::UnityEngine::Quaternion(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEANIMATEMATCHDRAWER_EULERZYX_OFFSET))(E63E0EA99FD87E52);
		}

		static ::UnityEngine::Vector3 GetRandomPointOnSphere(::System::Single B5A0EA7A5F9F4908, ::System::Single EA22924C70403BEB)
		{
			return ((::UnityEngine::Vector3(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEANIMATEMATCHDRAWER_GETRANDOMPOINTONSPHERE_OFFSET))(B5A0EA7A5F9F4908, EA22924C70403BEB);
		}

		::System::Single ResolveTime(::System::Boolean A878791A440584B3)
		{
			return ((::System::Single(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPLINES_SPLINEANIMATEMATCHDRAWER_RESOLVETIME_OFFSET))(this, A878791A440584B3);
		}
	};
}
