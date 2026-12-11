#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector3.h"

class AD8B69CD9998677A;
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class SpriteRenderer; }
namespace UnityEngine { class Transform; }

#define EDA0F7AF4EF5456C_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xC0974A0)
#define EDA0F7AF4EF5456C_AF2F9E54C7C568E9_OFFSET UNITYSDK_OFFSET(0xC097ED0)
#define EDA0F7AF4EF5456C_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xC0975E0)
#define EDA0F7AF4EF5456C_B9A11C1C73B48411_OFFSET UNITYSDK_OFFSET(0xC0982A0)
#define EDA0F7AF4EF5456C_BCA8D53927F26EE5_OFFSET UNITYSDK_OFFSET(0xC098B30)
#define EDA0F7AF4EF5456C_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xC099100)
#define EDA0F7AF4EF5456C_F346A2A1F67BFF49_OFFSET UNITYSDK_OFFSET(0xC099240)
#define EDA0F7AF4EF5456C_F442799C9619A8AE_OFFSET UNITYSDK_OFFSET(0xC0974B0)
#define EDA0F7AF4EF5456C_F5147DC3F6A3A5AD_OFFSET UNITYSDK_OFFSET(0xC0984D0)
#define EDA0F7AF4EF5456C_F5BDD0526277ACFC_OFFSET UNITYSDK_OFFSET(0xC0975F0)
#define EDA0F7AF4EF5456C_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xC0993E0)
#define EDA0F7AF4EF5456C__CTOR_OFFSET UNITYSDK_OFFSET(0xC098290)

inline static constexpr unsigned int EDA0F7AF4EF5456C_TypeDefinitionIndex = 11444;

class EDA0F7AF4EF5456C : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	// static const ::System::String* E5D1FB9CCB3594D7; // 0x0
	::UnityEngine::GameObject* A94791C623BBED46; // 0x58
	::UnityEngine::SpriteRenderer* E41D8DB825738C7D; // 0x60
	::AD8B69CD9998677A* FADAA7A43A87287B; // 0x68
	::System::Nullable_1<::System::UInt32> B025049349F51D46; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDA0F7AF4EF5456C__CTOR_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDA0F7AF4EF5456C_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void F442799C9619A8AE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDA0F7AF4EF5456C_F442799C9619A8AE_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDA0F7AF4EF5456C_B733EEAA29E5306F_OFFSET))(this);
	}

	static ::UnityEngine::Vector3 F5BDD0526277ACFC(::UnityEngine::Transform* B2143E44A6ABB0E6, ::UnityEngine::Vector3 B0D57C79DD7404CD)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Transform*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + EDA0F7AF4EF5456C_F5BDD0526277ACFC_OFFSET))(B2143E44A6ABB0E6, B0D57C79DD7404CD);
	}

	::System::Void AF2F9E54C7C568E9()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDA0F7AF4EF5456C_AF2F9E54C7C568E9_OFFSET))(this);
	}

	::System::Void B9A11C1C73B48411(::UnityEngine::Color E82EDB15B6C516A7)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + EDA0F7AF4EF5456C_B9A11C1C73B48411_OFFSET))(this, E82EDB15B6C516A7);
	}

	static ::UnityEngine::Vector3 BCA8D53927F26EE5(::UnityEngine::Transform* B2143E44A6ABB0E6)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + EDA0F7AF4EF5456C_BCA8D53927F26EE5_OFFSET))(B2143E44A6ABB0E6);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDA0F7AF4EF5456C_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void F346A2A1F67BFF49()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDA0F7AF4EF5456C_F346A2A1F67BFF49_OFFSET))(this);
	}

	::System::Void F5147DC3F6A3A5AD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDA0F7AF4EF5456C_F5147DC3F6A3A5AD_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDA0F7AF4EF5456C_FA2D59EEBF9B84D4_OFFSET))(this);
	}
};
