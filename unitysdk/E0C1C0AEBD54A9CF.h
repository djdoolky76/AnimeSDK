#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityFreezeSyncReasons.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E0C1C0AEBD54A9CF_A121F2AFABB25969_OFFSET UNITYSDK_OFFSET(0xC768220)
#define E0C1C0AEBD54A9CF_A4FF353C35E50A8C_OFFSET UNITYSDK_OFFSET(0xC768230)
#define E0C1C0AEBD54A9CF_A6D22CC8129EB4C8_OFFSET UNITYSDK_OFFSET(0xC768200)
#define E0C1C0AEBD54A9CF_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC768240)
#define E0C1C0AEBD54A9CF_A76D96E06BA56FE6_OFFSET UNITYSDK_OFFSET(0xC768210)
#define E0C1C0AEBD54A9CF_AD23FD1194EBBA31_OFFSET UNITYSDK_OFFSET(0xC7683E0)
#define E0C1C0AEBD54A9CF_AD4BA6FE2AAD625A_OFFSET UNITYSDK_OFFSET(0xC7681F0)
#define E0C1C0AEBD54A9CF_B5766447D81E70E4_OFFSET UNITYSDK_OFFSET(0xC7681E0)
#define E0C1C0AEBD54A9CF_F6D47134B61DB63B_OFFSET UNITYSDK_OFFSET(0xC7683F0)
#define E0C1C0AEBD54A9CF__CTOR_OFFSET UNITYSDK_OFFSET(0xC7681C0)

inline static constexpr unsigned int E0C1C0AEBD54A9CF_TypeDefinitionIndex = 14091;

struct alignas(4) E0C1C0AEBD54A9CF
{
	::System::Boolean F54789EAB25F50CA; // 0x10
	::System::Byte _padding0[0x3];
	::miHoYo::HYG::Entities::EntityFreezeSyncReasons E52B87694C417E4F; // 0x14
	::System::Boolean BED13A81E80BD72C; // 0x18
	::System::Boolean B4C5C733D1D5C72D; // 0x19

	::System::Void _ctor(::System::Boolean A22745965382A559, ::miHoYo::HYG::Entities::EntityFreezeSyncReasons ABF0A19B81CAB3C5, ::System::Boolean F953BE975F3EDCD7, ::System::Boolean B86D97557FA7B8F8)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::miHoYo::HYG::Entities::EntityFreezeSyncReasons, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + E0C1C0AEBD54A9CF__CTOR_OFFSET))(this, A22745965382A559, ABF0A19B81CAB3C5, F953BE975F3EDCD7, B86D97557FA7B8F8);
	}

	::System::Void B5766447D81E70E4(::miHoYo::HYG::Entities::EntityFreezeSyncReasons E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityFreezeSyncReasons))((::PBYTE)hIl2Cpp + E0C1C0AEBD54A9CF_B5766447D81E70E4_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean AD4BA6FE2AAD625A()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E0C1C0AEBD54A9CF_AD4BA6FE2AAD625A_OFFSET))(this);
	}

	::System::Boolean A6D22CC8129EB4C8()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E0C1C0AEBD54A9CF_A6D22CC8129EB4C8_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::EntityFreezeSyncReasons A76D96E06BA56FE6()
	{
		return ((::miHoYo::HYG::Entities::EntityFreezeSyncReasons(*)(::PVOID))((::PBYTE)hIl2Cpp + E0C1C0AEBD54A9CF_A76D96E06BA56FE6_OFFSET))(this);
	}

	::System::Void A121F2AFABB25969(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + E0C1C0AEBD54A9CF_A121F2AFABB25969_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void A4FF353C35E50A8C(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + E0C1C0AEBD54A9CF_A4FF353C35E50A8C_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E0C1C0AEBD54A9CF_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Boolean AD23FD1194EBBA31()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E0C1C0AEBD54A9CF_AD23FD1194EBBA31_OFFSET))(this);
	}

	::System::Void F6D47134B61DB63B(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + E0C1C0AEBD54A9CF_F6D47134B61DB63B_OFFSET))(this, E195662459BB85EA);
	}
};
