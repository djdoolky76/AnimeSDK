#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/AttachmentRule.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/HTransform.h"

namespace System { class String; }

#define E6D4B86258A23CB8_A2933ADA85B5BF9E_OFFSET UNITYSDK_OFFSET(0xA768E70)
#define E6D4B86258A23CB8_A3D2EBFCE52CF5D0_OFFSET UNITYSDK_OFFSET(0xA769050)
#define E6D4B86258A23CB8_A43C790588C5320E_OFFSET UNITYSDK_OFFSET(0xA768B50)
#define E6D4B86258A23CB8_AA11E0280CF64CAC_OFFSET UNITYSDK_OFFSET(0xA7686F0)
#define E6D4B86258A23CB8_B803D0DE8D550936_OFFSET UNITYSDK_OFFSET(0xA768910)
#define E6D4B86258A23CB8_E57DDCC2E9729F7D_OFFSET UNITYSDK_OFFSET(0xA768D50)
#define E6D4B86258A23CB8_EA21C5FE3CFFA674_OFFSET UNITYSDK_OFFSET(0xA7687D0)
#define E6D4B86258A23CB8_EF5AEA952A3CAFB4_OFFSET UNITYSDK_OFFSET(0xA768F50)
#define E6D4B86258A23CB8_F18F4CE9F14E47D7_OFFSET UNITYSDK_OFFSET(0xA7685F0)
#define E6D4B86258A23CB8_F391CE5894A96000_OFFSET UNITYSDK_OFFSET(0xA768C80)
#define E6D4B86258A23CB8_FD3906B0DECA6880_OFFSET UNITYSDK_OFFSET(0xA768390)
#define E6D4B86258A23CB8_FF37A2155726370D_1_OFFSET UNITYSDK_OFFSET(0xA768A30)
#define E6D4B86258A23CB8_FF37A2155726370D_OFFSET UNITYSDK_OFFSET(0xA7684A0)

inline static constexpr unsigned int E6D4B86258A23CB8_TypeDefinitionIndex = 2915;

class E6D4B86258A23CB8 : public ::System::Object
{
public:
	static ::System::Void FD3906B0DECA6880(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData A4B9D9E250027540)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + E6D4B86258A23CB8_FD3906B0DECA6880_OFFSET))(EE32B1CCBFAD5A5B, A4B9D9E250027540);
	}

	static ::System::Void FF37A2155726370D(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::miHoYo::HYG::Entities::Entity F7B871CDEE2C8BBC, ::System::String* EEA3E2B889B6419D, ::miHoYo::HYG::Entities::AttachmentRule A211D4E16C041670, ::miHoYo::HYG::Entities::AttachmentRule A767FE519A053223, ::miHoYo::HYG::Entities::AttachmentRule FF6E89785AF4DB88)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::Entity, ::System::String*, ::miHoYo::HYG::Entities::AttachmentRule, ::miHoYo::HYG::Entities::AttachmentRule, ::miHoYo::HYG::Entities::AttachmentRule))((::PBYTE)hIl2Cpp + E6D4B86258A23CB8_FF37A2155726370D_OFFSET))(EE32B1CCBFAD5A5B, F7B871CDEE2C8BBC, EEA3E2B889B6419D, A211D4E16C041670, A767FE519A053223, FF6E89785AF4DB88);
	}

	static ::System::Void F18F4CE9F14E47D7(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::UnityEngine::Vector3 E9B0D312D0999C8E)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + E6D4B86258A23CB8_F18F4CE9F14E47D7_OFFSET))(EE32B1CCBFAD5A5B, E9B0D312D0999C8E);
	}

	static ::System::Void AA11E0280CF64CAC(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::UnityEngine::Quaternion B2FCE2F5AE4B192B)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + E6D4B86258A23CB8_AA11E0280CF64CAC_OFFSET))(EE32B1CCBFAD5A5B, B2FCE2F5AE4B192B);
	}

	static ::System::Void EA21C5FE3CFFA674(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Quaternion B2FCE2F5AE4B192B)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + E6D4B86258A23CB8_EA21C5FE3CFFA674_OFFSET))(EE32B1CCBFAD5A5B, E9B0D312D0999C8E, B2FCE2F5AE4B192B);
	}

	static ::System::Void B803D0DE8D550936(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::miHoYo::HYG::HTransform FC109E6EB61D841E)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::HTransform))((::PBYTE)hIl2Cpp + E6D4B86258A23CB8_B803D0DE8D550936_OFFSET))(EE32B1CCBFAD5A5B, FC109E6EB61D841E);
	}

	static ::System::Void FF37A2155726370D_1(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::miHoYo::HYG::Entities::Entity F7B871CDEE2C8BBC, ::System::String* EEA3E2B889B6419D, ::miHoYo::HYG::Entities::AttachmentRule F6FAAC928F05BADC)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::Entity, ::System::String*, ::miHoYo::HYG::Entities::AttachmentRule))((::PBYTE)hIl2Cpp + E6D4B86258A23CB8_FF37A2155726370D_1_OFFSET))(EE32B1CCBFAD5A5B, F7B871CDEE2C8BBC, EEA3E2B889B6419D, F6FAAC928F05BADC);
	}

	static ::System::Void A43C790588C5320E(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::Single BE6B880A8A179B1B)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::Single))((::PBYTE)hIl2Cpp + E6D4B86258A23CB8_A43C790588C5320E_OFFSET))(EE32B1CCBFAD5A5B, BE6B880A8A179B1B);
	}

	static ::System::Void F391CE5894A96000(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + E6D4B86258A23CB8_F391CE5894A96000_OFFSET))(EE32B1CCBFAD5A5B);
	}

	static ::System::Void E57DDCC2E9729F7D(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::miHoYo::HYG::HTransform FC109E6EB61D841E)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::HTransform))((::PBYTE)hIl2Cpp + E6D4B86258A23CB8_E57DDCC2E9729F7D_OFFSET))(EE32B1CCBFAD5A5B, FC109E6EB61D841E);
	}

	static ::System::Void A2933ADA85B5BF9E(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::UnityEngine::Quaternion B2FCE2F5AE4B192B)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + E6D4B86258A23CB8_A2933ADA85B5BF9E_OFFSET))(EE32B1CCBFAD5A5B, B2FCE2F5AE4B192B);
	}

	static ::System::Void EF5AEA952A3CAFB4(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::UnityEngine::Vector3 E9B0D312D0999C8E)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + E6D4B86258A23CB8_EF5AEA952A3CAFB4_OFFSET))(EE32B1CCBFAD5A5B, E9B0D312D0999C8E);
	}

	static ::System::Void A3D2EBFCE52CF5D0(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::Single BE6B880A8A179B1B)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::Single))((::PBYTE)hIl2Cpp + E6D4B86258A23CB8_A3D2EBFCE52CF5D0_OFFSET))(EE32B1CCBFAD5A5B, BE6B880A8A179B1B);
	}
};
