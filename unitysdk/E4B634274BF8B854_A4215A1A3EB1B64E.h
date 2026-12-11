#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class E4B634274BF8B854;
namespace Proto { class GetXhsPostRsp; }

#define E4B634274BF8B854_A4215A1A3EB1B64E_BB15DD8A1D13D487_OFFSET UNITYSDK_OFFSET(0xC7CEBA0)
#define E4B634274BF8B854_A4215A1A3EB1B64E__CTOR_OFFSET UNITYSDK_OFFSET(0xC7CEB90)

inline static constexpr unsigned int E4B634274BF8B854_A4215A1A3EB1B64E_TypeDefinitionIndex = 14289;

class E4B634274BF8B854_A4215A1A3EB1B64E : public ::System::Object
{
public:
	::E4B634274BF8B854* BC616BB28EA26010; // 0x10
	::System::UInt32 FB421A126CA35979; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E4B634274BF8B854_A4215A1A3EB1B64E__CTOR_OFFSET))(this);
	}

	::System::Void BB15DD8A1D13D487(::Proto::GetXhsPostRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::GetXhsPostRsp*))((::PBYTE)hIl2Cpp + E4B634274BF8B854_A4215A1A3EB1B64E_BB15DD8A1D13D487_OFFSET))(this, B211F7802949BF11);
	}
};
