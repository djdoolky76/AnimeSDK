#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"

class A4055413379022AF;
namespace UnityEngine { class GameObject; }

#define EAFC8A348E6D19F7_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0x8676450)
#define EAFC8A348E6D19F7_B693FCE0955B9A40_OFFSET UNITYSDK_OFFSET(0x8675F80)
#define EAFC8A348E6D19F7_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0x8676600)
#define EAFC8A348E6D19F7_E515323517FCE1E4_OFFSET UNITYSDK_OFFSET(0x8676520)
#define EAFC8A348E6D19F7_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0x8676180)
#define EAFC8A348E6D19F7_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0x8676460)
#define EAFC8A348E6D19F7__CTOR_OFFSET UNITYSDK_OFFSET(0x8676410)

inline static constexpr unsigned int EAFC8A348E6D19F7_TypeDefinitionIndex = 1840;

class EAFC8A348E6D19F7 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	::A4055413379022AF* E56BFEE8DC7FEDFD; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAFC8A348E6D19F7__CTOR_OFFSET))(this);
	}

	::UnityEngine::GameObject* B693FCE0955B9A40(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper& F6F32CF7A4B970B5)
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper&))((::PBYTE)hIl2Cpp + EAFC8A348E6D19F7_B693FCE0955B9A40_OFFSET))(this, F6F32CF7A4B970B5);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAFC8A348E6D19F7_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAFC8A348E6D19F7_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAFC8A348E6D19F7_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void E515323517FCE1E4(::UnityEngine::GameObject* AC7DA9080389E43C)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + EAFC8A348E6D19F7_E515323517FCE1E4_OFFSET))(this, AC7DA9080389E43C);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAFC8A348E6D19F7_B733EEAA29E5306F_OFFSET))(this);
	}
};
