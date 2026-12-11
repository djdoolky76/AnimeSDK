#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A9709DBFAB2DE444.h"
#include "unitysdk/miHoYo/HYG/LucaHeartEffectApplyPhase.h"

namespace System { class Object; }
namespace System { class String; }
namespace miHoYo::HYG { class ReplacePrefabImplData; }

#define FB04FF2D1109C063_A2CA9BA9A735AED6_OFFSET UNITYSDK_OFFSET(0xBE41060)
#define FB04FF2D1109C063_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xBE40F80)
#define FB04FF2D1109C063_E2C601763957671B_OFFSET UNITYSDK_OFFSET(0xBE41140)
#define FB04FF2D1109C063_EAB134E2D79C091D_OFFSET UNITYSDK_OFFSET(0xBE40D00)
#define FB04FF2D1109C063_EBCCE5D04DBDAD81_OFFSET UNITYSDK_OFFSET(0xBE41160)
#define FB04FF2D1109C063_EE398F9C78F4BA3E_OFFSET UNITYSDK_OFFSET(0xBE41150)
#define FB04FF2D1109C063__CTOR_OFFSET UNITYSDK_OFFSET(0xBE40F70)

inline static constexpr unsigned int FB04FF2D1109C063_TypeDefinitionIndex = 10909;

class FB04FF2D1109C063 : public ::A9709DBFAB2DE444
{
public:
	::System::Void _ctor(::miHoYo::HYG::ReplacePrefabImplData* E4A8E8C10327E0AC)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ReplacePrefabImplData*))((::PBYTE)hIl2Cpp + FB04FF2D1109C063__CTOR_OFFSET))(this, E4A8E8C10327E0AC);
	}

	::System::String* EAB134E2D79C091D(::System::String* E1CBBBB18B8E5A4C)
	{
		return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FB04FF2D1109C063_EAB134E2D79C091D_OFFSET))(this, E1CBBBB18B8E5A4C);
	}

	::System::Void A8B27057BAA3CFC7(::Il2CppArray<::System::Object*>* BA929416C83B74B3)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + FB04FF2D1109C063_A8B27057BAA3CFC7_OFFSET))(this, BA929416C83B74B3);
	}

	::System::Void A2CA9BA9A735AED6(::Il2CppArray<::System::Object*>* BA929416C83B74B3)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + FB04FF2D1109C063_A2CA9BA9A735AED6_OFFSET))(this, BA929416C83B74B3);
	}

	::miHoYo::HYG::LucaHeartEffectApplyPhase E2C601763957671B()
	{
		return ((::miHoYo::HYG::LucaHeartEffectApplyPhase(*)(::PVOID))((::PBYTE)hIl2Cpp + FB04FF2D1109C063_E2C601763957671B_OFFSET))(this);
	}

	::System::Void EE398F9C78F4BA3E(::Il2CppArray<::System::Object*>* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + FB04FF2D1109C063_EE398F9C78F4BA3E_OFFSET))(this, BB578268137759BE);
	}

	::System::Void EBCCE5D04DBDAD81(::Il2CppArray<::System::Object*>* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + FB04FF2D1109C063_EBCCE5D04DBDAD81_OFFSET))(this, BB578268137759BE);
	}
};
