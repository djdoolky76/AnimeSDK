#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOAHCMEODGH.h"
#include "unitysdk/DFMOFMCIHCA.h"
#include "unitysdk/DIEGAAMGKAL.h"
#include "unitysdk/EPCDLFEDCBH.h"
#include "unitysdk/GHOKILHHDOA.h"
#include "unitysdk/JJOALIODGFN.h"
#include "unitysdk/LGNEKJEPOJI.h"
#include "unitysdk/MoleMole/Config/ConfigAnimationCurve.h"
#include "unitysdk/MoleMole/Config/ConfigViewObjectTraitBase.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/FMJFLFLMPKC.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"
#include "unitysdk/Foundation/ViewObject/EntityBuildContext.h"

class LCNOKPIKJGM;
class LODKMMPEDHL;
class MLPHJKCMKPO;
namespace MoleMole::Battle { class CurveMoveComponent_Config; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_CONFIGSPLINEMOVETRAIT_BUILDENTITYCOMPONENT_OFFSET UNITYSDK_OFFSET(0x1D4EC0F0)
#define MOLEMOLE_CONFIG_CONFIGSPLINEMOVETRAIT_CLONE_OFFSET UNITYSDK_OFFSET(0x1D4E6B50)
#define MOLEMOLE_CONFIG_CONFIGSPLINEMOVETRAIT_CREATECONFIG_OFFSET UNITYSDK_OFFSET(0x1D4ECA40)
#define MOLEMOLE_CONFIG_CONFIGSPLINEMOVETRAIT_CREATEDYNAMICTRIGGERCONFIG_OFFSET UNITYSDK_OFFSET(0x1D4ECBF0)
#define MOLEMOLE_CONFIG_CONFIGSPLINEMOVETRAIT_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x1D4E6C50)
#define MOLEMOLE_CONFIG_CONFIGSPLINEMOVETRAIT_FOREACHREFTYPEMEMBER_OFFSET UNITYSDK_OFFSET(0x1D4E6A10)
#define MOLEMOLE_CONFIG_CONFIGSPLINEMOVETRAIT_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D4EB2F0)
#define MOLEMOLE_CONFIG_CONFIGSPLINEMOVETRAIT_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1D4E8200)
#define MOLEMOLE_CONFIG_CONFIGSPLINEMOVETRAIT_GENERATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x1D4EC050)
#define MOLEMOLE_CONFIG_CONFIGSPLINEMOVETRAIT_GETHASHNUM_OFFSET UNITYSDK_OFFSET(0x1D4E6C40)
#define MOLEMOLE_CONFIG_CONFIGSPLINEMOVETRAIT_INTERNALFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D4EB350)
#define MOLEMOLE_CONFIG_CONFIGSPLINEMOVETRAIT_INTERNALFROMFLX_OFFSET UNITYSDK_OFFSET(0x1D4E8280)
#define MOLEMOLE_CONFIG_CONFIGSPLINEMOVETRAIT_PARSEFROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D4EBEC0)
#define MOLEMOLE_CONFIG_CONFIGSPLINEMOVETRAIT_PARSEFROMFLX_OFFSET UNITYSDK_OFFSET(0x1D4EB1B0)
#define MOLEMOLE_CONFIG_CONFIGSPLINEMOVETRAIT__CTOR_OFFSET UNITYSDK_OFFSET(0x1D4ECC70)
#define MOLEMOLE_CONFIG_CONFIGSPLINEMOVETRAIT___BASE_EXPOSEMEMBER_OFFSET UNITYSDK_OFFSET(0x1D4ECC80)
#define MOLEMOLE_CONFIG_CONFIGSPLINEMOVETRAIT___BASE_GENERATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x1D4ECC90)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigSplineMoveTrait_TypeDefinitionIndex = 54380;

