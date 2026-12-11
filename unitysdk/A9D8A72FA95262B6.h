#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"

class E25720446FCDD920;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class MiHoYoLodLoader; }

#define A9D8A72FA95262B6_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0x8C96210)
#define A9D8A72FA95262B6_A7A0C94A32EFA41A_OFFSET UNITYSDK_OFFSET(0x8C95DA0)
#define A9D8A72FA95262B6_AE5AA31F846B19DC_OFFSET UNITYSDK_OFFSET(0x8C967A0)
#define A9D8A72FA95262B6_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0x8C96200)
#define A9D8A72FA95262B6_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0x8C96450)
#define A9D8A72FA95262B6_F42DBA02A2AFB4B1_OFFSET UNITYSDK_OFFSET(0x8C95E50)
#define A9D8A72FA95262B6_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0x8C96220)
#define A9D8A72FA95262B6__CTOR_OFFSET UNITYSDK_OFFSET(0x8C960E0)

inline static constexpr unsigned int A9D8A72FA95262B6_TypeDefinitionIndex = 20871;

class A9D8A72FA95262B6 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	// static const ::System::String* B2956237C442BCB2; // 0x0
	::System::Collections::Generic::List_1<::System::String*>* E6C364EABCB44E39; // 0x58
	::System::Collections::Generic::List_1<::UnityEngine::MiHoYoLodLoader*>* B7D8178D59265D1B; // 0x60
	::E25720446FCDD920* B7694C09E0603A09; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A9D8A72FA95262B6__CTOR_OFFSET))(this);
	}

	::System::Void A7A0C94A32EFA41A(::UnityEngine::GameObject* BE688BEEBC74A929)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + A9D8A72FA95262B6_A7A0C94A32EFA41A_OFFSET))(this, BE688BEEBC74A929);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A9D8A72FA95262B6_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A9D8A72FA95262B6_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A9D8A72FA95262B6_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void F42DBA02A2AFB4B1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A9D8A72FA95262B6_F42DBA02A2AFB4B1_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A9D8A72FA95262B6_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void AE5AA31F846B19DC(::UnityEngine::GameObject* BE688BEEBC74A929)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + A9D8A72FA95262B6_AE5AA31F846B19DC_OFFSET))(this, BE688BEEBC74A929);
	}
};
