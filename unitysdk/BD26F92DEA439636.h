#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/NewMoveCmdType.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveTaskHandle.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BD26F92DEA439636_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBBE2110)
#define BD26F92DEA439636_A95CCEC28807FD48_OFFSET UNITYSDK_OFFSET(0xBBE2360)
#define BD26F92DEA439636_AC6200C2F88899D1_OFFSET UNITYSDK_OFFSET(0xBBE23E0)
#define BD26F92DEA439636_E52BE72FA83185C1_OFFSET UNITYSDK_OFFSET(0xBBE2330)
#define BD26F92DEA439636_E5BA370D30D6C556_OFFSET UNITYSDK_OFFSET(0xBBE2050)
#define BD26F92DEA439636_E82066DE3A17559E_OFFSET UNITYSDK_OFFSET(0xBBE2040)
#define BD26F92DEA439636_E8FD02B5A822201F_OFFSET UNITYSDK_OFFSET(0xBBE2030)
#define BD26F92DEA439636_EB56BA316190D182_OFFSET UNITYSDK_OFFSET(0xBBE2370)
#define BD26F92DEA439636_EC8537A73028CED1_OFFSET UNITYSDK_OFFSET(0xBBE2350)
#define BD26F92DEA439636_F44D8832DE35924F_OFFSET UNITYSDK_OFFSET(0xBBE23F0)
#define BD26F92DEA439636_F53465432B9EB664_OFFSET UNITYSDK_OFFSET(0xBBE2320)
#define BD26F92DEA439636_F956748FF52CAB5B_OFFSET UNITYSDK_OFFSET(0xBBE2060)
#define BD26F92DEA439636__CTOR_1_OFFSET UNITYSDK_OFFSET(0xBBE23B0)
#define BD26F92DEA439636__CTOR_OFFSET UNITYSDK_OFFSET(0xBBE2380)

inline static constexpr unsigned int BD26F92DEA439636_TypeDefinitionIndex = 10300;

struct alignas(8) BD26F92DEA439636
{
	::miHoYo::HYG::Entities::NewMoveCmdType BC0093E59F1579A9; // 0x10
	::UnityEngine::Vector3 E50FD871B9B2F745; // 0x14
	::System::Single E26639A9A0BDB900; // 0x20
	::System::Single ABE7518B0BA1FD91; // 0x24
	::System::Action_1<::System::Boolean>* B19CB634BDE91A15; // 0x28

	::System::Void _ctor(::miHoYo::HYG::Entities::NewMoveCmdType B4593EAE260067F6, ::UnityEngine::Vector3 E98DF407115C18BB, ::System::Single AE03D669827B6361, ::System::Single A0A51020A0F61CD3, ::System::Action_1<::System::Boolean>* BF13A1A710717AD3)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::NewMoveCmdType, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + BD26F92DEA439636__CTOR_OFFSET))(this, B4593EAE260067F6, E98DF407115C18BB, AE03D669827B6361, A0A51020A0F61CD3, BF13A1A710717AD3);
	}

	::System::Void _ctor_1(::miHoYo::HYG::Entities::NewMoveCmdType B4593EAE260067F6, ::UnityEngine::Vector3 E98DF407115C18BB, ::System::Single AE03D669827B6361, ::System::Action_1<::System::Boolean>* BF13A1A710717AD3)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::NewMoveCmdType, ::UnityEngine::Vector3, ::System::Single, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + BD26F92DEA439636__CTOR_1_OFFSET))(this, B4593EAE260067F6, E98DF407115C18BB, AE03D669827B6361, BF13A1A710717AD3);
	}

	::System::Void E8FD02B5A822201F(::miHoYo::HYG::Entities::NewMoveCmdType E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::NewMoveCmdType))((::PBYTE)hIl2Cpp + BD26F92DEA439636_E8FD02B5A822201F_OFFSET))(this, E195662459BB85EA);
	}

	::System::Single E82066DE3A17559E()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BD26F92DEA439636_E82066DE3A17559E_OFFSET))(this);
	}

	::System::Void E5BA370D30D6C556(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BD26F92DEA439636_E5BA370D30D6C556_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean F956748FF52CAB5B(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BD26F92DEA439636_F956748FF52CAB5B_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Action_1<::System::Boolean>* F53465432B9EB664()
	{
		return ((::System::Action_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BD26F92DEA439636_F53465432B9EB664_OFFSET))(this);
	}

	::UnityEngine::Vector3 E52BE72FA83185C1()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + BD26F92DEA439636_E52BE72FA83185C1_OFFSET))(this);
	}

	::System::Void EC8537A73028CED1(::System::Action_1<::System::Boolean>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + BD26F92DEA439636_EC8537A73028CED1_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void A95CCEC28807FD48(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BD26F92DEA439636_A95CCEC28807FD48_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void EB56BA316190D182(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + BD26F92DEA439636_EB56BA316190D182_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Entities::NewMoveCmdType AC6200C2F88899D1()
	{
		return ((::miHoYo::HYG::Entities::NewMoveCmdType(*)(::PVOID))((::PBYTE)hIl2Cpp + BD26F92DEA439636_AC6200C2F88899D1_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::miHoYo::HYG::Entities::MoveTaskHandle& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::miHoYo::HYG::Entities::MoveTaskHandle&))((::PBYTE)hIl2Cpp + BD26F92DEA439636_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B, EA4F97DD668BF1E6);
	}

	::System::Single F44D8832DE35924F()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BD26F92DEA439636_F44D8832DE35924F_OFFSET))(this);
	}
};
