#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HDDMPAIIGAF.h"
#include "unitysdk/MoleMole/Config/ConfigMovement.h"
#include "unitysdk/PNLAMJIHNGF.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class EEDKBBELBEL;
class HGLAOCIPGAH;
class LODKMMPEDHL;
class NPMDJLIFFLE;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigPosRot; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class AnimationCurve; }

#define MOLEMOLE_CONFIG_CONFIGMOVEMENTCURVEFOLLOW_BUILDAXES_OFFSET UNITYSDK_OFFSET(0x1D4DACF0)
#define MOLEMOLE_CONFIG_CONFIGMOVEMENTCURVEFOLLOW_CLONE_OFFSET UNITYSDK_OFFSET(0x1D4DB6C0)
#define MOLEMOLE_CONFIG_CONFIGMOVEMENTCURVEFOLLOW_FOREACHREFTYPEMEMBER_OFFSET UNITYSDK_OFFSET(0x1D4DB630)
#define MOLEMOLE_CONFIG_CONFIGMOVEMENTCURVEFOLLOW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D4DCB10)
#define MOLEMOLE_CONFIG_CONFIGMOVEMENTCURVEFOLLOW_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1D4DB7D0)
#define MOLEMOLE_CONFIG_CONFIGMOVEMENTCURVEFOLLOW_GETHASHNUM_OFFSET UNITYSDK_OFFSET(0x1D4DB7C0)
#define MOLEMOLE_CONFIG_CONFIGMOVEMENTCURVEFOLLOW_INTERNALFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D4DCB70)
#define MOLEMOLE_CONFIG_CONFIGMOVEMENTCURVEFOLLOW_INTERNALFROMFLX_OFFSET UNITYSDK_OFFSET(0x1D4DB850)
#define MOLEMOLE_CONFIG_CONFIGMOVEMENTCURVEFOLLOW_PARSEFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D4DD020)
#define MOLEMOLE_CONFIG_CONFIGMOVEMENTCURVEFOLLOW_PARSEFROMFLX_OFFSET UNITYSDK_OFFSET(0x1D4DC9B0)
#define MOLEMOLE_CONFIG_CONFIGMOVEMENTCURVEFOLLOW_PROCESSRIGIDBODY_OFFSET UNITYSDK_OFFSET(0x1D4DAF40)
#define MOLEMOLE_CONFIG_CONFIGMOVEMENTCURVEFOLLOW_RESOLVETARGETPOS_OFFSET UNITYSDK_OFFSET(0x1D4DAA20)
#define MOLEMOLE_CONFIG_CONFIGMOVEMENTCURVEFOLLOW_SETUPLOGICMOVEMENT_OFFSET UNITYSDK_OFFSET(0x1D4DA500)
#define MOLEMOLE_CONFIG_CONFIGMOVEMENTCURVEFOLLOW__CTOR_OFFSET UNITYSDK_OFFSET(0x1D4DA4B0)
#define MOLEMOLE_CONFIG_CONFIGMOVEMENTCURVEFOLLOW___BASE_SETUPLOGICMOVEMENT_OFFSET UNITYSDK_OFFSET(0x1D4DD1D0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigMovementCurveFollow_TypeDefinitionIndex = 53169;

	class ConfigMovementCurveFollow : public ::MoleMole::Config::ConfigMovement
	{
	public:
		::UnityEngine::AnimationCurve* VelocityCurveZ; // 0x38
		::UnityEngine::AnimationCurve* VelocityCurveX; // 0x40
		::MoleMole::Config::ConfigPosRot* TargetPosRot; // 0x48
		::UnityEngine::AnimationCurve* VelocityCurveY; // 0x50
		::UnityEngine::Vector3 DefaultOffset; // 0x58
		::System::Boolean ReachTargetStop; // 0x64
		::System::Byte _padding0[0x3];
		::HDDMPAIIGAF UpAxisType; // 0x68
		::PNLAMJIHNGF TargetUpdateMode; // 0x6C
		::UnityEngine::Vector3 Acceleration; // 0x70
		::System::Single ScaleRatio; // 0x7C
		::UnityEngine::Vector3 InitVelocity; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMOVEMENTCURVEFOLLOW__CTOR_OFFSET))(this);
		}

		::System::Void SetupLogicMovement(::HGLAOCIPGAH* movementComponent, ::MoleMole::Battle::Entity* other, ::MoleMole::Battle::Entity* caster, ::EEDKBBELBEL* instancedAbility)
		{
			return ((::System::Void(*)(::PVOID, ::HGLAOCIPGAH*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::EEDKBBELBEL*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMOVEMENTCURVEFOLLOW_SETUPLOGICMOVEMENT_OFFSET))(this, movementComponent, other, caster, instancedAbility);
		}

		::System::Void ProcessRigidbody(::NPMDJLIFFLE* modelComponent, ::HGLAOCIPGAH* movementComponent, ::System::Single deltaTime, ::System::Single timeScale, ::EEDKBBELBEL* instancedAbility)
		{
			return ((::System::Void(*)(::PVOID, ::NPMDJLIFFLE*, ::HGLAOCIPGAH*, ::System::Single, ::System::Single, ::EEDKBBELBEL*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMOVEMENTCURVEFOLLOW_PROCESSRIGIDBODY_OFFSET))(this, modelComponent, movementComponent, deltaTime, timeScale, instancedAbility);
		}

		::UnityEngine::Vector3 ResolveTargetPos(::NPMDJLIFFLE* modelComponent, ::HGLAOCIPGAH* movementComponent, ::MoleMole::Battle::Entity* caster, ::MoleMole::Battle::Entity* other, ::EEDKBBELBEL* instancedAbility)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::NPMDJLIFFLE*, ::HGLAOCIPGAH*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::EEDKBBELBEL*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMOVEMENTCURVEFOLLOW_RESOLVETARGETPOS_OFFSET))(this, modelComponent, movementComponent, caster, other, instancedAbility);
		}

		::System::Void BuildAxes(::NPMDJLIFFLE* modelComponent, ::UnityEngine::Vector3 forward, ::UnityEngine::Vector3& up, ::UnityEngine::Vector3& right)
		{
			return ((::System::Void(*)(::PVOID, ::NPMDJLIFFLE*, ::UnityEngine::Vector3, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMOVEMENTCURVEFOLLOW_BUILDAXES_OFFSET))(this, modelComponent, forward, up, right);
		}

		::System::Void ForeachRefTypeMember(::System::Action_1<::System::Object*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMOVEMENTCURVEFOLLOW_FOREACHREFTYPEMEMBER_OFFSET))(this, callback);
		}

		::MoleMole::Config::ConfigMovement* Clone()
		{
			return ((::MoleMole::Config::ConfigMovement*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMOVEMENTCURVEFOLLOW_CLONE_OFFSET))(this);
		}

		::System::Int32 GetHashNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMOVEMENTCURVEFOLLOW_GETHASHNUM_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMOVEMENTCURVEFOLLOW_FROMFLX_OFFSET))(this, node);
		}

		::System::Boolean InternalFromFlx(::FlexBuffers::FlxMap node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMOVEMENTCURVEFOLLOW_INTERNALFROMFLX_OFFSET))(this, node);
		}

		static ::MoleMole::Config::ConfigMovementCurveFollow* ParseFromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::MoleMole::Config::ConfigMovementCurveFollow*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMOVEMENTCURVEFOLLOW_PARSEFROMFLX_OFFSET))(node);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMOVEMENTCURVEFOLLOW_FROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean InternalFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMOVEMENTCURVEFOLLOW_INTERNALFROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		static ::MoleMole::Config::ConfigMovementCurveFollow* ParseFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::MoleMole::Config::ConfigMovementCurveFollow*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMOVEMENTCURVEFOLLOW_PARSEFROMBINARY_OFFSET))(byteArray, threadFlag);
		}

		::System::Void __base_SetupLogicMovement(::HGLAOCIPGAH* P0, ::MoleMole::Battle::Entity* P1, ::MoleMole::Battle::Entity* P2, ::EEDKBBELBEL* P3)
		{
			return ((::System::Void(*)(::PVOID, ::HGLAOCIPGAH*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::EEDKBBELBEL*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMOVEMENTCURVEFOLLOW___BASE_SETUPLOGICMOVEMENT_OFFSET))(this, P0, P1, P2, P3);
		}
	};
}
