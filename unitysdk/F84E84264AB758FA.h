#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/AIQueryAbility.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F84E84264AB758FA_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBB69590)
#define F84E84264AB758FA_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xBB69570)
#define F84E84264AB758FA_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xBB69580)

inline static constexpr unsigned int F84E84264AB758FA_TypeDefinitionIndex = 10051;

struct alignas(8) F84E84264AB758FA
{
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::AIQueryAbility>* F3CF55BEF90CFF0E; // 0x10

	::System::Void B6D2684ADD1E9994(::System::Collections::Generic::HashSet_1<::miHoYo::HYG::AIQueryAbility>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::AIQueryAbility>*))((::PBYTE)hIl2Cpp + F84E84264AB758FA_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::AIQueryAbility>* BAEA7504BA9E4F9B()
	{
		return ((::System::Collections::Generic::HashSet_1<::miHoYo::HYG::AIQueryAbility>*(*)(::PVOID))((::PBYTE)hIl2Cpp + F84E84264AB758FA_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F84E84264AB758FA_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
