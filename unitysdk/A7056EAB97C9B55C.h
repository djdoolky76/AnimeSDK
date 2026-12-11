#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A259B0F787577772.h"
#include "unitysdk/A9709DBFAB2DE444.h"
#include "unitysdk/miHoYo/HYG/LucaHeartEffectApplyPhase.h"

namespace System { class Object; }
namespace miHoYo::HYG { class SetGlobalShaderFloatImplData; }

#define A7056EAB97C9B55C_A2CA9BA9A735AED6_OFFSET UNITYSDK_OFFSET(0xB64F010)
#define A7056EAB97C9B55C_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xB64F160)
#define A7056EAB97C9B55C_E2C601763957671B_OFFSET UNITYSDK_OFFSET(0xB64F150)
#define A7056EAB97C9B55C_EBCCE5D04DBDAD81_OFFSET UNITYSDK_OFFSET(0xB64F000)
#define A7056EAB97C9B55C_EE398F9C78F4BA3E_OFFSET UNITYSDK_OFFSET(0xB64EFF0)
#define A7056EAB97C9B55C__CTOR_OFFSET UNITYSDK_OFFSET(0xB62E120)

inline static constexpr unsigned int A7056EAB97C9B55C_TypeDefinitionIndex = 8322;

class A7056EAB97C9B55C : public ::A9709DBFAB2DE444
{
public:
	::A259B0F787577772 ACA2273FF7CAAB15; // 0x18

	::System::Void _ctor(::miHoYo::HYG::SetGlobalShaderFloatImplData* E4A8E8C10327E0AC)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::SetGlobalShaderFloatImplData*))((::PBYTE)hIl2Cpp + A7056EAB97C9B55C__CTOR_OFFSET))(this, E4A8E8C10327E0AC);
	}

	::System::Void EE398F9C78F4BA3E(::Il2CppArray<::System::Object*>* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + A7056EAB97C9B55C_EE398F9C78F4BA3E_OFFSET))(this, BB578268137759BE);
	}

	::System::Void EBCCE5D04DBDAD81(::Il2CppArray<::System::Object*>* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + A7056EAB97C9B55C_EBCCE5D04DBDAD81_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A2CA9BA9A735AED6(::Il2CppArray<::System::Object*>* BA929416C83B74B3)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + A7056EAB97C9B55C_A2CA9BA9A735AED6_OFFSET))(this, BA929416C83B74B3);
	}

	::miHoYo::HYG::LucaHeartEffectApplyPhase E2C601763957671B()
	{
		return ((::miHoYo::HYG::LucaHeartEffectApplyPhase(*)(::PVOID))((::PBYTE)hIl2Cpp + A7056EAB97C9B55C_E2C601763957671B_OFFSET))(this);
	}

	::System::Void A8B27057BAA3CFC7(::Il2CppArray<::System::Object*>* BA929416C83B74B3)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + A7056EAB97C9B55C_A8B27057BAA3CFC7_OFFSET))(this, BA929416C83B74B3);
	}
};
