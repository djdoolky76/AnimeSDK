#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/ValueType.h"

class AA6661B6152498BB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BFEE1F2098D17F33_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD3B7A90)
#define BFEE1F2098D17F33_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xD3B7CC0)
#define BFEE1F2098D17F33_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xD3B7A80)

inline static constexpr unsigned int BFEE1F2098D17F33_TypeDefinitionIndex = 18301;

struct alignas(8) BFEE1F2098D17F33
{
	::System::Collections::Generic::List_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::AA6661B6152498BB*>>* ED4AFD18301985FC; // 0x10
	::System::Boolean FE1592D26B7219D9; // 0x18
	::System::Boolean F3CF55BEF90CFF0E; // 0x19

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BFEE1F2098D17F33_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BFEE1F2098D17F33_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BFEE1F2098D17F33_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
