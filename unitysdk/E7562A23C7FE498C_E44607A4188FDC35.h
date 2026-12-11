#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class AuthkeyRsp; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define E7562A23C7FE498C_E44607A4188FDC35_AC944A6231C79205_OFFSET UNITYSDK_OFFSET(0xB5C75F0)
#define E7562A23C7FE498C_E44607A4188FDC35__CTOR_OFFSET UNITYSDK_OFFSET(0xB5C5870)

inline static constexpr unsigned int E7562A23C7FE498C_E44607A4188FDC35_TypeDefinitionIndex = 8075;

class E7562A23C7FE498C_E44607A4188FDC35 : public ::System::Object
{
public:
	::System::Action_2<::System::Boolean, ::System::String*>* AC076349D84DE1D2; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* B266FA38466F68DF; // 0x18
	::System::String* BF7082189CD7E87E; // 0x20
	::System::String* AA4450583DCB3792; // 0x28
	::System::String* B3AFE3CF1980B02B; // 0x30
	::System::String* FFCA0674A539B813; // 0x38
	::System::UInt32 F47DC9D8DBE62255; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E7562A23C7FE498C_E44607A4188FDC35__CTOR_OFFSET))(this);
	}

	::System::Void AC944A6231C79205(::Proto::AuthkeyRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::AuthkeyRsp*))((::PBYTE)hIl2Cpp + E7562A23C7FE498C_E44607A4188FDC35_AC944A6231C79205_OFFSET))(this, B211F7802949BF11);
	}
};
