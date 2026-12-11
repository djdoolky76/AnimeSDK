#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FFE1F53DEDC46F63.h"
#include "unitysdk/miHoYo/HYG/Entities/EndPlayReason.h"
#include "unitysdk/FB606731043CA770.h"

class BC5A0AE02C8DA75C;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::Entities { class SimplePlanetMixinConfig; }

#define B24A38E4A2F68BAB_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xCF13D30)
#define B24A38E4A2F68BAB_A2DCA9F6FA2FE75D_OFFSET UNITYSDK_OFFSET(0xCF123E0)
#define B24A38E4A2F68BAB_B35507D310553D50_OFFSET UNITYSDK_OFFSET(0xCF13D50)
#define B24A38E4A2F68BAB_B58614707E53A85E_OFFSET UNITYSDK_OFFSET(0xCF12740)
#define B24A38E4A2F68BAB_B6C543C6D31BE775_OFFSET UNITYSDK_OFFSET(0xCF117F0)
#define B24A38E4A2F68BAB_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xCF13DA0)
#define B24A38E4A2F68BAB_B9CE1357341DEB46_OFFSET UNITYSDK_OFFSET(0xCF13C90)
#define B24A38E4A2F68BAB_BB8BF304DFFACA3B_OFFSET UNITYSDK_OFFSET(0xCF13A60)
#define B24A38E4A2F68BAB_E3AF62FE686E0D5F_OFFSET UNITYSDK_OFFSET(0xCF119A0)
#define B24A38E4A2F68BAB_E6476C3BD512A96C_OFFSET UNITYSDK_OFFSET(0xCF12440)
#define B24A38E4A2F68BAB_E675BAA453508E8B_OFFSET UNITYSDK_OFFSET(0xCF11CE0)
#define B24A38E4A2F68BAB_EA738FEEACA41080_OFFSET UNITYSDK_OFFSET(0xCF137D0)
#define B24A38E4A2F68BAB_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xCF13690)
#define B24A38E4A2F68BAB_F76BFE8B05A5AF86_OFFSET UNITYSDK_OFFSET(0xCF11EF0)
#define B24A38E4A2F68BAB_F8C197BBB9742CC0_OFFSET UNITYSDK_OFFSET(0xCF120B0)
#define B24A38E4A2F68BAB_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xCF135D0)
#define B24A38E4A2F68BAB_FA5239CF636D2EA7_OFFSET UNITYSDK_OFFSET(0xCF13D40)
#define B24A38E4A2F68BAB__CTOR_OFFSET UNITYSDK_OFFSET(0xCF13CA0)

inline static constexpr unsigned int B24A38E4A2F68BAB_TypeDefinitionIndex = 16799;

class B24A38E4A2F68BAB : public ::FFE1F53DEDC46F63
{
public:
	static ::UnityEngine::Material** StaticGet_FC74BB121AE4885C()
	{
		return (::UnityEngine::Material**)Il2CppClass::FromTypeDefinitionIndex(B24A38E4A2F68BAB_TypeDefinitionIndex)->GetStaticField(0x104D8, 2);
	}
	static ::System::Collections::Generic::List_1<::System::Action*>** StaticGet_F7A324F8CAAD2F23()
	{
		return (::System::Collections::Generic::List_1<::System::Action*>**)Il2CppClass::FromTypeDefinitionIndex(B24A38E4A2F68BAB_TypeDefinitionIndex)->GetStaticField(0x104E0, 2);
	}
	static ::UnityEngine::Material** StaticGet_F77769A3DEF68C03()
	{
		return (::UnityEngine::Material**)Il2CppClass::FromTypeDefinitionIndex(B24A38E4A2F68BAB_TypeDefinitionIndex)->GetStaticField(0x104E8, 2);
	}
	static ::System::Boolean* StaticGet_A0D70A4B2B284C41()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(B24A38E4A2F68BAB_TypeDefinitionIndex)->GetStaticField(0x90C8, 1);
	}
	static ::System::Boolean* StaticGet_E3E755ED550E52C7()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(B24A38E4A2F68BAB_TypeDefinitionIndex)->GetStaticField(0x90C9, 1);
	}
	// static const ::System::String* F5A52FDE7E0412EC; // 0x0
	// static const ::System::String* EF05F768EB7FE99D; // 0x0
	::System::Collections::Generic::List_1<::UnityEngine::Material*>* E20A06C9722F3632; // 0x60
	::BC5A0AE02C8DA75C* E56E63C3F0370869; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B24A38E4A2F68BAB__CTOR_OFFSET))(this);
	}

	::System::Void B6C543C6D31BE775(::UnityEngine::GameObject* BE688BEEBC74A929)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + B24A38E4A2F68BAB_B6C543C6D31BE775_OFFSET))(this, BE688BEEBC74A929);
	}

	::System::Void E675BAA453508E8B(::UnityEngine::GameObject* BE688BEEBC74A929)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + B24A38E4A2F68BAB_E675BAA453508E8B_OFFSET))(this, BE688BEEBC74A929);
	}

	::System::Void F8C197BBB9742CC0(::UnityEngine::GameObject* BE688BEEBC74A929)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + B24A38E4A2F68BAB_F8C197BBB9742CC0_OFFSET))(this, BE688BEEBC74A929);
	}

	::System::Void B58614707E53A85E()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B24A38E4A2F68BAB_B58614707E53A85E_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B24A38E4A2F68BAB_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	static ::System::Void E3AF62FE686E0D5F(::System::Action* A64455A165712CD9)
	{
		return ((::System::Void(*)(::System::Action*))((::PBYTE)hIl2Cpp + B24A38E4A2F68BAB_E3AF62FE686E0D5F_OFFSET))(A64455A165712CD9);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B24A38E4A2F68BAB_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void EA738FEEACA41080()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B24A38E4A2F68BAB_EA738FEEACA41080_OFFSET))(this);
	}

	static ::System::Boolean F76BFE8B05A5AF86(::UnityEngine::Transform* E3528DD04464D710)
	{
		return ((::System::Boolean(*)(::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + B24A38E4A2F68BAB_F76BFE8B05A5AF86_OFFSET))(E3528DD04464D710);
	}

	::System::Void BB8BF304DFFACA3B(::miHoYo::HYG::Entities::EndPlayReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + B24A38E4A2F68BAB_BB8BF304DFFACA3B_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void B9CE1357341DEB46(::miHoYo::HYG::Entities::EndPlayReason BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + B24A38E4A2F68BAB_B9CE1357341DEB46_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B24A38E4A2F68BAB_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void FA5239CF636D2EA7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B24A38E4A2F68BAB_FA5239CF636D2EA7_OFFSET))(this);
	}

	::System::Void B35507D310553D50(::FB606731043CA770 E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::FB606731043CA770))((::PBYTE)hIl2Cpp + B24A38E4A2F68BAB_B35507D310553D50_OFFSET))(this, E60C781D5FF2FD9B);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B24A38E4A2F68BAB_B733EEAA29E5306F_OFFSET))(this);
	}

	static ::System::Void E6476C3BD512A96C(::UnityEngine::GameObject* BE688BEEBC74A929)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + B24A38E4A2F68BAB_E6476C3BD512A96C_OFFSET))(BE688BEEBC74A929);
	}

	::miHoYo::HYG::Entities::SimplePlanetMixinConfig* A2DCA9F6FA2FE75D()
	{
		return ((::miHoYo::HYG::Entities::SimplePlanetMixinConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + B24A38E4A2F68BAB_A2DCA9F6FA2FE75D_OFFSET))(this);
	}
};