	class ConfigSplineMoveTrait : public ::MoleMole::Config::ConfigViewObjectTraitBase
	{
	public:
		::System::String* DefaultSplineName; // 0x18
		::EPCDLFEDCBH SplineSpace; // 0x20
		::BOAHCMEODGH SplineMoveMode; // 0x24
		::JJOALIODGFN SplineMoveSpeedMode; // 0x28
		::GHOKILHHDOA SplineRotateMode; // 0x2C
		::System::Single Speed; // 0x30
		::System::Single SpeedUpAcc; // 0x34
		::System::Single SpeedDownAcc; // 0x38
		::System::Byte _padding0[0x4];
		::MoleMole::Config::ConfigAnimationCurve SpeedCurve; // 0x40
		::System::Single SpeedCurveTime; // 0x50
		::DIEGAAMGKAL OrientationMode; // 0x54
		::LGNEKJEPOJI OrientationAxis; // 0x58
		::System::Boolean enableCurvyRotationPitchRange; // 0x5C
		::System::Byte _padding1[0x3];
		::UnityEngine::Vector2 curvyRotationPitchRange; // 0x60
		::System::Collections::Generic::List_1<::System::String*>* AutoAttachMarkNode; // 0x68
		::System::Boolean UseLogicMove; // 0x70
		::System::Boolean UseCache; // 0x71
		::System::Boolean NeedPauseWhenWipeOut; // 0x72
		::System::Byte _padding2[0x1];
		::DFMOFMCIHCA MoveDirection; // 0x74
		::UnityEngine::Vector3 PositionOffset; // 0x78
		::System::Boolean EnableAttachRotationMotion; // 0x84
		::System::Boolean AdjustMassCenter; // 0x85
		::System::Boolean SetRotationInst; // 0x86
		::System::Byte _padding3[0x1];
		::System::String* CustomPivotPoint; // 0x88
		::System::String* startMoveSoundEvent; // 0x90
		::System::String* stopMoveSoundEvent; // 0x98
		::System::Boolean setMoveBackSound; // 0xA0
		::System::Byte _padding4[0x7];
		::System::String* startMoveBackSoundEvent; // 0xA8
		::System::String* stopMoveBackSoundEvent; // 0xB0
		::System::Boolean muteSound; // 0xB8
		::System::Byte _padding5[0x7];
		::System::String* EntityAttachCollider; // 0xC0
		::System::String* OutCollider; // 0xC8
		::System::String* MidCollider; // 0xD0
		::System::String* InCollider; // 0xD8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSPLINEMOVETRAIT__CTOR_OFFSET))(this);
		}

		::System::Void ForeachRefTypeMember(::System::Action_1<::System::Object*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSPLINEMOVETRAIT_FOREACHREFTYPEMEMBER_OFFSET))(this, callback);
		}

		::MoleMole::Config::ConfigViewObjectTraitBase* Clone()
		{
			return ((::MoleMole::Config::ConfigViewObjectTraitBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSPLINEMOVETRAIT_CLONE_OFFSET))(this);
		}

		::System::Int32 GetHashNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSPLINEMOVETRAIT_GETHASHNUM_OFFSET))(this);
		}

		::System::Void ExposeMember(::MLPHJKCMKPO* processor, ::System::String* prefix)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSPLINEMOVETRAIT_EXPOSEMEMBER_OFFSET))(this, processor, prefix);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSPLINEMOVETRAIT_FROMFLX_OFFSET))(this, node);
		}

		::System::Boolean InternalFromFlx(::FlexBuffers::FlxMap node)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSPLINEMOVETRAIT_INTERNALFROMFLX_OFFSET))(this, node);
		}

		static ::MoleMole::Config::ConfigSplineMoveTrait* ParseFromFlx(::FlexBuffers::FlxValue node)
		{
			return ((::MoleMole::Config::ConfigSplineMoveTrait*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSPLINEMOVETRAIT_PARSEFROMFLX_OFFSET))(node);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSPLINEMOVETRAIT_FROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		::System::Boolean InternalFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSPLINEMOVETRAIT_INTERNALFROMBINARY_OFFSET))(this, byteArray, threadFlag);
		}

		static ::MoleMole::Config::ConfigSplineMoveTrait* ParseFromBinary(::LODKMMPEDHL* byteArray, ::System::Int32 threadFlag)
		{
			return ((::MoleMole::Config::ConfigSplineMoveTrait*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSPLINEMOVETRAIT_PARSEFROMBINARY_OFFSET))(byteArray, threadFlag);
		}

		::System::Boolean GenerateComponent(::LCNOKPIKJGM* buildContext)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSPLINEMOVETRAIT_GENERATECOMPONENT_OFFSET))(this, buildContext);
		}

		::System::Boolean BuildEntityComponent(::Foundation::ViewObject::EntityBuildContext& buildContext)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::EntityBuildContext&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSPLINEMOVETRAIT_BUILDENTITYCOMPONENT_OFFSET))(this, buildContext);
		}

		::FMJFLFLMPKC CreateDynamicTriggerConfig()
		{
			return ((::FMJFLFLMPKC(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSPLINEMOVETRAIT_CREATEDYNAMICTRIGGERCONFIG_OFFSET))(this);
		}

		::MoleMole::Battle::CurveMoveComponent_Config* CreateConfig()
		{
			return ((::MoleMole::Battle::CurveMoveComponent_Config*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSPLINEMOVETRAIT_CREATECONFIG_OFFSET))(this);
		}

		::System::Void __base_ExposeMember(::MLPHJKCMKPO* P0, ::System::String* P1)
		{
			return ((::System::Void(*)(::PVOID, ::MLPHJKCMKPO*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSPLINEMOVETRAIT___BASE_EXPOSEMEMBER_OFFSET))(this, P0, P1);
		}

		::System::Boolean __base_GenerateComponent(::LCNOKPIKJGM* P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSPLINEMOVETRAIT___BASE_GENERATECOMPONENT_OFFSET))(this, P0);
		}
	};
}
