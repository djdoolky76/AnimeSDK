#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BehaviorDesigner/Runtime/Tasks/ContinuesTickAction.h"
#include "unitysdk/BehaviorDesigner/Runtime/Tasks/TaskStatus.h"
#include "unitysdk/MoleMole/Config/BaseMoveType.h"
#include "unitysdk/MoleMole/Config/Boolean.h"
#include "unitysdk/MoleMole/AIMoveTargetType.h"
#include "unitysdk/MoleMole/BaseMove_AIMoveTargetState.h"
#include "unitysdk/MoleMole/BaseMove_AroundAxis.h"
#include "unitysdk/MoleMole/BaseMove_AroundUpdateMode.h"
#include "unitysdk/MoleMole/BaseMove_EAroundMoveMode.h"
#include "unitysdk/MoleMole/BaseMove_MoveDirectionMode.h"
#include "unitysdk/MoleMole/BaseMove_TypeOfAngleCheck.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/GGDFJOBIIIC.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Vector2.h"

class BCELJLLOAFK;
class DKDEPLEBEDP;
class FHDIMDAKGBK;
class GFGLPJPJPHG;
class GHABGNEMJHA;
class GKAEAGMDGPL;
class HHNMCKBIJAE;
class MFGAHCEBGLE;
class MKPBONFLAJL;
class MLIENBJJJCM;
class MNAAEEIBKEJ;
class NPMDJLIFFLE;
namespace BehaviorDesigner::Runtime { class SharedBool; }
namespace BehaviorDesigner::Runtime { class SharedFloat; }
namespace BehaviorDesigner::Runtime { class SharedString; }
namespace BehaviorDesigner::Runtime { class SharedVariable; }
namespace BehaviorDesigner::Runtime { class SharedVector3; }
namespace MoleMole { class AnimatorBlendData; }
namespace MoleMole { class AnimatorBlendGroup; }
namespace MoleMole { class AnimatorClipBlendData; }
namespace MoleMole { class SharedGameEntity; }
namespace MoleMole { class SkillCharacterScriptConfig; }
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_BASEMOVE_ALLOCATECONTINUESTICKTASK_OFFSET UNITYSDK_OFFSET(0x13629BD0)
#define MOLEMOLE_BASEMOVE_CALCULATEPATHINNAVMESH_OFFSET UNITYSDK_OFFSET(0x1362D150)
#define MOLEMOLE_BASEMOVE_CANMOVE_OFFSET UNITYSDK_OFFSET(0x1362A1E0)
#define MOLEMOLE_BASEMOVE_CHECKHITTEDSTATE_1_OFFSET UNITYSDK_OFFSET(0x1362D270)
#define MOLEMOLE_BASEMOVE_CHECKHITTEDSTATE_OFFSET UNITYSDK_OFFSET(0x13633720)
#define MOLEMOLE_BASEMOVE_CLEARLERPPARAMETER_OFFSET UNITYSDK_OFFSET(0x13630120)
#define MOLEMOLE_BASEMOVE_CORRECTDIRECTION_OFFSET UNITYSDK_OFFSET(0x13631C10)
#define MOLEMOLE_BASEMOVE_CUSTOMLERPANGLE_OFFSET UNITYSDK_OFFSET(0x13632B40)
#define MOLEMOLE_BASEMOVE_CUSTOMLERP_OFFSET UNITYSDK_OFFSET(0x13632DC0)
#define MOLEMOLE_BASEMOVE_DEALLOCATECONTINUESTICKTASK_OFFSET UNITYSDK_OFFSET(0x13630190)
#define MOLEMOLE_BASEMOVE_GETAITARGETPOS_OFFSET UNITYSDK_OFFSET(0x13630BC0)
#define MOLEMOLE_BASEMOVE_GETANGLE360_OFFSET UNITYSDK_OFFSET(0x13631FD0)
#define MOLEMOLE_BASEMOVE_GETANGLEXY_OFFSET UNITYSDK_OFFSET(0x136329A0)
#define MOLEMOLE_BASEMOVE_GETAROUNDTARGETPOS_OFFSET UNITYSDK_OFFSET(0x13632EF0)
#define MOLEMOLE_BASEMOVE_GETBLENDDATA_OFFSET UNITYSDK_OFFSET(0x136321C0)
#define MOLEMOLE_BASEMOVE_GETHITTEDDIRECTION_OFFSET UNITYSDK_OFFSET(0x1362E5D0)
#define MOLEMOLE_BASEMOVE_GETMIRRORANGLE_OFFSET UNITYSDK_OFFSET(0x1362D3B0)
#define MOLEMOLE_BASEMOVE_GETNEARESTDIRECTION_OFFSET UNITYSDK_OFFSET(0x13632A40)
#define MOLEMOLE_BASEMOVE_GETSELFFORWARD_OFFSET UNITYSDK_OFFSET(0x136303B0)
#define MOLEMOLE_BASEMOVE_GETSELFRIGHT_OFFSET UNITYSDK_OFFSET(0x136307D0)
#define MOLEMOLE_BASEMOVE_GETTARGETENTITY_OFFSET UNITYSDK_OFFSET(0x13630280)
#define MOLEMOLE_BASEMOVE_GETTARGET_OFFSET UNITYSDK_OFFSET(0x13630330)
#define MOLEMOLE_BASEMOVE_ISFREESTYLE_OFFSET UNITYSDK_OFFSET(0x1362CFA0)
#define MOLEMOLE_BASEMOVE_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x13627D50)
#define MOLEMOLE_BASEMOVE_ONEND_OFFSET UNITYSDK_OFFSET(0x13630000)
#define MOLEMOLE_BASEMOVE_ONSTART_OFFSET UNITYSDK_OFFSET(0x13628880)
#define MOLEMOLE_BASEMOVE_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x1362A3C0)
#define MOLEMOLE_BASEMOVE_SETAROUNDTARGETRANGEANDANGLE_OFFSET UNITYSDK_OFFSET(0x13629100)
#define MOLEMOLE_BASEMOVE_SETBLENDDATA_OFFSET UNITYSDK_OFFSET(0x13629970)
#define MOLEMOLE_BASEMOVE_TARGETDIRECTIONPOSTPROCESS_OFFSET UNITYSDK_OFFSET(0x1362D430)
#define MOLEMOLE_BASEMOVE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x13633D30)
#define MOLEMOLE_BASEMOVE_UPDATEAROUNDTARGETPOS_OFFSET UNITYSDK_OFFSET(0x13629640)
#define MOLEMOLE_BASEMOVE_UPDATELERPPARAMETER_OFFSET UNITYSDK_OFFSET(0x1362F930)
#define MOLEMOLE_BASEMOVE__CTOR_OFFSET UNITYSDK_OFFSET(0x13634340)
#define MOLEMOLE_BASEMOVE__GETAROUNDTARGETPOS_G__RANDOMPOS_143_0_OFFSET UNITYSDK_OFFSET(0x13633690)
#define MOLEMOLE_BASEMOVE___BASE_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x13634540)
#define MOLEMOLE_BASEMOVE___BASE_ONEND_OFFSET UNITYSDK_OFFSET(0x136345D0)
#define MOLEMOLE_BASEMOVE___BASE_ONSTART_OFFSET UNITYSDK_OFFSET(0x13634660)
#define MOLEMOLE_BASEMOVE___BASE_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x136346F0)
#define MOLEMOLE_BASEMOVE___BASE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x13634780)

