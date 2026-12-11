#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A259B0F787577772.h"
#include "unitysdk/A9709DBFAB2DE444.h"
#include "unitysdk/miHoYo/HYG/LucaHeartEffectApplyPhase.h"

namespace System { class Object; }
namespace miHoYo::HYG { class SetGlobalShaderColorImplData; }

#define A7F66EE7FF2C5B48_A2CA9BA9A735AED6_OFFSET UNITYSDK_OFFSET(0xC61AD70)
#define A7F66EE7FF2C5B48_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xC61AEC0)
#define A7F66EE7FF2C5B48_E2C601763957671B_OFFSET UNITYSDK_OFFSET(0xC61AEB0)
#define A7F66EE7FF2C5B48_EBCCE5D04DBDAD81_OFFSET UNITYSDK_OFFSET(0xC61B0E0)
#define A7F66EE7FF2C5B48_EE398F9C78F4BA3E_OFFSET UNITYSDK_OFFSET(0xC61B160)
#define A7F66EE7FF2C5B48__CTOR_OFFSET UNITYSDK_OFFSET(0xC61B0F0)

inline static constexpr unsigned int A7F66EE7FF2C5B48_TypeDefinitionIndex = 13501;

class A7F66EE7FF2C5B48 : public ::A9709DBFAB2DE444
{
public:
	::A259B0F787577772 ACA2273FF7CAAB15; // 0x18

	::System::Void _ctor(::miHoYo::HYG::SetGlobalShaderColorImplData* E4A8E8C10327E0AC)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::SetGlobalShaderColorImplData*))((::PBYTE)hIl2Cpp + A7F66EE7FF2C5B48__CTOR_OFFSET))(this, E4A8E8C10327E0AC);
	}

	::System::Void A2CA9BA9A735AED6(::Il2CppArray<::System::Object*>* BA929416C83B74B3)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + A7F66EE7FF2C5B48_A2CA9BA9A735AED6_OFFSET))(this, BA929416C83B74B3);
	}

	::miHoYo::HYG::LucaHeartEffectApplyPhase E2C601763957671B()
	{
		return ((::miHoYo::HYG::LucaHeartEffectApplyPhase(*)(::PVOID))((::PBYTE)hIl2Cpp + A7F66EE7FF2C5B48_E2C601763957671B_OFFSET))(this);
	}

	::System::Void A8B27057BAA3CFC7(::Il2CppArray<::System::Object*>* BA929416C83B74B3)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + A7F66EE7FF2C5B48_A8B27057BAA3CFC7_OFFSET))(this, BA929416C83B74B3);
	}

	::System::Void EBCCE5D04DBDAD81(::Il2CppArray<::System::Object*>* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + A7F66EE7FF2C5B48_EBCCE5D04DBDAD81_OFFSET))(this, BB578268137759BE);
	}

	::System::Void EE398F9C78F4BA3E(::Il2CppArray<::System::Object*>* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + A7F66EE7FF2C5B48_EE398F9C78F4BA3E_OFFSET))(this, BB578268137759BE);
	}
};
