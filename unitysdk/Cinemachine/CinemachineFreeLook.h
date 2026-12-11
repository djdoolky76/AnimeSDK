#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cinemachine/AxisState.h"
#include "unitysdk/Cinemachine/AxisState_Recentering.h"
#include "unitysdk/Cinemachine/CameraState.h"
#include "unitysdk/Cinemachine/CinemachineOrbitalTransposer_Heading.h"
#include "unitysdk/Cinemachine/CinemachineTransposer_BindingMode.h"
#include "unitysdk/Cinemachine/CinemachineVirtualCameraBase.h"
#include "unitysdk/Cinemachine/CinemachineVirtualCameraBase_BlendHint.h"
#include "unitysdk/Cinemachine/CinemachineVirtualCameraBase_TransitionParams.h"
#include "unitysdk/Cinemachine/LensSettings.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/Cinemachine/CinemachineFreeLook___c__DisplayClass47_0.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace Cinemachine { class CinemachineBlend; }
namespace Cinemachine { class CinemachineFreeLook_CreateRigDelegate; }
namespace Cinemachine { class CinemachineFreeLook_DestroyRigDelegate; }
namespace Cinemachine { class CinemachineOrbitalTransposer; }
namespace Cinemachine { class CinemachineVirtualCamera; }
namespace Cinemachine { class ICinemachineCamera; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define CINEMACHINE_CINEMACHINEFREELOOK_CALCULATENEWSTATE_OFFSET UNITYSDK_OFFSET(0xD890E90)
#define CINEMACHINE_CINEMACHINEFREELOOK_CREATERIGS_OFFSET UNITYSDK_OFFSET(0xD891B80)
#define CINEMACHINE_CINEMACHINEFREELOOK_DESTROYRIGS_OFFSET UNITYSDK_OFFSET(0xD895B60)
#define CINEMACHINE_CINEMACHINEFREELOOK_FORCECAMERAPOSITION_OFFSET UNITYSDK_OFFSET(0xD894960)
#define CINEMACHINE_CINEMACHINEFREELOOK_GETLOCALPOSITIONFORCAMERAFROMINPUT_OFFSET UNITYSDK_OFFSET(0xD891330)
#define CINEMACHINE_CINEMACHINEFREELOOK_GETRIG_OFFSET UNITYSDK_OFFSET(0xD891050)
#define CINEMACHINE_CINEMACHINEFREELOOK_GETYAXISCLOSESTVALUE_OFFSET UNITYSDK_OFFSET(0xD893880)
#define CINEMACHINE_CINEMACHINEFREELOOK_GETYAXISVALUE_OFFSET UNITYSDK_OFFSET(0xD891020)
#define CINEMACHINE_CINEMACHINEFREELOOK_GET_FOLLOW_OFFSET UNITYSDK_OFFSET(0xD896990)
#define CINEMACHINE_CINEMACHINEFREELOOK_GET_LOOKAT_OFFSET UNITYSDK_OFFSET(0xD896C40)
#define CINEMACHINE_CINEMACHINEFREELOOK_GET_PREVIOUSSTATEISVALID_OFFSET UNITYSDK_OFFSET(0xD894DD0)
#define CINEMACHINE_CINEMACHINEFREELOOK_GET_RIGNAMES_OFFSET UNITYSDK_OFFSET(0xD891AF0)
#define CINEMACHINE_CINEMACHINEFREELOOK_GET_RIGSARECREATED_OFFSET UNITYSDK_OFFSET(0xD893600)
#define CINEMACHINE_CINEMACHINEFREELOOK_GET_STATE_OFFSET UNITYSDK_OFFSET(0xD8963B0)
#define CINEMACHINE_CINEMACHINEFREELOOK_INTERNALUPDATECAMERASTATE_OFFSET UNITYSDK_OFFSET(0xD8930E0)
#define CINEMACHINE_CINEMACHINEFREELOOK_INVALIDATERIGCACHE_OFFSET UNITYSDK_OFFSET(0xD894600)
#define CINEMACHINE_CINEMACHINEFREELOOK_ISLIVECHILD_OFFSET UNITYSDK_OFFSET(0xD894D00)
#define CINEMACHINE_CINEMACHINEFREELOOK_LOCATEEXISTINGRIGS_OFFSET UNITYSDK_OFFSET(0xD895250)
#define CINEMACHINE_CINEMACHINEFREELOOK_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0xD894610)
#define CINEMACHINE_CINEMACHINEFREELOOK_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD8967F0)
#define CINEMACHINE_CINEMACHINEFREELOOK_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD8945D0)
#define CINEMACHINE_CINEMACHINEFREELOOK_ONTARGETOBJECTWARPED_OFFSET UNITYSDK_OFFSET(0xD893620)
#define CINEMACHINE_CINEMACHINEFREELOOK_ONTRANSFORMCHILDRENCHANGED_OFFSET UNITYSDK_OFFSET(0xD8967E0)
#define CINEMACHINE_CINEMACHINEFREELOOK_ONTRANSITIONFROMCAMERA_OFFSET UNITYSDK_OFFSET(0xD8963F0)
#define CINEMACHINE_CINEMACHINEFREELOOK_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0xD8969B0)
#define CINEMACHINE_CINEMACHINEFREELOOK_PUSHSETTINGSTORIGS_OFFSET UNITYSDK_OFFSET(0xD892880)
#define CINEMACHINE_CINEMACHINEFREELOOK_REQUIRESUSERINPUT_OFFSET UNITYSDK_OFFSET(0xD8963E0)
#define CINEMACHINE_CINEMACHINEFREELOOK_RESET_OFFSET UNITYSDK_OFFSET(0xD895B40)
#define CINEMACHINE_CINEMACHINEFREELOOK_SET_FOLLOW_OFFSET UNITYSDK_OFFSET(0xD895B30)
#define CINEMACHINE_CINEMACHINEFREELOOK_SET_LOOKAT_OFFSET UNITYSDK_OFFSET(0xD8969A0)
#define CINEMACHINE_CINEMACHINEFREELOOK_SET_PREVIOUSSTATEISVALID_OFFSET UNITYSDK_OFFSET(0xD893770)
#define CINEMACHINE_CINEMACHINEFREELOOK_STEEPESTDESCENT_OFFSET UNITYSDK_OFFSET(0xD893DD0)
#define CINEMACHINE_CINEMACHINEFREELOOK_UPDATECACHEDSPLINE_OFFSET UNITYSDK_OFFSET(0xD891550)
#define CINEMACHINE_CINEMACHINEFREELOOK_UPDATEINPUTAXISPROVIDER_OFFSET UNITYSDK_OFFSET(0xD894000)
#define CINEMACHINE_CINEMACHINEFREELOOK_UPDATERIGCACHE_OFFSET UNITYSDK_OFFSET(0xD8910B0)
#define CINEMACHINE_CINEMACHINEFREELOOK_UPDATEXAXISHEADING_OFFSET UNITYSDK_OFFSET(0xD894680)
#define CINEMACHINE_CINEMACHINEFREELOOK__CTOR_OFFSET UNITYSDK_OFFSET(0xD894DE0)
#define CINEMACHINE_CINEMACHINEFREELOOK__STEEPESTDESCENT_G__ANGLEFUNCTION_47_0_OFFSET UNITYSDK_OFFSET(0xD894460)
#define CINEMACHINE_CINEMACHINEFREELOOK__STEEPESTDESCENT_G__INITIALGUESS_47_2_OFFSET UNITYSDK_OFFSET(0xD8940D0)
#define CINEMACHINE_CINEMACHINEFREELOOK__STEEPESTDESCENT_G__SLOPEOFANGLEFUNCTION_47_1_OFFSET UNITYSDK_OFFSET(0xD8944C0)

namespace Cinemachine
{
	inline static constexpr unsigned int CinemachineFreeLook_TypeDefinitionIndex = 57114;