namespace MoleMole
{
	inline static constexpr unsigned int BaseMove_TypeDefinitionIndex = 89654;

	class BaseMove : public ::BehaviorDesigner::Runtime::Tasks::ContinuesTickAction
	{
	public:
		::BehaviorDesigner::Runtime::SharedString* selfForwardAttachPoint; // 0x58
		::BehaviorDesigner::Runtime::SharedBool* bSkipNearPoint; // 0x60
		::BehaviorDesigner::Runtime::SharedString* targetAttachPoint; // 0x68
		::BehaviorDesigner::Runtime::SharedFloat* AroundAngleMin; // 0x70
		::System::String* AsideVerticalCurveKey; // 0x78
		::System::String* TargetAngleCurve; // 0x80
		::BehaviorDesigner::Runtime::SharedFloat* AroundRange; // 0x88
		::DKDEPLEBEDP* animCharacter; // 0x90
		::BehaviorDesigner::Runtime::SharedVariable* steerLengthVar; // 0x98
		::GFGLPJPJPHG* navmeshAgentComponent; // 0xA0
		::BehaviorDesigner::Runtime::SharedFloat* minDistanceNegtive; // 0xA8
		::MoleMole::Battle::Entity* ownerEntity; // 0xB0
		::System::String* SavePointTargetCustomKey; // 0xB8
		::MFGAHCEBGLE* characterData; // 0xC0
		::GHABGNEMJHA* aiComponent; // 0xC8
		::MoleMole::SharedGameEntity* SharedOwnerEntity; // 0xD0
		::BehaviorDesigner::Runtime::SharedFloat* CollisionCheckWidth; // 0xD8
		::BehaviorDesigner::Runtime::SharedFloat* moveTime; // 0xE0
		::NPMDJLIFFLE* characterModel; // 0xE8
		::BehaviorDesigner::Runtime::SharedFloat* SteerMinThinkTime; // 0xF0
		::BehaviorDesigner::Runtime::SharedBool* ApplyAvoidObstacle; // 0xF8
		::BehaviorDesigner::Runtime::SharedString* TargetSavePointName; // 0x100
		::BehaviorDesigner::Runtime::SharedString* targetFloorPoint; // 0x108
		::BCELJLLOAFK* inputComp; // 0x110
		::BehaviorDesigner::Runtime::SharedVector3* OverrideBornPos; // 0x118
		::MoleMole::AnimatorBlendData* _blendData; // 0x120
		::BehaviorDesigner::Runtime::SharedFloat* AroundAngleMax; // 0x128
		::BehaviorDesigner::Runtime::SharedString* targetGroupPoint; // 0x130
		::GKAEAGMDGPL* baseMoveTask; // 0x138
		::BehaviorDesigner::Runtime::SharedString* targetAnchorName; // 0x140
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* _recheckcheckStartPos; // 0x148
		::UnityEngine::Transform* _selfForwardPoint; // 0x150
		::BehaviorDesigner::Runtime::SharedFloat* SkipPointDistance; // 0x158
		::MLIENBJJJCM* levelaiComponent; // 0x160
		::System::String* AsideHorizontalCurveKey; // 0x168
		::BehaviorDesigner::Runtime::SharedVariable* steerVar; // 0x170
		::MKPBONFLAJL* attackTargetComponent; // 0x178
		::MNAAEEIBKEJ* steerComponent; // 0x180
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* calculatePath; // 0x188
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* _checkStartPos; // 0x190
		::BehaviorDesigner::Runtime::SharedFloat* minDistance; // 0x198
		::BehaviorDesigner::Runtime::SharedFloat* maxDistance; // 0x1A0
		::MoleMole::SkillCharacterScriptConfig* config; // 0x1A8
		::HHNMCKBIJAE* characterMovement; // 0x1B0
		::FHDIMDAKGBK* characterBattle; // 0x1B8
		::BehaviorDesigner::Runtime::SharedBool* AroundFaceToAttackTarget; // 0x1C0
		::BehaviorDesigner::Runtime::SharedFloat* AroundRangeMax; // 0x1C8
		::BehaviorDesigner::Runtime::SharedFloat* minDistancePositive; // 0x1D0
		::BehaviorDesigner::Runtime::SharedFloat* HitCheckRadius; // 0x1D8
		::BehaviorDesigner::Runtime::SharedFloat* AroundRangeMin; // 0x1E0
		::BehaviorDesigner::Runtime::SharedVariable* canIdleVar; // 0x1E8
		::BehaviorDesigner::Runtime::SharedFloat* SteerMaxThinkTime; // 0x1F0
		::System::Single angleOffsetB; // 0x1F8
		::BehaviorDesigner::Runtime::Tasks::TaskStatus reachMoveTimeRst; // 0x1FC
		::UnityEngine::RaycastHit _hitInfo; // 0x200
		::MoleMole::BaseMove_AroundUpdateMode AroundMode; // 0x234
		::MoleMole::Config::Boolean IgnoreTimeScale; // 0x238
		::System::Int32 _slotIndex; // 0x23C
		::System::Single _currentLerp; // 0x240
		::System::Single _asideTimer; // 0x244
		::BehaviorDesigner::Runtime::Tasks::TaskStatus reachMaxRst; // 0x248
		::UnityEngine::Vector3 lastVect; // 0x24C
		::System::Single _selectTargetDir; // 0x258
		::MoleMole::BaseMove_MoveDirectionMode directionMode; // 0x25C
		::System::Single _followCheckTimer; // 0x260
		::BehaviorDesigner::Runtime::Tasks::TaskStatus reachMinRst; // 0x264
		::System::Single AroundDirRefreshMaxDistance; // 0x268
		::System::Single _currentLerpK; // 0x26C
		::MoleMole::BaseMove_TypeOfAngleCheck TypeOfChecking; // 0x270
		::MoleMole::BaseMove_AroundAxis Axis; // 0x274
		::UnityEngine::Vector3 _lastForce; // 0x278
		::System::Single _lerpAngle; // 0x284
		::UnityEngine::Vector3 TargetSourceVec; // 0x288
		::System::Single AngleMin; // 0x294
		::System::Single _fixMinDistance; // 0x298
		::BehaviorDesigner::Runtime::Tasks::TaskStatus ExitAngleRst; // 0x29C
		::System::Single AngleMax; // 0x2A0
		::MoleMole::BaseMove_EAroundMoveMode AroundMoveMode; // 0x2A4
		::System::Int32 _moveType; // 0x2A8
		::MoleMole::Config::BaseMoveType MoveType; // 0x2AC
		::System::Single _targetDistance; // 0x2B0
		::System::Single angleOffsetA; // 0x2B4
		::System::Boolean _targetDirLocked; // 0x2B8
		::System::Boolean ApplyAngleExitCheck; // 0x2B9
		::System::Boolean IsOverrideBornPos; // 0x2BA
		::System::Boolean applyMoveTime; // 0x2BB
		::System::Boolean _isHitted; // 0x2BC
		::System::Boolean TestSteerMode; // 0x2BD
		::System::Boolean TestSteerLog; // 0x2BE
		::System::Byte _padding0[0x1];
		::System::Single _curTargetAngle; // 0x2C0
		::MoleMole::AIMoveTargetType type; // 0x2C4
		::System::Single RandomAroundAngle; // 0x2C8
		::UnityEngine::Vector3 _checkBefore; // 0x2CC
		::System::Single _freeTimer; // 0x2D8
		::UnityEngine::Vector3 AroundTargetPos; // 0x2DC
		::System::Single _idleThinkTimer; // 0x2E8
		::UnityEngine::LayerMask _collisionLayerMask; // 0x2EC
		::System::Single _moveTimer; // 0x2F0
		::UnityEngine::Vector3 _slotTargetPos; // 0x2F4
		::System::Single TestSteerAngle; // 0x300
		::System::Single _lastAngle; // 0x304
		::System::Boolean _isBlendMoving; // 0x308
		::System::Boolean IsSymmetry; // 0x309
		::System::Boolean applyMinDistanceRange; // 0x30A
		::System::Boolean IsTargetAngleCurveMirror; // 0x30B
		::System::Single randomCurveMirror; // 0x30C
		::MoleMole::BaseMove_AIMoveTargetState _moveState; // 0x310
		::System::Single AroundDirRefreshInterval; // 0x314
		::System::Single RandomAroundRange; // 0x318

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BASEMOVE__CTOR_OFFSET))(this);
		}

		::System::Void OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BASEMOVE_ONAWAKE_OFFSET))(this);
		}

		::System::Void OnStart()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BASEMOVE_ONSTART_OFFSET))(this);
		}

		::System::Boolean CanMove()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BASEMOVE_CANMOVE_OFFSET))(this);
		}

		::BehaviorDesigner::Runtime::Tasks::TaskStatus OnUpdate()
		{
			return ((::BehaviorDesigner::Runtime::Tasks::TaskStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BASEMOVE_ONUPDATE_OFFSET))(this);
		}

		::System::Void OnEnd()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BASEMOVE_ONEND_OFFSET))(this);
		}

		::System::Void AllocateContinuesTickTask()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BASEMOVE_ALLOCATECONTINUESTICKTASK_OFFSET))(this);
		}

		::System::Void DeAllocateContinuesTickTask()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BASEMOVE_DEALLOCATECONTINUESTICKTASK_OFFSET))(this);
		}

		::MoleMole::Battle::Entity* GetTargetEntity()
		{
			return ((::MoleMole::Battle::Entity*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BASEMOVE_GETTARGETENTITY_OFFSET))(this);
		}

		::GGDFJOBIIIC GetTarget()
		{
			return ((::GGDFJOBIIIC(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BASEMOVE_GETTARGET_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetSelfForward()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BASEMOVE_GETSELFFORWARD_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetSelfRight()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BASEMOVE_GETSELFRIGHT_OFFSET))(this);
		}

		::System::ValueTuple_2<::UnityEngine::Vector3, ::UnityEngine::Vector3> GetAITargetPos()
		{
			return ((::System::ValueTuple_2<::UnityEngine::Vector3, ::UnityEngine::Vector3>(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BASEMOVE_GETAITARGETPOS_OFFSET))(this);
		}

		::System::Boolean IsFreeStyle()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BASEMOVE_ISFREESTYLE_OFFSET))(this);
		}

		::System::Void SetBlendData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BASEMOVE_SETBLENDDATA_OFFSET))(this);
		}

		::System::Boolean TargetDirectionPostProcess(::UnityEngine::Vector3& targetDir)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MOLEMOLE_BASEMOVE_TARGETDIRECTIONPOSTPROCESS_OFFSET))(this, targetDir);
		}

		::System::Void GetNearestDirection(::UnityEngine::Vector3 source, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* dirs, ::System::Int32& matchValue)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Int32&))((::PBYTE)hIl2Cpp + MOLEMOLE_BASEMOVE_GETNEARESTDIRECTION_OFFSET))(this, source, dirs, matchValue);
		}

		::UnityEngine::Vector3 CorrectDirection(::UnityEngine::Vector3 source, ::System::Boolean& res)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::System::Boolean&))((::PBYTE)hIl2Cpp + MOLEMOLE_BASEMOVE_CORRECTDIRECTION_OFFSET))(this, source, res);
		}

		::System::Void ClearLerpParameter(::System::Boolean clearLerp)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_BASEMOVE_CLEARLERPPARAMETER_OFFSET))(this, clearLerp);
		}

		::UnityEngine::Vector2 GetAngleXY(::System::Single angle)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_BASEMOVE_GETANGLEXY_OFFSET))(this, angle);
		}

		::System::Single GetAngle360(::UnityEngine::Vector3 force, ::UnityEngine::Vector3 forward)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_BASEMOVE_GETANGLE360_OFFSET))(this, force, forward);
		}

		::MoleMole::AnimatorBlendGroup* GetBlendData(::System::Single& angle, ::MoleMole::AnimatorClipBlendData*& data1, ::MoleMole::AnimatorClipBlendData*& data2)
		{
			return ((::MoleMole::AnimatorBlendGroup*(*)(::PVOID, ::System::Single&, ::MoleMole::AnimatorClipBlendData*&, ::MoleMole::AnimatorClipBlendData*&))((::PBYTE)hIl2Cpp + MOLEMOLE_BASEMOVE_GETBLENDDATA_OFFSET))(this, angle, data1, data2);
		}

		::System::Void UpdateLerpParameter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BASEMOVE_UPDATELERPPARAMETER_OFFSET))(this);
		}

		::System::Single CustomLerpAngle(::System::Single currentAngle, ::System::Single targetAngle, ::System::Single t)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_BASEMOVE_CUSTOMLERPANGLE_OFFSET))(this, currentAngle, targetAngle, t);
		}

		::System::Single CustomLerp(::System::Single currentValue, ::System::Single targetValue, ::System::Single t)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_BASEMOVE_CUSTOMLERP_OFFSET))(this, currentValue, targetValue, t);
		}

		::System::Void CalculatePathInNavmesh(::UnityEngine::Vector3& targetPos)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MOLEMOLE_BASEMOVE_CALCULATEPATHINNAVMESH_OFFSET))(this, targetPos);
		}

		::System::Boolean GetHittedDirection(::MoleMole::Battle::Entity* sourceElf, ::UnityEngine::Vector3 forward, ::System::Boolean check, ::UnityEngine::Vector3& newForward)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*, ::UnityEngine::Vector3, ::System::Boolean, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MOLEMOLE_BASEMOVE_GETHITTEDDIRECTION_OFFSET))(this, sourceElf, forward, check, newForward);
		}

		::System::Void UpdateAroundTargetPos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BASEMOVE_UPDATEAROUNDTARGETPOS_OFFSET))(this);
		}

		::System::Void SetAroundTargetRangeAndAngle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BASEMOVE_SETAROUNDTARGETRANGEANDANGLE_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetAroundTargetPos(::UnityEngine::Vector3 targetPos)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_BASEMOVE_GETAROUNDTARGETPOS_OFFSET))(this, targetPos);
		}

		::System::Single GetMirrorAngle(::System::Single angle)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_BASEMOVE_GETMIRRORANGLE_OFFSET))(this, angle);
		}

		::System::Boolean CheckHittedState(::MoleMole::Battle::Entity* sourceElf, ::UnityEngine::Vector3 forward)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_BASEMOVE_CHECKHITTEDSTATE_OFFSET))(this, sourceElf, forward);
		}

		::System::Boolean CheckHittedState_1(::MoleMole::Battle::Entity* sourceElf)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_BASEMOVE_CHECKHITTEDSTATE_1_OFFSET))(this, sourceElf);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BASEMOVE_TOSTRING_OFFSET))(this);
		}

		static ::UnityEngine::Vector3 _GetAroundTargetPos_g__RandomPos_143_0(::System::Single targetRange, ::UnityEngine::Vector3 pos)
		{
			return ((::UnityEngine::Vector3(*)(::System::Single, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_BASEMOVE__GETAROUNDTARGETPOS_G__RANDOMPOS_143_0_OFFSET))(targetRange, pos);
		}

		::System::Void __base_OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BASEMOVE___BASE_ONAWAKE_OFFSET))(this);
		}

		::System::Void __base_OnEnd()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BASEMOVE___BASE_ONEND_OFFSET))(this);
		}

		::System::Void __base_OnStart()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BASEMOVE___BASE_ONSTART_OFFSET))(this);
		}

		::BehaviorDesigner::Runtime::Tasks::TaskStatus __base_OnUpdate()
		{
			return ((::BehaviorDesigner::Runtime::Tasks::TaskStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BASEMOVE___BASE_ONUPDATE_OFFSET))(this);
		}

		::System::String* __base_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BASEMOVE___BASE_TOSTRING_OFFSET))(this);
		}
	};
}
