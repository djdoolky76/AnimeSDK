#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/LucaHeartEffectApplyPhase.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"

class E33BE6F9A7EC0E50;

#define A9709DBFAB2DE444_A2CA9BA9A735AED6_1_OFFSET UNITYSDK_OFFSET(0xB382970)
#define A9709DBFAB2DE444_A2CA9BA9A735AED6_OFFSET UNITYSDK_OFFSET(0xB3828D0)
#define A9709DBFAB2DE444_A8B27057BAA3CFC7_1_OFFSET UNITYSDK_OFFSET(0xB382830)
#define A9709DBFAB2DE444_A8B27057BAA3CFC7_OFFSET UNITYSDK_OFFSET(0xB382750)
#define A9709DBFAB2DE444_E2C601763957671B_OFFSET UNITYSDK_OFFSET(0xB382820)
#define A9709DBFAB2DE444__CTOR_OFFSET UNITYSDK_OFFSET(0xB382A40)

inline static constexpr unsigned int A9709DBFAB2DE444_TypeDefinitionIndex = 7271;

class A9709DBFAB2DE444 : public ::System::Object
{
public:
	::E33BE6F9A7EC0E50* F74CAA39F6EA7F50; // 0x10

	::System::Void _ctor(::E33BE6F9A7EC0E50* E4A8E8C10327E0AC)
	{
		return ((::System::Void(*)(::PVOID, ::E33BE6F9A7EC0E50*))((::PBYTE)hIl2Cpp + A9709DBFAB2DE444__CTOR_OFFSET))(this, E4A8E8C10327E0AC);
	}

	::System::Void A8B27057BAA3CFC7(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730, ::Il2CppArray<::System::Object*>* BA929416C83B74B3)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameSceneAccessor, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + A9709DBFAB2DE444_A8B27057BAA3CFC7_OFFSET))(this, E15E6FFE3340D730, BA929416C83B74B3);
	}

	::miHoYo::HYG::LucaHeartEffectApplyPhase E2C601763957671B()
	{
		return ((::miHoYo::HYG::LucaHeartEffectApplyPhase(*)(::PVOID))((::PBYTE)hIl2Cpp + A9709DBFAB2DE444_E2C601763957671B_OFFSET))(this);
	}

	::System::Void A8B27057BAA3CFC7_1(::Il2CppArray<::System::Object*>* BA929416C83B74B3)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + A9709DBFAB2DE444_A8B27057BAA3CFC7_1_OFFSET))(this, BA929416C83B74B3);
	}

	::System::Void A2CA9BA9A735AED6(::Il2CppArray<::System::Object*>* BA929416C83B74B3)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + A9709DBFAB2DE444_A2CA9BA9A735AED6_OFFSET))(this, BA929416C83B74B3);
	}

	::System::Void A2CA9BA9A735AED6_1(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730, ::Il2CppArray<::System::Object*>* BA929416C83B74B3)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameSceneAccessor, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + A9709DBFAB2DE444_A2CA9BA9A735AED6_1_OFFSET))(this, E15E6FFE3340D730, BA929416C83B74B3);
	}
};
