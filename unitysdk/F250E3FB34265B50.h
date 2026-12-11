#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F250E3FB34265B50_A11B61A2BD6FC865_OFFSET UNITYSDK_OFFSET(0x8C5B090)
#define F250E3FB34265B50_A5D59CD8BE5A0A9F_OFFSET UNITYSDK_OFFSET(0x8C5B050)
#define F250E3FB34265B50_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8C5B0B0)
#define F250E3FB34265B50_A83AD13A1660FAD7_OFFSET UNITYSDK_OFFSET(0x8C5B0A0)
#define F250E3FB34265B50_ADD03682DF0DC533_OFFSET UNITYSDK_OFFSET(0x8C5B070)
#define F250E3FB34265B50_B962EEF80AA87765_OFFSET UNITYSDK_OFFSET(0x8C5B9E0)
#define F250E3FB34265B50_BC9A1237550707E1_OFFSET UNITYSDK_OFFSET(0x8C5B060)
#define F250E3FB34265B50_FF561A98369108DB_OFFSET UNITYSDK_OFFSET(0x8C5B080)
#define F250E3FB34265B50_FFD46213D8342646_OFFSET UNITYSDK_OFFSET(0x8C5B9D0)
#define F250E3FB34265B50__CTOR_OFFSET UNITYSDK_OFFSET(0x8C5B9A0)

inline static constexpr unsigned int F250E3FB34265B50_TypeDefinitionIndex = 2150;

struct alignas(8) F250E3FB34265B50
{
	::UnityEngine::Vector3 A4A5315810B13191; // 0x10
	::UnityEngine::Quaternion EDD16EADA8323525; // 0x1C
	::System::Boolean AFE8D2AB0EE31707; // 0x2C
	::System::Byte _padding0[0x3];
	::System::Nullable_1<::System::UInt32> AB4F3ED000ECFEFD; // 0x30

	::System::Void _ctor(::UnityEngine::Vector3 ED9FD92D0FB4EAA0, ::UnityEngine::Quaternion E36F6EF9D4573811, ::System::Boolean EC64BF98CC25BB1B, ::System::Nullable_1<::System::UInt32> BA5F04851B5248D7)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Boolean, ::System::Nullable_1<::System::UInt32>))((::PBYTE)hIl2Cpp + F250E3FB34265B50__CTOR_OFFSET))(this, ED9FD92D0FB4EAA0, E36F6EF9D4573811, EC64BF98CC25BB1B, BA5F04851B5248D7);
	}

	::System::Void A5D59CD8BE5A0A9F(::UnityEngine::Quaternion E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + F250E3FB34265B50_A5D59CD8BE5A0A9F_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void BC9A1237550707E1(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + F250E3FB34265B50_BC9A1237550707E1_OFFSET))(this, E195662459BB85EA);
	}

	::UnityEngine::Quaternion ADD03682DF0DC533()
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + F250E3FB34265B50_ADD03682DF0DC533_OFFSET))(this);
	}

	::UnityEngine::Vector3 FF561A98369108DB()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + F250E3FB34265B50_FF561A98369108DB_OFFSET))(this);
	}

	::System::Nullable_1<::System::UInt32> A11B61A2BD6FC865()
	{
		return ((::System::Nullable_1<::System::UInt32>(*)(::PVOID))((::PBYTE)hIl2Cpp + F250E3FB34265B50_A11B61A2BD6FC865_OFFSET))(this);
	}

	::System::Void A83AD13A1660FAD7(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + F250E3FB34265B50_A83AD13A1660FAD7_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F250E3FB34265B50_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void FFD46213D8342646(::System::Nullable_1<::System::UInt32> E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::UInt32>))((::PBYTE)hIl2Cpp + F250E3FB34265B50_FFD46213D8342646_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean B962EEF80AA87765()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F250E3FB34265B50_B962EEF80AA87765_OFFSET))(this);
	}
};
