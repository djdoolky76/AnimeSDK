#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A9709DBFAB2DE444.h"
#include "unitysdk/miHoYo/HYG/LucaHeartEffectApplyPhase.h"

namespace System { class Object; }
namespace miHoYo::HYG { class ChangeMaterialImplData; }

#define A875E6F38C9E49B1_A2CA9BA9A735AED6_OFFSET UNITYSDK_OFFSET(0xC691800)
#define A875E6F38C9E49B1_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xC691370)
#define A875E6F38C9E49B1_E2C601763957671B_OFFSET UNITYSDK_OFFSET(0xC6917D0)
#define A875E6F38C9E49B1_EBAB35BC9CED65C3_OFFSET UNITYSDK_OFFSET(0xC691420)
#define A875E6F38C9E49B1_EBCCE5D04DBDAD81_OFFSET UNITYSDK_OFFSET(0xC691360)
#define A875E6F38C9E49B1_EE398F9C78F4BA3E_OFFSET UNITYSDK_OFFSET(0xC6917E0)
#define A875E6F38C9E49B1__CTOR_OFFSET UNITYSDK_OFFSET(0xC6917F0)

inline static constexpr unsigned int A875E6F38C9E49B1_TypeDefinitionIndex = 13732;

class A875E6F38C9E49B1 : public ::A9709DBFAB2DE444
{
public:
	::System::Void _ctor(::miHoYo::HYG::ChangeMaterialImplData* E4A8E8C10327E0AC)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ChangeMaterialImplData*))((::PBYTE)hIl2Cpp + A875E6F38C9E49B1__CTOR_OFFSET))(this, E4A8E8C10327E0AC);
	}

	::System::Void EBCCE5D04DBDAD81(::Il2CppArray<::System::Object*>* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + A875E6F38C9E49B1_EBCCE5D04DBDAD81_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A8B27057BAA3CFC7(::Il2CppArray<::System::Object*>* BA929416C83B74B3)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + A875E6F38C9E49B1_A8B27057BAA3CFC7_OFFSET))(this, BA929416C83B74B3);
	}

	::System::Void EBAB35BC9CED65C3(::System::Boolean ACCDBCAE82A47741, ::Il2CppArray<::System::Object*>* BA929416C83B74B3)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + A875E6F38C9E49B1_EBAB35BC9CED65C3_OFFSET))(this, ACCDBCAE82A47741, BA929416C83B74B3);
	}

	::miHoYo::HYG::LucaHeartEffectApplyPhase E2C601763957671B()
	{
		return ((::miHoYo::HYG::LucaHeartEffectApplyPhase(*)(::PVOID))((::PBYTE)hIl2Cpp + A875E6F38C9E49B1_E2C601763957671B_OFFSET))(this);
	}

	::System::Void EE398F9C78F4BA3E(::Il2CppArray<::System::Object*>* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + A875E6F38C9E49B1_EE398F9C78F4BA3E_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A2CA9BA9A735AED6(::Il2CppArray<::System::Object*>* BA929416C83B74B3)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + A875E6F38C9E49B1_A2CA9BA9A735AED6_OFFSET))(this, BA929416C83B74B3);
	}
};
