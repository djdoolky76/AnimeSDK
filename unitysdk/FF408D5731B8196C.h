#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/NewMoveCmdType.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FF408D5731B8196C_A1F9744DDDA287D9_OFFSET UNITYSDK_OFFSET(0xC2C8140)
#define FF408D5731B8196C_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC2C7A00)
#define FF408D5731B8196C_A83AD13A1660FAD7_OFFSET UNITYSDK_OFFSET(0xC2C79F0)
#define FF408D5731B8196C_AC6200C2F88899D1_OFFSET UNITYSDK_OFFSET(0xC2C8190)
#define FF408D5731B8196C_B7E5B7FEDAF2C48B_OFFSET UNITYSDK_OFFSET(0xC2C79C0)
#define FF408D5731B8196C_B835D21347AB922B_OFFSET UNITYSDK_OFFSET(0xC2C8150)
#define FF408D5731B8196C_BE5F241617F23E39_OFFSET UNITYSDK_OFFSET(0xC2C81A0)
#define FF408D5731B8196C_E8FD02B5A822201F_OFFSET UNITYSDK_OFFSET(0xC2C8160)
#define FF408D5731B8196C_FF561A98369108DB_OFFSET UNITYSDK_OFFSET(0xC2C79D0)
#define FF408D5731B8196C__CTOR_OFFSET UNITYSDK_OFFSET(0xC2C8170)

inline static constexpr unsigned int FF408D5731B8196C_TypeDefinitionIndex = 12190;

struct alignas(8) FF408D5731B8196C
{
	::miHoYo::HYG::Entities::NewMoveCmdType BC0093E59F1579A9; // 0x10
	::UnityEngine::Vector3 A4A5315810B13191; // 0x14
	::System::Single F8A5840148AE5DD8; // 0x20
	::System::Byte _padding0[0x4];
	::System::Action_1<::System::Boolean>* BE1B2405E522360C; // 0x28

	::System::Void _ctor(::miHoYo::HYG::Entities::NewMoveCmdType B4593EAE260067F6, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::System::Single A7B253D3EA0FD5FF, ::System::Action_1<::System::Boolean>* B14657CECD5DC7FF)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::NewMoveCmdType, ::UnityEngine::Vector3, ::System::Single, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + FF408D5731B8196C__CTOR_OFFSET))(this, B4593EAE260067F6, E9B0D312D0999C8E, A7B253D3EA0FD5FF, B14657CECD5DC7FF);
	}

	::System::Void B7E5B7FEDAF2C48B(::System::Action_1<::System::Boolean>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + FF408D5731B8196C_B7E5B7FEDAF2C48B_OFFSET))(this, E195662459BB85EA);
	}

	::UnityEngine::Vector3 FF561A98369108DB()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + FF408D5731B8196C_FF561A98369108DB_OFFSET))(this);
	}

	::System::Void A83AD13A1660FAD7(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + FF408D5731B8196C_A83AD13A1660FAD7_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FF408D5731B8196C_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Action_1<::System::Boolean>* A1F9744DDDA287D9()
	{
		return ((::System::Action_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FF408D5731B8196C_A1F9744DDDA287D9_OFFSET))(this);
	}

	::System::Single B835D21347AB922B()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FF408D5731B8196C_B835D21347AB922B_OFFSET))(this);
	}

	::System::Void E8FD02B5A822201F(::miHoYo::HYG::Entities::NewMoveCmdType E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::NewMoveCmdType))((::PBYTE)hIl2Cpp + FF408D5731B8196C_E8FD02B5A822201F_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Entities::NewMoveCmdType AC6200C2F88899D1()
	{
		return ((::miHoYo::HYG::Entities::NewMoveCmdType(*)(::PVOID))((::PBYTE)hIl2Cpp + FF408D5731B8196C_AC6200C2F88899D1_OFFSET))(this);
	}

	::System::Void BE5F241617F23E39(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FF408D5731B8196C_BE5F241617F23E39_OFFSET))(this, E195662459BB85EA);
	}
};
