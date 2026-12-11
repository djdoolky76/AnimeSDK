#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/EndPlayReason.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/miHoYo/HYG/Entities/EditingEntityData.h"

namespace UnityEngine { class GameObject; }

#define AEACD1F4F4942106_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xC82B0A0)
#define AEACD1F4F4942106_AA3063A28D43E6FE_OFFSET UNITYSDK_OFFSET(0xC82B0B0)
#define AEACD1F4F4942106_B9CE1357341DEB46_OFFSET UNITYSDK_OFFSET(0xC82B720)
#define AEACD1F4F4942106_BB8BF304DFFACA3B_OFFSET UNITYSDK_OFFSET(0xC82B520)
#define AEACD1F4F4942106_F046F58A9A4B04DD_OFFSET UNITYSDK_OFFSET(0xC82B5D0)
#define AEACD1F4F4942106_F739C6FC143EEA0E_OFFSET UNITYSDK_OFFSET(0xC82B800)
#define AEACD1F4F4942106_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xC82B740)
#define AEACD1F4F4942106__CTOR_OFFSET UNITYSDK_OFFSET(0xC82B730)

inline static constexpr unsigned int AEACD1F4F4942106_TypeDefinitionIndex = 14466;

class AEACD1F4F4942106 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	::UnityEngine::GameObject* B2E15D0F5FB5FC83; // 0x58
	::UnityEngine::Vector3 F453B2BE35D5D825; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEACD1F4F4942106__CTOR_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEACD1F4F4942106_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void AA3063A28D43E6FE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEACD1F4F4942106_AA3063A28D43E6FE_OFFSET))(this);
	}

	::System::Void BB8BF304DFFACA3B(::miHoYo::HYG::Entities::EndPlayReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + AEACD1F4F4942106_BB8BF304DFFACA3B_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void F046F58A9A4B04DD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEACD1F4F4942106_F046F58A9A4B04DD_OFFSET))(this);
	}

	::System::Void B9CE1357341DEB46(::miHoYo::HYG::Entities::EndPlayReason BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + AEACD1F4F4942106_B9CE1357341DEB46_OFFSET))(this, BB578268137759BE);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEACD1F4F4942106_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void F739C6FC143EEA0E(::miHoYo::HYG::Entities::EditingEntityData F6F32CF7A4B970B5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EditingEntityData))((::PBYTE)hIl2Cpp + AEACD1F4F4942106_F739C6FC143EEA0E_OFFSET))(this, F6F32CF7A4B970B5);
	}
};
