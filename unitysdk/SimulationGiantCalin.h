#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class SimulationBazierTranslation;
class SimulationGiantCalinSmallObject;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class Rigidbody; }
namespace UnityEngine { class Transform; }

#define SIMULATIONGIANTCALIN_END_OFFSET UNITYSDK_OFFSET(0x8757A30)
#define SIMULATIONGIANTCALIN_HANDLEFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x875AF90)
#define SIMULATIONGIANTCALIN_INIT_OFFSET UNITYSDK_OFFSET(0x87593B0)
#define SIMULATIONGIANTCALIN_RESETLOOK_OFFSET UNITYSDK_OFFSET(0x8759210)
#define SIMULATIONGIANTCALIN_UPDATE_BRIGHTNESS_OFFSET UNITYSDK_OFFSET(0x8757BD0)
#define SIMULATIONGIANTCALIN_UPDATE_COLECT_OFFSET UNITYSDK_OFFSET(0x8758200)
#define SIMULATIONGIANTCALIN_UPDATE_DISSOLVE_OFFSET UNITYSDK_OFFSET(0x875ADE0)
#define SIMULATIONGIANTCALIN_UPDATE_GRAVITY_OFFSET UNITYSDK_OFFSET(0x8758860)
#define SIMULATIONGIANTCALIN_UPDATE_PUSH_OFFSET UNITYSDK_OFFSET(0x875A9D0)
#define SIMULATIONGIANTCALIN_UPDATE_ROTATE_OFFSET UNITYSDK_OFFSET(0x8757DF0)
#define SIMULATIONGIANTCALIN_UPDATE_SCALE_OFFSET UNITYSDK_OFFSET(0x8758F30)
#define SIMULATIONGIANTCALIN__CTOR_OFFSET UNITYSDK_OFFSET(0x875AD50)

inline static constexpr unsigned int SimulationGiantCalin_TypeDefinitionIndex = 19198;

class SimulationGiantCalin : public ::System::Object
{
public:
	::System::Action* callback; // 0x10
	::UnityEngine::Material* dissolveMaterial; // 0x18
	::System::Action* dissolveAction; // 0x20
	::System::Collections::Generic::List_1<::UnityEngine::Rigidbody*>* smallRigidbodys; // 0x28
	::UnityEngine::Material* dissolveOriginMaterial; // 0x30
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* initialDirections; // 0x38
	::System::Collections::Generic::List_1<::System::Single>* originScales; // 0x40
	::System::Collections::Generic::List_1<::System::Single>* collectScaleDurations; // 0x48
	::System::Collections::Generic::List_1<::UnityEngine::Transform*>* smallScaleRoots; // 0x50
	::UnityEngine::MeshRenderer* dissolveRenderer; // 0x58
	::System::Action* scaleAction; // 0x60
	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* smallGos; // 0x68
	::System::Collections::Generic::List_1<::UnityEngine::Collider*>* smallColliders; // 0x70
	::System::Collections::Generic::List_1<::SimulationGiantCalinSmallObject*>* smallObjects; // 0x78
	::UnityEngine::GameObject* go; // 0x80
	::System::Action* gravityAction; // 0x88
	::System::Collections::Generic::List_1<::System::Single>* collectPositionDurations; // 0x90
	::UnityEngine::Material* brightnessMaterial; // 0x98
	::System::Action* colectAction; // 0xA0
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* rotateAxis; // 0xA8
	::UnityEngine::Material* brightnessOriginMaterial; // 0xB0
	::UnityEngine::Transform* targetAnchor; // 0xB8
	::System::Collections::Generic::List_1<::SimulationBazierTranslation*>* bazierTranslations; // 0xC0
	::System::Action* rotateAction; // 0xC8
	::System::Action* pushAction; // 0xD0
	::System::Action* brightnessAction; // 0xD8
	::System::Collections::Generic::List_1<::UnityEngine::MeshRenderer*>* smallRenderers; // 0xE0
	::System::Boolean finished; // 0xE8
	::System::Byte _padding0[0x3];
	::System::Single scaleTimer; // 0xEC
	::System::Single gravityTimer; // 0xF0
	::System::Single pushTimer; // 0xF4
	::System::Single colectTimer; // 0xF8
	::System::Single dissolveTimer; // 0xFC
	::System::Single brightnessTimer; // 0x100

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONGIANTCALIN__CTOR_OFFSET))(this);
	}

	::System::Void End()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONGIANTCALIN_END_OFFSET))(this);
	}

	::System::Void Update_Brightness()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONGIANTCALIN_UPDATE_BRIGHTNESS_OFFSET))(this);
	}

	::System::Void Update_Rotate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONGIANTCALIN_UPDATE_ROTATE_OFFSET))(this);
	}

	::System::Void Update_Colect()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONGIANTCALIN_UPDATE_COLECT_OFFSET))(this);
	}

	::System::Void Update_Gravity()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONGIANTCALIN_UPDATE_GRAVITY_OFFSET))(this);
	}

	::System::Void Update_Scale()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONGIANTCALIN_UPDATE_SCALE_OFFSET))(this);
	}

	::System::Void ResetLook()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONGIANTCALIN_RESETLOOK_OFFSET))(this);
	}

	::System::Void Init()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONGIANTCALIN_INIT_OFFSET))(this);
	}

	::System::Void Update_Push()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONGIANTCALIN_UPDATE_PUSH_OFFSET))(this);
	}

	::System::Void Update_Dissolve()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONGIANTCALIN_UPDATE_DISSOLVE_OFFSET))(this);
	}

	::System::Void HandleFixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONGIANTCALIN_HANDLEFIXEDUPDATE_OFFSET))(this);
	}
};
