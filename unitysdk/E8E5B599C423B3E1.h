#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/EndPlayReason.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/GridRefreshMode.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/miHoYo/HYG/Entities/SelectGridMode.h"

class A34218D9E8E86B28;
class AAE0FD6B8E204406;
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::Entities { class GameplayUtilities_Shovel_ShovelActInfo; }
namespace miHoYo::HYG::Entities { class GameplayUtilities_Shovel_ShovelAtom; }

#define E8E5B599C423B3E1_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xAB42720)
#define E8E5B599C423B3E1_A63BE6BF24C539F8_OFFSET UNITYSDK_OFFSET(0xAB41F60)
#define E8E5B599C423B3E1_AA2AFA9716C64911_OFFSET UNITYSDK_OFFSET(0xAB40890)
#define E8E5B599C423B3E1_AB67F98A5A62605D_OFFSET UNITYSDK_OFFSET(0xAB3FE10)
#define E8E5B599C423B3E1_B259F6A3A77E5798_OFFSET UNITYSDK_OFFSET(0xAB40290)
#define E8E5B599C423B3E1_B4F84FF54AA2A80E_OFFSET UNITYSDK_OFFSET(0xAB41890)
#define E8E5B599C423B3E1_B6DDCBD875E2EF1C_OFFSET UNITYSDK_OFFSET(0xAB41AE0)
#define E8E5B599C423B3E1_B8E2D75038B1B247_OFFSET UNITYSDK_OFFSET(0xAB3EA20)
#define E8E5B599C423B3E1_B9CE1357341DEB46_OFFSET UNITYSDK_OFFSET(0xAB3F1C0)
#define E8E5B599C423B3E1_BAAD36F7956B34DE_OFFSET UNITYSDK_OFFSET(0xAB3F2A0)
#define E8E5B599C423B3E1_BB8BF304DFFACA3B_OFFSET UNITYSDK_OFFSET(0xAB41770)
#define E8E5B599C423B3E1_BC430D612BB93210_OFFSET UNITYSDK_OFFSET(0xAB3EF70)
#define E8E5B599C423B3E1_E126C87B4627A0D9_OFFSET UNITYSDK_OFFSET(0xAB3FC10)
#define E8E5B599C423B3E1_E2D97062A7A1D0F5_OFFSET UNITYSDK_OFFSET(0xAB3F1D0)
#define E8E5B599C423B3E1_E3AFC913EA9ACAEC_OFFSET UNITYSDK_OFFSET(0xAB3F090)
#define E8E5B599C423B3E1_E7EF0B729B179C98_OFFSET UNITYSDK_OFFSET(0xAB401B0)
#define E8E5B599C423B3E1_ECC7C48CBBC85BDB_OFFSET UNITYSDK_OFFSET(0xAB405E0)
#define E8E5B599C423B3E1_ECFCCE32F25F0204_OFFSET UNITYSDK_OFFSET(0xAB42730)
#define E8E5B599C423B3E1_EE0421ED986DFCEC_OFFSET UNITYSDK_OFFSET(0xAB41300)
#define E8E5B599C423B3E1_F2C50CDCC4F7DA5B_OFFSET UNITYSDK_OFFSET(0xAB423B0)
#define E8E5B599C423B3E1_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xAB42550)
#define E8E5B599C423B3E1_FDA708554F838E6D_OFFSET UNITYSDK_OFFSET(0xAB3F290)
#define E8E5B599C423B3E1__CCTOR_OFFSET UNITYSDK_OFFSET(0xAB42660)
#define E8E5B599C423B3E1__CTOR_OFFSET UNITYSDK_OFFSET(0xAB426A0)

inline static constexpr unsigned int E8E5B599C423B3E1_TypeDefinitionIndex = 4214;

