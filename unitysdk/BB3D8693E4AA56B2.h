#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EC4D30B4D6177A4E.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BB3D8693E4AA56B2_ABA7BBC90EF122E0_OFFSET UNITYSDK_OFFSET(0x85AD600)
#define BB3D8693E4AA56B2__CTOR_OFFSET UNITYSDK_OFFSET(0x85AD860)

inline static constexpr unsigned int BB3D8693E4AA56B2_TypeDefinitionIndex = 113;

class BB3D8693E4AA56B2 : public ::EC4D30B4D6177A4E
{
public:
	::System::Collections::Generic::List_1<::System::UInt32>* B90C9E34490BB382; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::UInt32, ::System::UInt32>, ::System::UInt32>* ED9154C26727F959; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BB3D8693E4AA56B2__CTOR_OFFSET))(this);
	}

	::System::Boolean ABA7BBC90EF122E0(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + BB3D8693E4AA56B2_ABA7BBC90EF122E0_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
