#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/MonoAdvancedTrail_LineAlignment.h"
#include "unitysdk/MoleMole/MonoAdvancedTrail_NoiseType.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Gradient; }
namespace UnityEngine { class LineRenderer; }

#define MOLEMOLE_MONOADVANCEDTRAIL_APPLYPERLINNOISEV2_OFFSET UNITYSDK_OFFSET(0xA810980)
#define MOLEMOLE_MONOADVANCEDTRAIL_APPLYPERLINNOISE_OFFSET UNITYSDK_OFFSET(0xA810680)
#define MOLEMOLE_MONOADVANCEDTRAIL_APPROXIMATELY_OFFSET UNITYSDK_OFFSET(0xA8121B0)
#define MOLEMOLE_MONOADVANCEDTRAIL_AWAKE_OFFSET UNITYSDK_OFFSET(0xA812800)
#define MOLEMOLE_MONOADVANCEDTRAIL_CALCULATEPOINTONCURVE_OFFSET UNITYSDK_OFFSET(0xA812DD0)
#define MOLEMOLE_MONOADVANCEDTRAIL_DORESET_OFFSET UNITYSDK_OFFSET(0xA811AB0)
#define MOLEMOLE_MONOADVANCEDTRAIL_DOSUBDIVISION_OFFSET UNITYSDK_OFFSET(0xA8112B0)
#define MOLEMOLE_MONOADVANCEDTRAIL_FIXEDSTEPUPDATE_OFFSET UNITYSDK_OFFSET(0xA8118F0)
#define MOLEMOLE_MONOADVANCEDTRAIL_GET_FIXEDLIFETIME_OFFSET UNITYSDK_OFFSET(0xA80FF70)
#define MOLEMOLE_MONOADVANCEDTRAIL_GET_FIXEDTICKSTEP_OFFSET UNITYSDK_OFFSET(0xA811DA0)
#define MOLEMOLE_MONOADVANCEDTRAIL_GET_FIXSTEPDELTATIME_OFFSET UNITYSDK_OFFSET(0xA811DC0)
#define MOLEMOLE_MONOADVANCEDTRAIL_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xA811E20)
#define MOLEMOLE_MONOADVANCEDTRAIL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xA813470)
#define MOLEMOLE_MONOADVANCEDTRAIL_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xA812760)
#define MOLEMOLE_MONOADVANCEDTRAIL_ONENABLE_OFFSET UNITYSDK_OFFSET(0xA8124F0)
#define MOLEMOLE_MONOADVANCEDTRAIL_ONREGISTERGAMEOBJECTLIGHTWEIGHTACTIVATE_OFFSET UNITYSDK_OFFSET(0xA8123B0)
#define MOLEMOLE_MONOADVANCEDTRAIL_ONREGISTERGAMEOBJECTLIGHTWEIGHTDEACTIVATE_OFFSET UNITYSDK_OFFSET(0xA8129F0)
#define MOLEMOLE_MONOADVANCEDTRAIL_POINTSTOTEMPLIST_OFFSET UNITYSDK_OFFSET(0xA810020)
#define MOLEMOLE_MONOADVANCEDTRAIL_RECORDRANDOMVALUE_OFFSET UNITYSDK_OFFSET(0xA812590)
#define MOLEMOLE_MONOADVANCEDTRAIL_REMOVEOUTDATEDPOINTS_OFFSET UNITYSDK_OFFSET(0xA80FB10)
#define MOLEMOLE_MONOADVANCEDTRAIL_SINWAVE_OFFSET UNITYSDK_OFFSET(0xA810E50)
#define MOLEMOLE_MONOADVANCEDTRAIL_START_OFFSET UNITYSDK_OFFSET(0xA8126C0)
#define MOLEMOLE_MONOADVANCEDTRAIL_TRYADDOFFSET_OFFSET UNITYSDK_OFFSET(0xA810370)
#define MOLEMOLE_MONOADVANCEDTRAIL_TRYGETRANDOMVALUE_OFFSET UNITYSDK_OFFSET(0xA812030)
#define MOLEMOLE_MONOADVANCEDTRAIL_UPDATEALPHA_OFFSET UNITYSDK_OFFSET(0xA811600)
#define MOLEMOLE_MONOADVANCEDTRAIL_UPDATEPOINTS_1_OFFSET UNITYSDK_OFFSET(0xA811ED0)
#define MOLEMOLE_MONOADVANCEDTRAIL_UPDATEPOINTS_OFFSET UNITYSDK_OFFSET(0xA80EBC0)
#define MOLEMOLE_MONOADVANCEDTRAIL_UPDATE_OFFSET UNITYSDK_OFFSET(0xA812940)
#define MOLEMOLE_MONOADVANCEDTRAIL__CCTOR_OFFSET UNITYSDK_OFFSET(0xA812330)
#define MOLEMOLE_MONOADVANCEDTRAIL__CTOR_OFFSET UNITYSDK_OFFSET(0xA812B30)