	class CinemachineFreeLook : public ::Cinemachine::CinemachineVirtualCameraBase
	{
	public:
		static ::Cinemachine::CinemachineFreeLook_CreateRigDelegate** StaticGet_CreateRigOverride()
		{
			return (::Cinemachine::CinemachineFreeLook_CreateRigDelegate**)Il2CppClass::FromTypeDefinitionIndex(CinemachineFreeLook_TypeDefinitionIndex)->GetStaticField(0x21310, 2);
		}
		static ::Cinemachine::CinemachineFreeLook_DestroyRigDelegate** StaticGet_DestroyRigOverride()
		{
			return (::Cinemachine::CinemachineFreeLook_DestroyRigDelegate**)Il2CppClass::FromTypeDefinitionIndex(CinemachineFreeLook_TypeDefinitionIndex)->GetStaticField(0x21318, 2);
		}
		::UnityEngine::Transform* m_LookAt; // 0xA8
		::UnityEngine::Transform* m_Follow; // 0xB0
		::System::Boolean m_CommonLens; // 0xB8
		::System::Byte _padding0[0x3];
		::Cinemachine::LensSettings m_Lens; // 0xBC
		::Cinemachine::CinemachineVirtualCameraBase_TransitionParams m_Transitions; // 0xF0
		::Cinemachine::CinemachineVirtualCameraBase_BlendHint m_LegacyBlendHint; // 0x100
		::System::Byte _padding1[0x4];
		::Cinemachine::AxisState m_YAxis; // 0x108
		::Cinemachine::AxisState_Recentering m_YAxisRecentering; // 0x178
		::Cinemachine::AxisState m_XAxis; // 0x198
		::Cinemachine::CinemachineOrbitalTransposer_Heading m_Heading; // 0x208
		::Cinemachine::AxisState_Recentering m_RecenterToTargetHeading; // 0x214
		::Cinemachine::CinemachineTransposer_BindingMode m_BindingMode; // 0x234
		::System::Single m_SplineCurvature; // 0x238
		::System::Byte _padding2[0x4];
		::Il2CppArray<::System::Object*>* m_Orbits; // 0x240
		::System::Single m_LegacyHeadingBias; // 0x248
		::System::Boolean mUseLegacyRigDefinitions; // 0x24C
		::System::Boolean mIsDestroyed; // 0x24D
		::System::Byte _padding3[0x2];
		::Cinemachine::CameraState m_State; // 0x250
		::Il2CppArray<::Cinemachine::CinemachineVirtualCamera*>* m_Rigs; // 0x338
		::Il2CppArray<::Cinemachine::CinemachineOrbitalTransposer*>* mOrbitals; // 0x340
		::Cinemachine::CinemachineBlend* mBlendA; // 0x348
		::Cinemachine::CinemachineBlend* mBlendB; // 0x350
		::System::Single m_CachedXAxisHeading; // 0x358
		::System::Int32 m_LastHeadingUpdateFrame; // 0x35C
		::Il2CppArray<::System::Object*>* m_CachedOrbits; // 0x360
		::System::Single m_CachedTension; // 0x368
		::System::Byte _padding4[0x4];
		::Il2CppArray<::UnityEngine::Vector4>* m_CachedKnots; // 0x370
		::Il2CppArray<::UnityEngine::Vector4>* m_CachedCtrl1; // 0x378
		::Il2CppArray<::UnityEngine::Vector4>* m_CachedCtrl2; // 0x380

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFREELOOK__CTOR_OFFSET))(this);
		}

		::Cinemachine::CameraState CalculateNewState(::UnityEngine::Vector3 A7FCCE7403D6C6C0, ::System::Single E137857F053F828C)
		{
			return ((::Cinemachine::CameraState(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFREELOOK_CALCULATENEWSTATE_OFFSET))(this, A7FCCE7403D6C6C0, E137857F053F828C);
		}

		::Cinemachine::CinemachineVirtualCamera* GetRig(::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::Cinemachine::CinemachineVirtualCamera*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFREELOOK_GETRIG_OFFSET))(this, A9C7618D29BF4DC0);
		}

		::UnityEngine::Vector3 GetLocalPositionForCameraFromInput(::System::Single E3528DD04464D710)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFREELOOK_GETLOCALPOSITIONFORCAMERAFROMINPUT_OFFSET))(this, E3528DD04464D710);
		}

		static ::Il2CppArray<::System::String*>* get_RigNames()
		{
			return ((::Il2CppArray<::System::String*>*(*)())((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFREELOOK_GET_RIGNAMES_OFFSET))();
		}

		::Il2CppArray<::Cinemachine::CinemachineVirtualCamera*>* CreateRigs(::Il2CppArray<::Cinemachine::CinemachineVirtualCamera*>* B1D856404709FF2D)
		{
			return ((::Il2CppArray<::Cinemachine::CinemachineVirtualCamera*>*(*)(::PVOID, ::Il2CppArray<::Cinemachine::CinemachineVirtualCamera*>*))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFREELOOK_CREATERIGS_OFFSET))(this, B1D856404709FF2D);
		}

		::System::Void PushSettingsToRigs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFREELOOK_PUSHSETTINGSTORIGS_OFFSET))(this);
		}

		::System::Void InternalUpdateCameraState(::UnityEngine::Vector3 A7FCCE7403D6C6C0, ::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFREELOOK_INTERNALUPDATECAMERASTATE_OFFSET))(this, A7FCCE7403D6C6C0, E137857F053F828C);
		}

		::System::Void OnTargetObjectWarped(::UnityEngine::Transform* A729875DF9D84702, ::UnityEngine::Vector3 A047882B4BBAC1FB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFREELOOK_ONTARGETOBJECTWARPED_OFFSET))(this, A729875DF9D84702, A047882B4BBAC1FB);
		}

		::System::Void set_PreviousStateIsValid(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFREELOOK_SET_PREVIOUSSTATEISVALID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single GetYAxisClosestValue(::UnityEngine::Vector3 AE916325708EE644, ::UnityEngine::Vector3 BDB3D854A5FFD6D7)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFREELOOK_GETYAXISCLOSESTVALUE_OFFSET))(this, AE916325708EE644, BDB3D854A5FFD6D7);
		}

		::System::Void UpdateInputAxisProvider()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFREELOOK_UPDATEINPUTAXISPROVIDER_OFFSET))(this);
		}

		::System::Single SteepestDescent(::UnityEngine::Vector3 A8BF250BE192F3CD)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFREELOOK_STEEPESTDESCENT_OFFSET))(this, A8BF250BE192F3CD);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFREELOOK_ONENABLE_OFFSET))(this);
		}

		::System::Void OnBeforeSerialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFREELOOK_ONBEFORESERIALIZE_OFFSET))(this);
		}

		::System::Single UpdateXAxisHeading(::Cinemachine::CinemachineOrbitalTransposer* E316983843B2AB41, ::System::Single E137857F053F828C, ::UnityEngine::Vector3 BDB3D854A5FFD6D7)
		{
			return ((::System::Single(*)(::PVOID, ::Cinemachine::CinemachineOrbitalTransposer*, ::System::Single, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFREELOOK_UPDATEXAXISHEADING_OFFSET))(this, E316983843B2AB41, E137857F053F828C, BDB3D854A5FFD6D7);
		}

		::System::Single _SteepestDescent_g__AngleFunction_47_0(::System::Single ED98CF975E7FF3B0, ::Cinemachine::CinemachineFreeLook___c__DisplayClass47_0& param_1)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::Cinemachine::CinemachineFreeLook___c__DisplayClass47_0&))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFREELOOK__STEEPESTDESCENT_G__ANGLEFUNCTION_47_0_OFFSET))(this, ED98CF975E7FF3B0, param_1);
		}

		::System::Void UpdateCachedSpline()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFREELOOK_UPDATECACHEDSPLINE_OFFSET))(this);
		}

		::System::Void ForceCameraPosition(::UnityEngine::Vector3 AF78CCBDE604A425, ::UnityEngine::Quaternion F4C7D247EFCF8BA4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFREELOOK_FORCECAMERAPOSITION_OFFSET))(this, AF78CCBDE604A425, F4C7D247EFCF8BA4);
		}

		::System::Boolean IsLiveChild(::Cinemachine::ICinemachineCamera* A563857400C60671, ::System::Boolean B4A0FEE5F91A859E)
		{
			return ((::System::Boolean(*)(::PVOID, ::Cinemachine::ICinemachineCamera*, ::System::Boolean))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFREELOOK_ISLIVECHILD_OFFSET))(this, A563857400C60671, B4A0FEE5F91A859E);
		}

		::System::Boolean get_PreviousStateIsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFREELOOK_GET_PREVIOUSSTATEISVALID_OFFSET))(this);
		}

		::System::Void InvalidateRigCache()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFREELOOK_INVALIDATERIGCACHE_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::Cinemachine::CinemachineVirtualCamera*>* LocateExistingRigs(::System::Boolean F472ADE83928FDF2)
		{
			return ((::System::Collections::Generic::List_1<::Cinemachine::CinemachineVirtualCamera*>*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFREELOOK_LOCATEEXISTINGRIGS_OFFSET))(this, F472ADE83928FDF2);
		}

		::System::Void set_Follow(::UnityEngine::Transform* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFREELOOK_SET_FOLLOW_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFREELOOK_RESET_OFFSET))(this);
		}

		::System::Single GetYAxisValue()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFREELOOK_GETYAXISVALUE_OFFSET))(this);
		}

		::Cinemachine::CameraState get_State()
		{
			return ((::Cinemachine::CameraState(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFREELOOK_GET_STATE_OFFSET))(this);
		}

		::System::Boolean RequiresUserInput()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFREELOOK_REQUIRESUSERINPUT_OFFSET))(this);
		}

		::System::Boolean UpdateRigCache()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFREELOOK_UPDATERIGCACHE_OFFSET))(this);
		}

		::System::Void OnTransitionFromCamera(::Cinemachine::ICinemachineCamera* ED55C0F16625EC47, ::UnityEngine::Vector3 A7FCCE7403D6C6C0, ::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::ICinemachineCamera*, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFREELOOK_ONTRANSITIONFROMCAMERA_OFFSET))(this, ED55C0F16625EC47, A7FCCE7403D6C6C0, E137857F053F828C);
		}

		::System::Void OnTransformChildrenChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFREELOOK_ONTRANSFORMCHILDRENCHANGED_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFREELOOK_ONDESTROY_OFFSET))(this);
		}

		::UnityEngine::Transform* get_Follow()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFREELOOK_GET_FOLLOW_OFFSET))(this);
		}

		::System::Single _SteepestDescent_g__InitialGuess_47_2(::UnityEngine::Vector3 E16028655022FBE1, ::Cinemachine::CinemachineFreeLook___c__DisplayClass47_0& param_1)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3, ::Cinemachine::CinemachineFreeLook___c__DisplayClass47_0&))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFREELOOK__STEEPESTDESCENT_G__INITIALGUESS_47_2_OFFSET))(this, E16028655022FBE1, param_1);
		}

		::System::Boolean get_RigsAreCreated()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFREELOOK_GET_RIGSARECREATED_OFFSET))(this);
		}

		::System::Void set_LookAt(::UnityEngine::Transform* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFREELOOK_SET_LOOKAT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DestroyRigs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFREELOOK_DESTROYRIGS_OFFSET))(this);
		}

		::System::Single _SteepestDescent_g__SlopeOfAngleFunction_47_1(::System::Single ED98CF975E7FF3B0, ::Cinemachine::CinemachineFreeLook___c__DisplayClass47_0& param_1)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::Cinemachine::CinemachineFreeLook___c__DisplayClass47_0&))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFREELOOK__STEEPESTDESCENT_G__SLOPEOFANGLEFUNCTION_47_1_OFFSET))(this, ED98CF975E7FF3B0, param_1);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFREELOOK_ONVALIDATE_OFFSET))(this);
		}

		::UnityEngine::Transform* get_LookAt()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFREELOOK_GET_LOOKAT_OFFSET))(this);
		}
	};
}
