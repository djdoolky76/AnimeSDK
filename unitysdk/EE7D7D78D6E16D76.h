#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }

#define EE7D7D78D6E16D76_A472703876B6EAC5_OFFSET UNITYSDK_OFFSET(0xD3B7340)
#define EE7D7D78D6E16D76_B4FD6116AC9D4709_OFFSET UNITYSDK_OFFSET(0xD3B71C0)
#define EE7D7D78D6E16D76_B847A6E1FE89F184_OFFSET UNITYSDK_OFFSET(0xD3B6B90)
#define EE7D7D78D6E16D76_E3E9BB4FDE0A09A5_OFFSET UNITYSDK_OFFSET(0xD3B73F0)
#define EE7D7D78D6E16D76_F4F62D854C26653E_OFFSET UNITYSDK_OFFSET(0xD3B68B0)
#define EE7D7D78D6E16D76_FCB0DA9FC83D14AA_OFFSET UNITYSDK_OFFSET(0xD3B6E60)
#define EE7D7D78D6E16D76__CTOR_OFFSET UNITYSDK_OFFSET(0xD3B72A0)

inline static constexpr unsigned int EE7D7D78D6E16D76_TypeDefinitionIndex = 18297;

class EE7D7D78D6E16D76 : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* AAC401E988BD27D8; // 0x10
	::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag>* A15C9A9F9B78A353; // 0x18
	::System::Boolean BF404E2284CA444D; // 0x20
	::System::Byte _padding0[0x7];
	::miHoYo::HYG::Entities::Entity A0FF3BB6E6110D88; // 0x28

	::System::Void _ctor(::System::Action_1<::System::Boolean>* E8976483A4BFBFE6)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + EE7D7D78D6E16D76__CTOR_OFFSET))(this, E8976483A4BFBFE6);
	}

	::System::Void F4F62D854C26653E(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + EE7D7D78D6E16D76_F4F62D854C26653E_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B847A6E1FE89F184()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EE7D7D78D6E16D76_B847A6E1FE89F184_OFFSET))(this);
	}

	::System::Void B4FD6116AC9D4709(::System::Boolean F2623893633A4B58)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EE7D7D78D6E16D76_B4FD6116AC9D4709_OFFSET))(this, F2623893633A4B58);
	}

	::System::Void FCB0DA9FC83D14AA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EE7D7D78D6E16D76_FCB0DA9FC83D14AA_OFFSET))(this);
	}

	::System::Void A472703876B6EAC5(::miHoYo::HYG::GameplayTags::GameplayTag F79CE656C20F95B7, ::miHoYo::HYG::GameplayTags::GameplayTag F929F60CABDB416A)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + EE7D7D78D6E16D76_A472703876B6EAC5_OFFSET))(this, F79CE656C20F95B7, F929F60CABDB416A);
	}

	::System::Boolean E3E9BB4FDE0A09A5()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EE7D7D78D6E16D76_E3E9BB4FDE0A09A5_OFFSET))(this);
	}
};
