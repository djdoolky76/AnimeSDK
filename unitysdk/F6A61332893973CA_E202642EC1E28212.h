#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define F6A61332893973CA_E202642EC1E28212_F1B304E66804104C_OFFSET UNITYSDK_OFFSET(0x9E0EBD0)
#define F6A61332893973CA_E202642EC1E28212__CTOR_OFFSET UNITYSDK_OFFSET(0x9E0EBC0)

inline static constexpr unsigned int F6A61332893973CA_E202642EC1E28212_TypeDefinitionIndex = 23034;

struct alignas(8) F6A61332893973CA_E202642EC1E28212
{
	::System::Collections::Generic::List_1<::System::Int64>* A0538D675CD5BD5F; // 0x10

	::System::Void _ctor(::System::Collections::Generic::List_1<::System::Int64>* E35136D3F9C59332)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int64>*))((::PBYTE)hIl2Cpp + F6A61332893973CA_E202642EC1E28212__CTOR_OFFSET))(this, E35136D3F9C59332);
	}

	::System::Void F1B304E66804104C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F6A61332893973CA_E202642EC1E28212_F1B304E66804104C_OFFSET))(this);
	}
};
