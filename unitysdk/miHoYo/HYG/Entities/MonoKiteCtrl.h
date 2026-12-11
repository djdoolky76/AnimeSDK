#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/MonoKiteState.h"

namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class LineRenderer; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::Entities { class MonoKiteCtrlSimple; }

#define MIHOYO_HYG_ENTITIES_MONOKITECTRL_ADD_KITERAISECOMPLETE_OFFSET UNITYSDK_OFFSET(0xA9CA910)
#define MIHOYO_HYG_ENTITIES_MONOKITECTRL_AWAKE_OFFSET UNITYSDK_OFFSET(0xA9CB110)
#define MIHOYO_HYG_ENTITIES_MONOKITECTRL_CLEAR_OFFSET UNITYSDK_OFFSET(0xA9C9C60)
#define MIHOYO_HYG_ENTITIES_MONOKITECTRL_ENDBACK_OFFSET UNITYSDK_OFFSET(0xA9CBF30)
#define MIHOYO_HYG_ENTITIES_MONOKITECTRL_ENDRISE_OFFSET UNITYSDK_OFFSET(0xA9CC000)
#define MIHOYO_HYG_ENTITIES_MONOKITECTRL_GET_STATE_OFFSET UNITYSDK_OFFSET(0xA9CB040)
#define MIHOYO_HYG_ENTITIES_MONOKITECTRL_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xA9CC0D0)
#define MIHOYO_HYG_ENTITIES_MONOKITECTRL_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xA9C9BC0)
#define MIHOYO_HYG_ENTITIES_MONOKITECTRL_ONENABLE_OFFSET UNITYSDK_OFFSET(0xA9CB050)
#define MIHOYO_HYG_ENTITIES_MONOKITECTRL_PAUSEFLY_OFFSET UNITYSDK_OFFSET(0xA9CAE00)
#define MIHOYO_HYG_ENTITIES_MONOKITECTRL_REMOVE_KITERAISECOMPLETE_OFFSET UNITYSDK_OFFSET(0xA9CA7E0)
#define MIHOYO_HYG_ENTITIES_MONOKITECTRL_RESUMEFLY_OFFSET UNITYSDK_OFFSET(0xA9CCDA0)
#define MIHOYO_HYG_ENTITIES_MONOKITECTRL_SETENABLEHOLDOBJ_OFFSET UNITYSDK_OFFSET(0xA9C9680)
#define MIHOYO_HYG_ENTITIES_MONOKITECTRL_SETENABLEKITEMODEL_OFFSET UNITYSDK_OFFSET(0xA9C9940)
#define MIHOYO_HYG_ENTITIES_MONOKITECTRL_SETENABLEKITE_OFFSET UNITYSDK_OFFSET(0xA9CA2C0)
#define MIHOYO_HYG_ENTITIES_MONOKITECTRL_SETENABLEROPE_OFFSET UNITYSDK_OFFSET(0xA9C9540)
#define MIHOYO_HYG_ENTITIES_MONOKITECTRL_SETKITECTRL_OFFSET UNITYSDK_OFFSET(0xA9C9830)
#define MIHOYO_HYG_ENTITIES_MONOKITECTRL_SETSCORE_OFFSET UNITYSDK_OFFSET(0xA9CAA40)
#define MIHOYO_HYG_ENTITIES_MONOKITECTRL_SHOWROPE_OFFSET UNITYSDK_OFFSET(0xA9C9490)
#define MIHOYO_HYG_ENTITIES_MONOKITECTRL_STARTBACK_OFFSET UNITYSDK_OFFSET(0xA9CCE40)
#define MIHOYO_HYG_ENTITIES_MONOKITECTRL_STARTFLYKITE_OFFSET UNITYSDK_OFFSET(0xA9C9D70)
#define MIHOYO_HYG_ENTITIES_MONOKITECTRL_TESTBACKANIMANDPOINT_OFFSET UNITYSDK_OFFSET(0xA9CB5F0)
#define MIHOYO_HYG_ENTITIES_MONOKITECTRL_TESTSTARTANIMANDPOINT_OFFSET UNITYSDK_OFFSET(0xA9CBA90)
#define MIHOYO_HYG_ENTITIES_MONOKITECTRL__CTOR_OFFSET UNITYSDK_OFFSET(0xA9CAEA0)
#define MIHOYO_HYG_ENTITIES_MONOKITECTRL__LATEUPDATE_G__CALCKITEPOSITION_50_0_OFFSET UNITYSDK_OFFSET(0xA9CA470)
#define MIHOYO_HYG_ENTITIES_MONOKITECTRL__LATEUPDATE_G__CALCSWINGOFFSET_50_1_OFFSET UNITYSDK_OFFSET(0xA9CA600)
#define MIHOYO_HYG_ENTITIES_MONOKITECTRL__LATEUPDATE_G__DRAWLINE_50_2_OFFSET UNITYSDK_OFFSET(0xA9C9A80)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int MonoKiteCtrl_TypeDefinitionIndex = 466;

	class MonoKiteCtrl : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Single* StaticGet_GlobalWindDirection()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(MonoKiteCtrl_TypeDefinitionIndex)->GetStaticField(0x6968, 1);
		}
		::UnityEngine::Transform* KiteTransform; // 0x20
		::UnityEngine::Transform* HoldObjTransform; // 0x28
		::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* kiteMeshs; // 0x30
		::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* holdObjMeshs; // 0x38
		::UnityEngine::LineRenderer* lineRenderer; // 0x40
		::UnityEngine::Vector3 DefaultOffset; // 0x48
		::System::Single acc; // 0x54
		::System::Single MaxSpeed; // 0x58
		::System::Single VerRate; // 0x5C
		::System::Single HorRate; // 0x60
		::System::Single MaxScore; // 0x64
		::UnityEngine::Vector2 HorLimitZone; // 0x68
		::UnityEngine::Vector2 VerLimitZone; // 0x70
		::System::Single HorSmoothTime; // 0x78
		::System::Single VerSmoothTime; // 0x7C
		::System::Single _horSmoothSpeed; // 0x80
		::System::Single _verSmoothSpeed; // 0x84
		::System::Single SwingAngle; // 0x88
		::System::Single SwingT; // 0x8C
		::System::Single _swingTime; // 0x90
		::System::Single _swingWeight; // 0x94
		::System::Action_1<::System::Boolean>* _KiteRaiseComplete; // 0x98
		::System::Single BackDuration; // 0xA0
		::UnityEngine::Vector3 BackOffset; // 0xA4
		::System::Boolean _init; // 0xB0
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::Entities::MonoKiteState _state; // 0xB4
		::System::Single _currScore; // 0xB8
		::System::Boolean _inRaise; // 0xBC
		::System::Byte _padding1[0x3];
		::UnityEngine::Vector3 _kiteFollowOffset; // 0xC0
		::UnityEngine::Vector3 _kiteCurrOffset; // 0xCC
		::UnityEngine::Quaternion _kiteInitRotation; // 0xD8
		::miHoYo::HYG::Entities::Entity _player; // 0xE8
		::UnityEngine::Vector3 _lastRightHandPos; // 0xF8
		::UnityEngine::Vector3 _kiteBackStartPos; // 0x104
		::UnityEngine::Vector3 _kiteBackEndPos; // 0x110
		::System::Single _backTimer; // 0x11C
		::UnityEngine::Vector3 _kiteTargetOffset; // 0x120
		::UnityEngine::Vector3 _lastKitPosition; // 0x12C
		::System::Single _currSpeed; // 0x138
		::System::Boolean _enableRope; // 0x13C
		::System::Byte _padding2[0x3];
		::miHoYo::HYG::Entities::MonoKiteCtrlSimple* _kiteModelCtrl; // 0x140

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MONOKITECTRL__CTOR_OFFSET))(this);
		}

		::System::Void ShowRope(::System::Boolean B2496B24590517C5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MONOKITECTRL_SHOWROPE_OFFSET))(this, B2496B24590517C5);
		}

		::System::Void SetKiteCtrl(::miHoYo::HYG::Entities::MonoKiteCtrlSimple* F9EE649CC84E572B, ::miHoYo::HYG::Entities::Entity B0D84616760C8C7A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::MonoKiteCtrlSimple*, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MONOKITECTRL_SETKITECTRL_OFFSET))(this, F9EE649CC84E572B, B0D84616760C8C7A);
		}

		::System::Void _LateUpdate_g__DrawLine_50_2(::UnityEngine::Vector3 B7AE6717DF8D0848)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MONOKITECTRL__LATEUPDATE_G__DRAWLINE_50_2_OFFSET))(this, B7AE6717DF8D0848);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MONOKITECTRL_ONDISABLE_OFFSET))(this);
		}

		::System::Void StartFlyKite()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MONOKITECTRL_STARTFLYKITE_OFFSET))(this);
		}

		::System::Void _LateUpdate_g__CalcKitePosition_50_0(::UnityEngine::Vector3 EDCF07CD3B12EE06)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MONOKITECTRL__LATEUPDATE_G__CALCKITEPOSITION_50_0_OFFSET))(this, EDCF07CD3B12EE06);
		}

		::System::Void remove_KiteRaiseComplete(::System::Action_1<::System::Boolean>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MONOKITECTRL_REMOVE_KITERAISECOMPLETE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void add_KiteRaiseComplete(::System::Action_1<::System::Boolean>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MONOKITECTRL_ADD_KITERAISECOMPLETE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetScore(::System::Single E73BCB5740857E1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MONOKITECTRL_SETSCORE_OFFSET))(this, E73BCB5740857E1A);
		}

		::System::Void SetEnableKiteModel(::System::Boolean B2496B24590517C5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MONOKITECTRL_SETENABLEKITEMODEL_OFFSET))(this, B2496B24590517C5);
		}

		::System::Void PauseFly()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MONOKITECTRL_PAUSEFLY_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::MonoKiteState get_State()
		{
			return ((::miHoYo::HYG::Entities::MonoKiteState(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MONOKITECTRL_GET_STATE_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MONOKITECTRL_CLEAR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MONOKITECTRL_ONENABLE_OFFSET))(this);
		}

		::System::Void SetEnableKite(::System::Boolean B2496B24590517C5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MONOKITECTRL_SETENABLEKITE_OFFSET))(this, B2496B24590517C5);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MONOKITECTRL_AWAKE_OFFSET))(this);
		}

		::System::Void SetEnableHoldObj(::System::Boolean B2496B24590517C5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MONOKITECTRL_SETENABLEHOLDOBJ_OFFSET))(this, B2496B24590517C5);
		}

		::System::Void TestBackAnimAndPoint()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MONOKITECTRL_TESTBACKANIMANDPOINT_OFFSET))(this);
		}

		::UnityEngine::Vector3 _LateUpdate_g__CalcSwingOffset_50_1(::UnityEngine::Vector3 E98DF407115C18BB)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MONOKITECTRL__LATEUPDATE_G__CALCSWINGOFFSET_50_1_OFFSET))(this, E98DF407115C18BB);
		}

		::System::Void TestStartAnimAndPoint()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MONOKITECTRL_TESTSTARTANIMANDPOINT_OFFSET))(this);
		}

		::System::Void EndBack()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MONOKITECTRL_ENDBACK_OFFSET))(this);
		}

		::System::Void EndRise()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MONOKITECTRL_ENDRISE_OFFSET))(this);
		}

		::System::Void SetEnableRope(::System::Boolean B2496B24590517C5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MONOKITECTRL_SETENABLEROPE_OFFSET))(this, B2496B24590517C5);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MONOKITECTRL_LATEUPDATE_OFFSET))(this);
		}

		::System::Void ResumeFly()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MONOKITECTRL_RESUMEFLY_OFFSET))(this);
		}

		::System::Void StartBack()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MONOKITECTRL_STARTBACK_OFFSET))(this);
		}
	};
}
