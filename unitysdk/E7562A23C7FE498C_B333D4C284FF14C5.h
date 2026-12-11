#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class AuthkeyRsp; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define E7562A23C7FE498C_B333D4C284FF14C5_B0C23FB28D68CBA5_OFFSET UNITYSDK_OFFSET(0xB5C7540)
#define E7562A23C7FE498C_B333D4C284FF14C5__CTOR_OFFSET UNITYSDK_OFFSET(0xB5C34A0)

inline static constexpr unsigned int E7562A23C7FE498C_B333D4C284FF14C5_TypeDefinitionIndex = 8074;

class E7562A23C7FE498C_B333D4C284FF14C5 : public ::System::Object
{
public:
	::System::String* BF7082189CD7E87E; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* B266FA38466F68DF; // 0x18
	::System::String* FFCA0674A539B813; // 0x20
	::System::Action_1<::System::String*>* B27483250D2AAB75; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E7562A23C7FE498C_B333D4C284FF14C5__CTOR_OFFSET))(this);
	}

	::System::Void B0C23FB28D68CBA5(::Proto::AuthkeyRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::AuthkeyRsp*))((::PBYTE)hIl2Cpp + E7562A23C7FE498C_B333D4C284FF14C5_B0C23FB28D68CBA5_OFFSET))(this, B211F7802949BF11);
	}
};