class E8E5B599C423B3E1 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	static ::UnityEngine::Transform** StaticGet_BE0585A3A3CA7D5D()
	{
		return (::UnityEngine::Transform**)Il2CppClass::FromTypeDefinitionIndex(E8E5B599C423B3E1_TypeDefinitionIndex)->GetStaticField(0x8F48, 2);
	}
	static ::UnityEngine::Transform** StaticGet_E57697CD1FE53077()
	{
		return (::UnityEngine::Transform**)Il2CppClass::FromTypeDefinitionIndex(E8E5B599C423B3E1_TypeDefinitionIndex)->GetStaticField(0x8F50, 2);
	}
	static ::UnityEngine::Transform** StaticGet_ED11C86A7DCEFA09()
	{
		return (::UnityEngine::Transform**)Il2CppClass::FromTypeDefinitionIndex(E8E5B599C423B3E1_TypeDefinitionIndex)->GetStaticField(0x8F58, 2);
	}
	static ::UnityEngine::Transform** StaticGet_BAB0FBF96A2A3E48()
	{
		return (::UnityEngine::Transform**)Il2CppClass::FromTypeDefinitionIndex(E8E5B599C423B3E1_TypeDefinitionIndex)->GetStaticField(0x8F60, 2);
	}
	static ::UnityEngine::Vector3* StaticGet_F84B57D03DA75CF5()
	{
		return (::UnityEngine::Vector3*)Il2CppClass::FromTypeDefinitionIndex(E8E5B599C423B3E1_TypeDefinitionIndex)->GetStaticField(0x6AFC, 1);
	}
	static ::System::UInt32* StaticGet_F04D29D53FEE1DD2()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(E8E5B599C423B3E1_TypeDefinitionIndex)->GetStaticField(0x6B08, 1);
	}
	static ::System::UInt32* StaticGet_B1217048B48D77FE()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(E8E5B599C423B3E1_TypeDefinitionIndex)->GetStaticField(0x6B0C, 1);
	}
	static ::UnityEngine::Vector3* StaticGet_EEC7EC5024451D77()
	{
		return (::UnityEngine::Vector3*)Il2CppClass::FromTypeDefinitionIndex(E8E5B599C423B3E1_TypeDefinitionIndex)->GetStaticField(0x6B10, 1);
	}
	// static const ::System::Single AE3622B0A6F4E76D; // 0x0
	// static const ::System::Single AFB4FE80C9F2D957; // 0x0
	::miHoYo::HYG::Entities::GameplayUtilities_Shovel_ShovelAtom* B54C1E8433509188; // 0x58
	::AAE0FD6B8E204406* BCE2FE2DD57A6909; // 0x60
	::A34218D9E8E86B28* F7A5B84D1C003CE6; // 0x68
	::miHoYo::HYG::Entities::GameplayUtilities_Shovel_ShovelActInfo* ADADAB3FA914569F; // 0x70
	::miHoYo::HYG::Entities::SelectGridMode AD745C5CA51D3F37; // 0x78
	::UnityEngine::Vector3 F71F7F17EB025CDA; // 0x7C
	::UnityEngine::Vector3 A030BD4EE5B833B1; // 0x88
	::System::Single ED8A78AA3B8F3C51; // 0x94
	::System::Boolean F65286286D559145; // 0x98
	::System::Boolean F5C1C1E3E985803A; // 0x99
	::System::Boolean ED08DBF4C2E0ACDB; // 0x9A
	::System::Byte _padding0[0x1];
	::UnityEngine::Quaternion B3469C038D34CB82; // 0x9C
	::System::Byte _padding1[0x4];
	::miHoYo::HYG::Entities::Entity AC80182A0CF06268; // 0xB0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E8E5B599C423B3E1__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E8E5B599C423B3E1__CTOR_OFFSET))(this);
	}

	::System::Boolean B8E2D75038B1B247(::UnityEngine::Vector3 A2F96D65CCC470F2, ::UnityEngine::Quaternion E75BC823AA9BA06D, ::miHoYo::HYG::Entities::GameplayUtilities_Shovel_ShovelAtom* B9794746875DCEA6, ::miHoYo::HYG::Entities::GridRefreshMode AD0883B4E44D676B)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::miHoYo::HYG::Entities::GameplayUtilities_Shovel_ShovelAtom*, ::miHoYo::HYG::Entities::GridRefreshMode))((::PBYTE)hIl2Cpp + E8E5B599C423B3E1_B8E2D75038B1B247_OFFSET))(this, A2F96D65CCC470F2, E75BC823AA9BA06D, B9794746875DCEA6, AD0883B4E44D676B);
	}

	::System::Void B9CE1357341DEB46(::miHoYo::HYG::Entities::EndPlayReason BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + E8E5B599C423B3E1_B9CE1357341DEB46_OFFSET))(this, BB578268137759BE);
	}

	::System::Void E2D97062A7A1D0F5()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E8E5B599C423B3E1_E2D97062A7A1D0F5_OFFSET))(this);
	}

	::System::Boolean BC430D612BB93210()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E8E5B599C423B3E1_BC430D612BB93210_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::SelectGridMode FDA708554F838E6D()
	{
		return ((::miHoYo::HYG::Entities::SelectGridMode(*)(::PVOID))((::PBYTE)hIl2Cpp + E8E5B599C423B3E1_FDA708554F838E6D_OFFSET))(this);
	}

	static ::System::Boolean E3AFC913EA9ACAEC(::UnityEngine::Vector3 BF834F5665C88EA2, ::UnityEngine::Vector3 E127E220E7FA5ED0, ::System::Single F5993F8221F57402)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + E8E5B599C423B3E1_E3AFC913EA9ACAEC_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0, F5993F8221F57402);
	}

	::System::Boolean BAAD36F7956B34DE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E8E5B599C423B3E1_BAAD36F7956B34DE_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::GameplayUtilities_Shovel_ShovelAtom* E7EF0B729B179C98(::miHoYo::HYG::Entities::GridRefreshMode AD0883B4E44D676B)
	{
		return ((::miHoYo::HYG::Entities::GameplayUtilities_Shovel_ShovelAtom*(*)(::PVOID, ::miHoYo::HYG::Entities::GridRefreshMode))((::PBYTE)hIl2Cpp + E8E5B599C423B3E1_E7EF0B729B179C98_OFFSET))(this, AD0883B4E44D676B);
	}

	::System::Void B259F6A3A77E5798(::miHoYo::HYG::Entities::GridRefreshMode AD0883B4E44D676B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::GridRefreshMode))((::PBYTE)hIl2Cpp + E8E5B599C423B3E1_B259F6A3A77E5798_OFFSET))(this, AD0883B4E44D676B);
	}

	::System::Void EE0421ED986DFCEC(::UnityEngine::Transform* B9CC50BC1E17E85D, ::A34218D9E8E86B28* BB05D173188559F3)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::A34218D9E8E86B28*))((::PBYTE)hIl2Cpp + E8E5B599C423B3E1_EE0421ED986DFCEC_OFFSET))(this, B9CC50BC1E17E85D, BB05D173188559F3);
	}

	::System::Void BB8BF304DFFACA3B(::miHoYo::HYG::Entities::EndPlayReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + E8E5B599C423B3E1_BB8BF304DFFACA3B_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Boolean E126C87B4627A0D9()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E8E5B599C423B3E1_E126C87B4627A0D9_OFFSET))(this);
	}

	::System::Boolean B4F84FF54AA2A80E()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E8E5B599C423B3E1_B4F84FF54AA2A80E_OFFSET))(this);
	}

	static ::System::Void A63BE6BF24C539F8(::System::UInt64 FDA4F6F068807BFD, ::System::UInt32 AB18DBCB879ADAFD, ::UnityEngine::Vector3 E5C628D12297E0E3)
	{
		return ((::System::Void(*)(::System::UInt64, ::System::UInt32, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + E8E5B599C423B3E1_A63BE6BF24C539F8_OFFSET))(FDA4F6F068807BFD, AB18DBCB879ADAFD, E5C628D12297E0E3);
	}

	::System::Void F2C50CDCC4F7DA5B(::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + E8E5B599C423B3E1_F2C50CDCC4F7DA5B_OFFSET))(this, E137857F053F828C);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E8E5B599C423B3E1_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E8E5B599C423B3E1_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Boolean AB67F98A5A62605D()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E8E5B599C423B3E1_AB67F98A5A62605D_OFFSET))(this);
	}

	::System::Void ECFCCE32F25F0204(::miHoYo::HYG::Entities::SelectGridMode AD0883B4E44D676B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::SelectGridMode))((::PBYTE)hIl2Cpp + E8E5B599C423B3E1_ECFCCE32F25F0204_OFFSET))(this, AD0883B4E44D676B);
	}

	static ::System::Void ECC7C48CBBC85BDB()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E8E5B599C423B3E1_ECC7C48CBBC85BDB_OFFSET))();
	}

	static ::System::Void AA2AFA9716C64911()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E8E5B599C423B3E1_AA2AFA9716C64911_OFFSET))();
	}

	::AAE0FD6B8E204406* B6DDCBD875E2EF1C()
	{
		return ((::AAE0FD6B8E204406*(*)(::PVOID))((::PBYTE)hIl2Cpp + E8E5B599C423B3E1_B6DDCBD875E2EF1C_OFFSET))(this);
	}
};
