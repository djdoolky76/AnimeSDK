#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AvatarType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/HygCharacterMovementConfig.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class HygCharacterMovement;

#define CHARACTERMOVEMENTOPS_ADDREMOTEIMPULSE_OFFSET UNITYSDK_OFFSET(0x87143E0)
#define CHARACTERMOVEMENTOPS_APPLYINTENTVELOCITY_OFFSET UNITYSDK_OFFSET(0x8714170)
#define CHARACTERMOVEMENTOPS_CHANGECAPSULECOLLIDERSTATE_OFFSET UNITYSDK_OFFSET(0x8714AF0)
#define CHARACTERMOVEMENTOPS_CHANGERADIUS_OFFSET UNITYSDK_OFFSET(0x8714080)
#define CHARACTERMOVEMENTOPS_CLEARFALLVELOCITY_OFFSET UNITYSDK_OFFSET(0x8714330)
#define CHARACTERMOVEMENTOPS_CLEARGRAVITYFALLSPEED_OFFSET UNITYSDK_OFFSET(0x87145F0)
#define CHARACTERMOVEMENTOPS_CLEARINTENTVELOCITY_OFFSET UNITYSDK_OFFSET(0x87148D0)
#define CHARACTERMOVEMENTOPS_DESTROYSELF_OFFSET UNITYSDK_OFFSET(0x8714BC0)
#define CHARACTERMOVEMENTOPS_FORCESETGROUND_OFFSET UNITYSDK_OFFSET(0x8714A40)
#define CHARACTERMOVEMENTOPS_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x8714150)
#define CHARACTERMOVEMENTOPS_GET_KERNEL_OFFSET UNITYSDK_OFFSET(0x87146A0)
#define CHARACTERMOVEMENTOPS_INITMOVEMENTPARAM_OFFSET UNITYSDK_OFFSET(0x87147C0)
#define CHARACTERMOVEMENTOPS_INITMOVEMENT_OFFSET UNITYSDK_OFFSET(0x8714540)
#define CHARACTERMOVEMENTOPS_SETAVATARTYPE_OFFSET UNITYSDK_OFFSET(0x8714980)
#define CHARACTERMOVEMENTOPS_SETPOSITION_OFFSET UNITYSDK_OFFSET(0x8714250)
#define CHARACTERMOVEMENTOPS_SETROTATION_OFFSET UNITYSDK_OFFSET(0x8713FB0)
#define CHARACTERMOVEMENTOPS_SETVELOCITY_OFFSET UNITYSDK_OFFSET(0x87146B0)
#define CHARACTERMOVEMENTOPS__CTOR_OFFSET UNITYSDK_OFFSET(0x8714BB0)

inline static constexpr unsigned int CharacterMovementOps_TypeDefinitionIndex = 19123;

class CharacterMovementOps : public ::System::Object
{
public:
	::HygCharacterMovement* _movement; // 0x10

	::System::Void _ctor(::HygCharacterMovement* B607D4ACA18FE6EE)
	{
		return ((::System::Void(*)(::PVOID, ::HygCharacterMovement*))((::PBYTE)hIl2Cpp + CHARACTERMOVEMENTOPS__CTOR_OFFSET))(this, B607D4ACA18FE6EE);
	}

	::System::Void SetRotation(::UnityEngine::Quaternion B2FCE2F5AE4B192B)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + CHARACTERMOVEMENTOPS_SETROTATION_OFFSET))(this, B2FCE2F5AE4B192B);
	}

	::System::Void ChangeRadius(::System::Single A6C213B92ADF0A72)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHARACTERMOVEMENTOPS_CHANGERADIUS_OFFSET))(this, A6C213B92ADF0A72);
	}

	::System::Boolean get_IsValid()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERMOVEMENTOPS_GET_ISVALID_OFFSET))(this);
	}

	::System::Void ApplyIntentVelocity(::UnityEngine::Vector3 E46944FC060AAF25)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CHARACTERMOVEMENTOPS_APPLYINTENTVELOCITY_OFFSET))(this, E46944FC060AAF25);
	}

	::System::Void SetPosition(::UnityEngine::Vector3 E9B0D312D0999C8E)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CHARACTERMOVEMENTOPS_SETPOSITION_OFFSET))(this, E9B0D312D0999C8E);
	}

	::System::Void ClearFallVelocity()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERMOVEMENTOPS_CLEARFALLVELOCITY_OFFSET))(this);
	}

	::System::Void AddRemoteImpulse(::System::Single F2288FE59D5CA965, ::System::Single AA8995FDF797D541, ::System::Single ED1F57F7D32AA53C, ::System::Single E6A8B8EFDC573924, ::System::UInt64 B88608B1D7EC8E01)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::UInt64))((::PBYTE)hIl2Cpp + CHARACTERMOVEMENTOPS_ADDREMOTEIMPULSE_OFFSET))(this, F2288FE59D5CA965, AA8995FDF797D541, ED1F57F7D32AA53C, E6A8B8EFDC573924, B88608B1D7EC8E01);
	}

	::System::Boolean InitMovement()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERMOVEMENTOPS_INITMOVEMENT_OFFSET))(this);
	}

	::System::Void ClearGravityFallSpeed()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERMOVEMENTOPS_CLEARGRAVITYFALLSPEED_OFFSET))(this);
	}

	::HygCharacterMovement* get_Kernel()
	{
		return ((::HygCharacterMovement*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERMOVEMENTOPS_GET_KERNEL_OFFSET))(this);
	}

	::System::Void SetVelocity(::UnityEngine::Vector3 E46944FC060AAF25)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CHARACTERMOVEMENTOPS_SETVELOCITY_OFFSET))(this, E46944FC060AAF25);
	}

	::System::Void InitMovementparam(::HygCharacterMovementConfig F060E33C3417F783)
	{
		return ((::System::Void(*)(::PVOID, ::HygCharacterMovementConfig))((::PBYTE)hIl2Cpp + CHARACTERMOVEMENTOPS_INITMOVEMENTPARAM_OFFSET))(this, F060E33C3417F783);
	}

	::System::Void ClearIntentVelocity()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERMOVEMENTOPS_CLEARINTENTVELOCITY_OFFSET))(this);
	}

	::System::Void SetAvatarType(::AvatarType A46680F161A27917)
	{
		return ((::System::Void(*)(::PVOID, ::AvatarType))((::PBYTE)hIl2Cpp + CHARACTERMOVEMENTOPS_SETAVATARTYPE_OFFSET))(this, A46680F161A27917);
	}

	::System::Void ForceSetGround()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERMOVEMENTOPS_FORCESETGROUND_OFFSET))(this);
	}

	::System::Void ChangeCapsuleColliderState(::System::Boolean BD376B44B1454F54)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHARACTERMOVEMENTOPS_CHANGECAPSULECOLLIDERSTATE_OFFSET))(this, BD376B44B1454F54);
	}

	::System::Void DestroySelf()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERMOVEMENTOPS_DESTROYSELF_OFFSET))(this);
	}
};
