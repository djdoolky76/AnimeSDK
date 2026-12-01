#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/AnimatorStateInfo.h"

class DKDEPLEBEDP;
class FHDIMDAKGBK;
class HHNMCKBIJAE;
class MFGAHCEBGLE;
class NPMDJLIFFLE;
class ONMFAOFKABP;
namespace MoleMole { class CharacterScriptConfig; }
namespace MoleMole::Battle { class Entity; }
namespace UnityEngine { class Rigidbody; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_CAMERAS_CAMERAAVATARPREPAREDATA_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x1085CE90)
#define MOLEMOLE_CAMERAS_CAMERAAVATARPREPAREDATA_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x1085CF00)
#define MOLEMOLE_CAMERAS_CAMERAAVATARPREPAREDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x1085CE80)

namespace MoleMole::Cameras
{
	inline static constexpr unsigned int CameraAvatarPrepareData_TypeDefinitionIndex = 46176;

	class CameraAvatarPrepareData : public ::System::Object
	{
	public:
		// static const ::System::Single AvatarHeight; // 0x0
		// static const ::System::String* POINT_CAMERABASE_ROOT; // 0x0
		// static const ::System::String* POINT_CAMERA_LOOK; // 0x0
		::MoleMole::Battle::Entity* AvatarEntity; // 0x10
		::ONMFAOFKABP* ControlData; // 0x18
		::DKDEPLEBEDP* AnimateComponent; // 0x20
		::UnityEngine::AnimatorStateInfo CurrentAnimState; // 0x28
		::NPMDJLIFFLE* ModelComponent; // 0x50
		::MFGAHCEBGLE* BaseDataComponent; // 0x58
		::FHDIMDAKGBK* BattleComponent; // 0x60
		::HHNMCKBIJAE* MovementComponent; // 0x68
		::UnityEngine::Rigidbody* Rigidbody; // 0x70
		::MoleMole::CharacterScriptConfig* ScriptConfig; // 0x78
		::UnityEngine::Transform* CameraBaseRootTrans; // 0x80
		::UnityEngine::Transform* CameraLookTrans; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_CAMERAAVATARPREPAREDATA__CTOR_OFFSET))(this);
		}

		::System::Void OCBKAGJIFII()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_CAMERAAVATARPREPAREDATA_OCBKAGJIFII_OFFSET))(this);
		}

		::System::Boolean PFNHGPFCJCD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_CAMERAAVATARPREPAREDATA_PFNHGPFCJCD_OFFSET))(this);
		}
	};
}
