#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class E020C4EB8D4CF6D1;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define E020C4EB8D4CF6D1_A80319EE186970F4_FFAB9539DBD92D24_OFFSET UNITYSDK_OFFSET(0x9BE4CF0)
#define E020C4EB8D4CF6D1_A80319EE186970F4__CTOR_OFFSET UNITYSDK_OFFSET(0x9BE0AC0)

inline static constexpr unsigned int E020C4EB8D4CF6D1_A80319EE186970F4_TypeDefinitionIndex = 22398;

class E020C4EB8D4CF6D1_A80319EE186970F4 : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::UInt32>* BE94DBEFC07EA930; // 0x10
	::E020C4EB8D4CF6D1* BC616BB28EA26010; // 0x18
	::System::Collections::Generic::List_1<::System::UInt64>* F0301C22A691EF65; // 0x20
	::System::Boolean F555FEFB6A34CDC5; // 0x28
	::System::Byte _padding0[0x7];
	::miHoYo::HYG::Entities::Entity F084B271696D7121; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E020C4EB8D4CF6D1_A80319EE186970F4__CTOR_OFFSET))(this);
	}

	::System::Void FFAB9539DBD92D24()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E020C4EB8D4CF6D1_A80319EE186970F4_FFAB9539DBD92D24_OFFSET))(this);
	}
};
