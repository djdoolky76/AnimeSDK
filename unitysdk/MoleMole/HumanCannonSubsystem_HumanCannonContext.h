#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEEIOBKAAEH_HAHODMKAEDG.h"
#include "unitysdk/FGFAEMIDJEF.h"
#include "unitysdk/FKPMGCDGOKI.h"
#include "unitysdk/Foundation/ViewObject/GroupMemberIdentifier.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BCELJLLOAFK;
class BezierCurveRibbon;
class CPFDIMOFDNB;
class DKDEPLEBEDP;
class NPMDJLIFFLE;
class PBFLNLBCCAA;
class PCIAGCBJNDJ;
namespace MoleMole::Config { class AnimatorZoneRotateBone; }
namespace MoleMole::Config { class HumanCannonCameraConfig; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_HUMANCANNONSUBSYSTEM_HUMANCANNONCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1511A400)

namespace MoleMole
{
	inline static constexpr unsigned int HumanCannonSubsystem_HumanCannonContext_TypeDefinitionIndex = 54719;

	class HumanCannonSubsystem_HumanCannonContext : public ::System::Object
	{
	public:
		::PBFLNLBCCAA* Camera; // 0x10
		::System::Action_1<::FKPMGCDGOKI>* OnSettledTargetChanged; // 0x18
		::MoleMole::EntityHandle AimEffect; // 0x20
		::UnityEngine::Transform* MuzzlePoint; // 0x30
		::MoleMole::Config::HumanCannonCameraConfig* DefaultCameraConfig; // 0x38
		::BCELJLLOAFK* InputComponent; // 0x40
		::System::Collections::Generic::List_1<::System::Int32>* OrderedTargets; // 0x48
		::PCIAGCBJNDJ* ProceduralAnimComponent; // 0x50
		::System::Collections::Generic::List_1<::System::Single>* OrderedBearings; // 0x58
		::CPFDIMOFDNB* RotateZoneInfo; // 0x60
		::System::Collections::Generic::List_1<::FKPMGCDGOKI>* Targets; // 0x68
		::FGFAEMIDJEF Settings; // 0x70
		::UnityEngine::Transform* RotateBone; // 0xB0
		::NPMDJLIFFLE* ModelComponent; // 0xB8
		::Il2CppArray<::BezierCurveRibbon*>* AimRibbons; // 0xC0
		::MoleMole::Config::AnimatorZoneRotateBone* PitchZone; // 0xC8
		::DKDEPLEBEDP* AnimatorComponent; // 0xD0
		::CPFDIMOFDNB* PitchZoneInfo; // 0xD8
		::MoleMole::EntityHandle Entity; // 0xE0
		::System::Action_1<::FKPMGCDGOKI>* OnSelectedTargetChanged; // 0xF0
		::MoleMole::Config::AnimatorZoneRotateBone* RotateZone; // 0xF8
		::System::Int32 SelectedOrder; // 0x100
		::System::UInt32 EntityID; // 0x104
		::System::Single GoalAngle; // 0x108
		::UnityEngine::Vector3 AimEnd; // 0x10C
		::System::Single StepCooldown; // 0x118
		::EEEIOBKAAEH_HAHODMKAEDG AimTracking; // 0x11C
		::System::Boolean LandingPointInputEnabled; // 0x12C
		::System::Boolean AimEffectRevealed; // 0x12D
		::System::Boolean AllowWrap; // 0x12E
		::System::Boolean IsInputMuted; // 0x12F
		::System::Int32 SettledOrder; // 0x130
		::UnityEngine::Quaternion FrameBaseLocalRotation; // 0x134
		::System::Single RotateHalfLife; // 0x144
		::Foundation::ViewObject::GroupMemberIdentifier Identifier; // 0x148
		::UnityEngine::Vector3 AimStart; // 0x150
		::System::Boolean IsCameraRotateMuted; // 0x15C
		::System::Boolean AimEffectCreateAttempted; // 0x15D
		::System::Byte _padding0[0x2];
		::System::Int32 ArmedStepSign; // 0x160
		::UnityEngine::Vector3 BaseForward; // 0x164
		::System::UInt32 AimEffectGeneration; // 0x170

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HUMANCANNONSUBSYSTEM_HUMANCANNONCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
