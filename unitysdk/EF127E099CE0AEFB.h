#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveTaskHandle.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EF127E099CE0AEFB_A6999D3EA63381B3_OFFSET UNITYSDK_OFFSET(0xD3AF9C0)
#define EF127E099CE0AEFB_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD3AF9E0)
#define EF127E099CE0AEFB_A9DBFFF080969AF3_OFFSET UNITYSDK_OFFSET(0xD3AFCC0)
#define EF127E099CE0AEFB_AED95F9B4EDC4442_OFFSET UNITYSDK_OFFSET(0xD3AF9D0)
#define EF127E099CE0AEFB_AF2B2C26D07C95F6_OFFSET UNITYSDK_OFFSET(0xD3AFCF0)
#define EF127E099CE0AEFB_AFFA56B6584A424B_OFFSET UNITYSDK_OFFSET(0xD3AFC00)
#define EF127E099CE0AEFB_B6B280C228CA79C0_OFFSET UNITYSDK_OFFSET(0xD3AF9B0)
#define EF127E099CE0AEFB_B9BE5AD99A91BA09_OFFSET UNITYSDK_OFFSET(0xD3AF980)
#define EF127E099CE0AEFB_BB6333D154F34EFF_OFFSET UNITYSDK_OFFSET(0xD3AFD00)
#define EF127E099CE0AEFB_E594D9519CCBCF79_OFFSET UNITYSDK_OFFSET(0xD3AF9A0)
#define EF127E099CE0AEFB_EC8537A73028CED1_OFFSET UNITYSDK_OFFSET(0xD3AFCD0)
#define EF127E099CE0AEFB_F53465432B9EB664_OFFSET UNITYSDK_OFFSET(0xD3AFCE0)
#define EF127E099CE0AEFB_F956748FF52CAB5B_OFFSET UNITYSDK_OFFSET(0xD3AFC10)
#define EF127E099CE0AEFB_FEAE9BE641E8B409_OFFSET UNITYSDK_OFFSET(0xD3AF990)
#define EF127E099CE0AEFB__CTOR_OFFSET UNITYSDK_OFFSET(0xD3AF940)

inline static constexpr unsigned int EF127E099CE0AEFB_TypeDefinitionIndex = 18285;

struct alignas(8) EF127E099CE0AEFB
{
	::UnityEngine::Vector3 A3C804AF5150D0BE; // 0x10
	::UnityEngine::Quaternion EC7C094A50ABB8BD; // 0x1C
	::System::Byte _padding0[0x4];
	::System::Double EBDEAB963BF767F1; // 0x30
	::miHoYo::HYG::GameplayTags::GameplayTag B0B0C0093CE120F0; // 0x38
	::System::Byte _padding1[0x4];
	::System::Action_1<::System::Boolean>* B19CB634BDE91A15; // 0x40
	::System::Int32 EE91C0CC0CFB163C; // 0x48

	::System::Void _ctor(::UnityEngine::Vector3 FB27704B591AA280, ::UnityEngine::Quaternion EAFB5F27FA134CCA, ::System::Double FD34C309226FEA56, ::miHoYo::HYG::GameplayTags::GameplayTag F87AC9A7AD87B81C, ::System::Int32 A49D34EC4D431153, ::System::Action_1<::System::Boolean>* FB5BCBAB2FF5A45F)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Double, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + EF127E099CE0AEFB__CTOR_OFFSET))(this, FB27704B591AA280, EAFB5F27FA134CCA, FD34C309226FEA56, F87AC9A7AD87B81C, A49D34EC4D431153, FB5BCBAB2FF5A45F);
	}

	::System::Void B9BE5AD99A91BA09(::miHoYo::HYG::GameplayTags::GameplayTag E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + EF127E099CE0AEFB_B9BE5AD99A91BA09_OFFSET))(this, E195662459BB85EA);
	}

	::System::Int32 FEAE9BE641E8B409()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EF127E099CE0AEFB_FEAE9BE641E8B409_OFFSET))(this);
	}

	::System::Void E594D9519CCBCF79(::System::Double E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + EF127E099CE0AEFB_E594D9519CCBCF79_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void B6B280C228CA79C0(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EF127E099CE0AEFB_B6B280C228CA79C0_OFFSET))(this, E195662459BB85EA);
	}

	::System::Double A6999D3EA63381B3()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + EF127E099CE0AEFB_A6999D3EA63381B3_OFFSET))(this);
	}

	::UnityEngine::Vector3 AED95F9B4EDC4442()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + EF127E099CE0AEFB_AED95F9B4EDC4442_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::miHoYo::HYG::Entities::MoveTaskHandle& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::miHoYo::HYG::Entities::MoveTaskHandle&))((::PBYTE)hIl2Cpp + EF127E099CE0AEFB_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B, EA4F97DD668BF1E6);
	}

	::UnityEngine::Quaternion AFFA56B6584A424B()
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + EF127E099CE0AEFB_AFFA56B6584A424B_OFFSET))(this);
	}

	::System::Boolean F956748FF52CAB5B(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EF127E099CE0AEFB_F956748FF52CAB5B_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void A9DBFFF080969AF3(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + EF127E099CE0AEFB_A9DBFFF080969AF3_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void EC8537A73028CED1(::System::Action_1<::System::Boolean>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + EF127E099CE0AEFB_EC8537A73028CED1_OFFSET))(this, E195662459BB85EA);
	}

	::System::Action_1<::System::Boolean>* F53465432B9EB664()
	{
		return ((::System::Action_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EF127E099CE0AEFB_F53465432B9EB664_OFFSET))(this);
	}

	::System::Void AF2B2C26D07C95F6(::UnityEngine::Quaternion E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + EF127E099CE0AEFB_AF2B2C26D07C95F6_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag BB6333D154F34EFF()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + EF127E099CE0AEFB_BB6333D154F34EFF_OFFSET))(this);
	}
};
