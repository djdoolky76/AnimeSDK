#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"

class E25720446FCDD920;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::AI { class NavMeshObstacle; }

#define E7B6F64550C8D9E6_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xCA9E0D0)
#define E7B6F64550C8D9E6_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xCA9D8F0)
#define E7B6F64550C8D9E6_B8BBAD962A904123_OFFSET UNITYSDK_OFFSET(0xCA9D200)
#define E7B6F64550C8D9E6_BCCE9AE9E499E7D8_OFFSET UNITYSDK_OFFSET(0xCA9D900)
#define E7B6F64550C8D9E6_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xCA9DD10)
#define E7B6F64550C8D9E6_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xCA9DB00)
#define E7B6F64550C8D9E6_FBDE9C993BE9F72E_OFFSET UNITYSDK_OFFSET(0xCA9E0E0)
#define E7B6F64550C8D9E6_FC52249B7B9154DF_OFFSET UNITYSDK_OFFSET(0xCA9D150)
#define E7B6F64550C8D9E6__CTOR_OFFSET UNITYSDK_OFFSET(0xCA9E040)

inline static constexpr unsigned int E7B6F64550C8D9E6_TypeDefinitionIndex = 1608;

class E7B6F64550C8D9E6 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	::E25720446FCDD920* AA562C82CACA788C; // 0x58
	::System::Collections::Generic::List_1<::UnityEngine::AI::NavMeshObstacle*>* AAAC47D10199CE78; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E7B6F64550C8D9E6__CTOR_OFFSET))(this);
	}

	::System::Void FC52249B7B9154DF(::UnityEngine::GameObject* BE688BEEBC74A929)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + E7B6F64550C8D9E6_FC52249B7B9154DF_OFFSET))(this, BE688BEEBC74A929);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E7B6F64550C8D9E6_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void BCCE9AE9E499E7D8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E7B6F64550C8D9E6_BCCE9AE9E499E7D8_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E7B6F64550C8D9E6_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E7B6F64550C8D9E6_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void B8BBAD962A904123(::UnityEngine::GameObject* BE688BEEBC74A929)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + E7B6F64550C8D9E6_B8BBAD962A904123_OFFSET))(this, BE688BEEBC74A929);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E7B6F64550C8D9E6_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void FBDE9C993BE9F72E(::UnityEngine::GameObject* BE688BEEBC74A929)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + E7B6F64550C8D9E6_FBDE9C993BE9F72E_OFFSET))(this, BE688BEEBC74A929);
	}
};