namespace MoleMole
{
	inline static constexpr unsigned int MonoAdvancedTrail_TypeDefinitionIndex = 3087;

	class MonoAdvancedTrail : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Vector3>** StaticGet__randomValueCache()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Vector3>**)Il2CppClass::FromTypeDefinitionIndex(MonoAdvancedTrail_TypeDefinitionIndex)->GetStaticField(0xA920, 2);
		}
		static ::System::Single* StaticGet_TIME_PASSED_THRESHOLD()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(MonoAdvancedTrail_TypeDefinitionIndex)->GetStaticField(0x76FC, 1);
		}
		::MoleMole::MonoAdvancedTrail_LineAlignment Trailmode; // 0x20
		::System::Single LifeTime; // 0x24
		::System::Single Length; // 0x28
		::System::Single MaxLength; // 0x2C
		::System::Single Stiffness; // 0x30
		::System::Single Gravity; // 0x34
		::System::Int32 VerticalSegment; // 0x38
		::System::UInt32 _fixedTickRate; // 0x3C
		::System::Boolean unlockFrame; // 0x40
		::System::Boolean _updatePointInLateTick; // 0x41
		::System::Byte _padding0[0x2];
		::System::UInt32 SmoothFactor; // 0x44
		::System::Boolean useOffset; // 0x48
		::System::Byte _padding1[0x3];
		::MoleMole::MonoAdvancedTrail_NoiseType type; // 0x4C
		::UnityEngine::Vector3 noise; // 0x50
		::System::Single frequency; // 0x5C
		::System::Single scale; // 0x60
		::System::Byte _padding2[0x4];
		::UnityEngine::AnimationCurve* NoiseCurve; // 0x68
		::System::Int32 RandomSeed; // 0x70
		::UnityEngine::Vector2 offsetMultiplier; // 0x74
		::System::Byte _padding3[0x4];
		::UnityEngine::AnimationCurve* offsetXCurve; // 0x80
		::UnityEngine::AnimationCurve* offsetYCurve; // 0x88
		::System::Boolean modifyAlpha; // 0x90
		::System::Byte _padding4[0x7];
		::UnityEngine::Gradient* color; // 0x98
		::UnityEngine::AnimationCurve* alphaCurve; // 0xA0
		::System::Single _timePassed; // 0xA8
		::System::Byte _padding5[0x4];
		::UnityEngine::LineRenderer* _lineRenderer; // 0xB0
		::System::Collections::Generic::List_1<::System::Object*>* _points; // 0xB8
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* _tempListForSmoothCurve; // 0xC0
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* _tempListForSubDivision; // 0xC8
		::System::Single _fixStepDeltaTime; // 0xD0
		::System::Single fpsMultiper; // 0xD4
		::System::Single fpsMultiperPV; // 0xD8
		::System::Single currentLength; // 0xDC

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_MONOADVANCEDTRAIL__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOADVANCEDTRAIL__CTOR_OFFSET))(this);
		}

		::System::Void UpdatePoints(::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOADVANCEDTRAIL_UPDATEPOINTS_OFFSET))(this, E137857F053F828C);
		}

		::System::Void FixedStepUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOADVANCEDTRAIL_FIXEDSTEPUPDATE_OFFSET))(this);
		}

		::System::Single get_fixedlifetime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOADVANCEDTRAIL_GET_FIXEDLIFETIME_OFFSET))(this);
		}

		::System::Void UpdateAlpha()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOADVANCEDTRAIL_UPDATEALPHA_OFFSET))(this);
		}

		::UnityEngine::Vector3 SinWave(::UnityEngine::Vector3 F9EF1CDB5AE4F0DF, ::System::Single B3EF09B628A4BDCF)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOADVANCEDTRAIL_SINWAVE_OFFSET))(this, F9EF1CDB5AE4F0DF, B3EF09B628A4BDCF);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOADVANCEDTRAIL_LATEUPDATE_OFFSET))(this);
		}

		::System::Boolean TryGetRandomValue(::UnityEngine::Vector3& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOADVANCEDTRAIL_TRYGETRANDOMVALUE_OFFSET))(this, EA4F97DD668BF1E6);
		}

		static ::System::Boolean Approximately(::UnityEngine::Vector3 AF78CCBDE604A425, ::UnityEngine::Vector3 A729875DF9D84702)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOADVANCEDTRAIL_APPROXIMATELY_OFFSET))(AF78CCBDE604A425, A729875DF9D84702);
		}

		::System::Single get_fixStepDeltaTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOADVANCEDTRAIL_GET_FIXSTEPDELTATIME_OFFSET))(this);
		}

		::System::Void OnRegisterGameObjectLightweightActivate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOADVANCEDTRAIL_ONREGISTERGAMEOBJECTLIGHTWEIGHTACTIVATE_OFFSET))(this);
		}

		::System::Single get_fixedTickStep()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOADVANCEDTRAIL_GET_FIXEDTICKSTEP_OFFSET))(this);
		}

		::System::Void RecordRandomValue()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOADVANCEDTRAIL_RECORDRANDOMVALUE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOADVANCEDTRAIL_ONENABLE_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOADVANCEDTRAIL_START_OFFSET))(this);
		}

		::System::Void UpdatePoints_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOADVANCEDTRAIL_UPDATEPOINTS_1_OFFSET))(this);
		}

		::System::Void DoReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOADVANCEDTRAIL_DORESET_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOADVANCEDTRAIL_ONDISABLE_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOADVANCEDTRAIL_AWAKE_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOADVANCEDTRAIL_UPDATE_OFFSET))(this);
		}

		::System::Void PointsToTempList()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOADVANCEDTRAIL_POINTSTOTEMPLIST_OFFSET))(this);
		}

		::UnityEngine::Vector3 ApplyPerlinNoise(::UnityEngine::Vector3 F9EF1CDB5AE4F0DF, ::System::Single B3EF09B628A4BDCF)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOADVANCEDTRAIL_APPLYPERLINNOISE_OFFSET))(this, F9EF1CDB5AE4F0DF, B3EF09B628A4BDCF);
		}

		::UnityEngine::Vector3 ApplyPerlinNoiseV2(::UnityEngine::Vector3 F9EF1CDB5AE4F0DF, ::System::Single B3EF09B628A4BDCF)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOADVANCEDTRAIL_APPLYPERLINNOISEV2_OFFSET))(this, F9EF1CDB5AE4F0DF, B3EF09B628A4BDCF);
		}

		::System::Void OnRegisterGameObjectLightweightDeactivate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOADVANCEDTRAIL_ONREGISTERGAMEOBJECTLIGHTWEIGHTDEACTIVATE_OFFSET))(this);
		}

		::UnityEngine::Vector3 TryAddOffset(::UnityEngine::Vector3 F9EF1CDB5AE4F0DF, ::System::Single B3EF09B628A4BDCF)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOADVANCEDTRAIL_TRYADDOFFSET_OFFSET))(this, F9EF1CDB5AE4F0DF, B3EF09B628A4BDCF);
		}

		::UnityEngine::Vector3 CalculatePointOnCurve(::System::Single E3528DD04464D710)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOADVANCEDTRAIL_CALCULATEPOINTONCURVE_OFFSET))(this, E3528DD04464D710);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOADVANCEDTRAIL_ONDESTROY_OFFSET))(this);
		}

		::System::Void RemoveOutdatedPoints(::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOADVANCEDTRAIL_REMOVEOUTDATEDPOINTS_OFFSET))(this, E137857F053F828C);
		}

		::System::Void DoSubdivision()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOADVANCEDTRAIL_DOSUBDIVISION_OFFSET))(this);
		}
	};
}
