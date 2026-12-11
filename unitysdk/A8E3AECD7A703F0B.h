#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A9709DBFAB2DE444.h"
#include "unitysdk/miHoYo/HYG/LucaHeartEffectApplyPhase.h"

namespace System { class Object; }
namespace miHoYo::HYG { class AddScenePrefabImplData; }

#define A8E3AECD7A703F0B_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0x98C6790)
#define A8E3AECD7A703F0B_E2C601763957671B_OFFSET UNITYSDK_OFFSET(0x98C6940)
#define A8E3AECD7A703F0B_EE398F9C78F4BA3E_OFFSET UNITYSDK_OFFSET(0x98C6950)
#define A8E3AECD7A703F0B__CTOR_OFFSET UNITYSDK_OFFSET(0x98C6780)

inline static constexpr unsigned int A8E3AECD7A703F0B_TypeDefinitionIndex = 22055;

class A8E3AECD7A703F0B : public ::A9709DBFAB2DE444
{
public:
	::System::Void _ctor(::miHoYo::HYG::AddScenePrefabImplData* E4A8E8C10327E0AC)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AddScenePrefabImplData*))((::PBYTE)hIl2Cpp + A8E3AECD7A703F0B__CTOR_OFFSET))(this, E4A8E8C10327E0AC);
	}

	::System::Void A8B27057BAA3CFC7(::Il2CppArray<::System::Object*>* BA929416C83B74B3)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + A8E3AECD7A703F0B_A8B27057BAA3CFC7_OFFSET))(this, BA929416C83B74B3);
	}

	::miHoYo::HYG::LucaHeartEffectApplyPhase E2C601763957671B()
	{
		return ((::miHoYo::HYG::LucaHeartEffectApplyPhase(*)(::PVOID))((::PBYTE)hIl2Cpp + A8E3AECD7A703F0B_E2C601763957671B_OFFSET))(this);
	}

	::System::Void EE398F9C78F4BA3E(::Il2CppArray<::System::Object*>* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + A8E3AECD7A703F0B_EE398F9C78F4BA3E_OFFSET))(this, BB578268137759BE);
	}
};
