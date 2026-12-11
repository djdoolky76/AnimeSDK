#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A1FB7E544E1AD9E1.h"
#include "unitysdk/EC4D30B4D6177A4E.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define E6F645954C9257C6_ABA7BBC90EF122E0_OFFSET UNITYSDK_OFFSET(0xCF57890)
#define E6F645954C9257C6__CTOR_OFFSET UNITYSDK_OFFSET(0xCF57C00)

inline static constexpr unsigned int E6F645954C9257C6_TypeDefinitionIndex = 16883;

class E6F645954C9257C6 : public ::EC4D30B4D6177A4E
{
public:
	::System::Collections::Generic::List_1<::A1FB7E544E1AD9E1>* E35082A6FC7FE7FF; // 0x18
	::System::Collections::Generic::List_1<::System::UInt32>* B90C9E34490BB382; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::UInt32, ::System::UInt32>, ::System::UInt32>* ED9154C26727F959; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E6F645954C9257C6__CTOR_OFFSET))(this);
	}

	::System::Boolean ABA7BBC90EF122E0(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + E6F645954C9257C6_ABA7BBC90EF122E0_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
