#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class Queue_1; }

#define EC82159D45BC4CB5_B2AE38DEEB9906FD_OFFSET UNITYSDK_OFFSET(0xBECE050)
#define EC82159D45BC4CB5_E4389C1B3053126D_OFFSET UNITYSDK_OFFSET(0xBECE1C0)
#define EC82159D45BC4CB5_F89E58069A17F428_OFFSET UNITYSDK_OFFSET(0xBECDE90)
#define EC82159D45BC4CB5_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xBECE0F0)
#define EC82159D45BC4CB5__CTOR_OFFSET UNITYSDK_OFFSET(0xBECE000)

inline static constexpr unsigned int EC82159D45BC4CB5_TypeDefinitionIndex = 11080;

class EC82159D45BC4CB5 : public ::System::Object
{
public:
	::System::Collections::Generic::Queue_1<::System::Int64>* E57F33420F5224A1; // 0x10
	::System::Single EFBE93667F300068; // 0x18
	::System::Int32 E9C38A2C95C59478; // 0x1C
	::System::Int64 A1CE02286516EF9D; // 0x20

	::System::Void _ctor(::System::Int32 A8641AFB2F850245, ::System::Single FCBEEDBBB1574BD7)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + EC82159D45BC4CB5__CTOR_OFFSET))(this, A8641AFB2F850245, FCBEEDBBB1574BD7);
	}

	::System::Boolean F89E58069A17F428(::System::Int64 E593720934ACDA9A)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + EC82159D45BC4CB5_F89E58069A17F428_OFFSET))(this, E593720934ACDA9A);
	}

	::System::Int64 B2AE38DEEB9906FD()
	{
		return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + EC82159D45BC4CB5_B2AE38DEEB9906FD_OFFSET))(this);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EC82159D45BC4CB5_F9F7B2FD87445509_OFFSET))(this);
	}

	::System::Int32 E4389C1B3053126D()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EC82159D45BC4CB5_E4389C1B3053126D_OFFSET))(this);
	}
};
