#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EF68D7F3F477B92C;
namespace UnityEngine { class PsoCollection; }

#define EF68D7F3F477B92C_FFECE739B157FEDB__CTOR_OFFSET UNITYSDK_OFFSET(0x685E410)

inline static constexpr unsigned int EF68D7F3F477B92C_FFECE739B157FEDB_TypeDefinitionIndex = 31778;

class EF68D7F3F477B92C_FFECE739B157FEDB : public ::System::Object
{
public:
	::EF68D7F3F477B92C* BC616BB28EA26010; // 0x10
	::UnityEngine::PsoCollection* A117AAA33D0B4BD1; // 0x18
	::System::Boolean AEEB68B060CCC3B0; // 0x20
	::System::Byte _padding0[0x3];
	::System::UInt32 A84AF77AF31CE9D3; // 0x24
	::System::Int32 ECBB38FD90D66ED5; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EF68D7F3F477B92C_FFECE739B157FEDB__CTOR_OFFSET))(this);
	}
};
