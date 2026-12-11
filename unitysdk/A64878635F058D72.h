#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define A64878635F058D72_AE88FE9D8C186F28_1_OFFSET UNITYSDK_OFFSET(0x9AA7CB0)
#define A64878635F058D72_ED3199A04D460530_OFFSET UNITYSDK_OFFSET(0x9AA7C90)
#define A64878635F058D72_F8042305724A715C_1_OFFSET UNITYSDK_OFFSET(0x9AA7E40)
#define A64878635F058D72__CTOR_OFFSET UNITYSDK_OFFSET(0x9AA7CA0)

inline static constexpr unsigned int A64878635F058D72_TypeDefinitionIndex = 2253;

struct alignas(8) A64878635F058D72
{
	::System::Type* BC7E46D20D9FAEC8; // 0x10
	::System::Collections::Generic::List_1<::System::Type*>* AD801FE65B5B5CFA; // 0x18

	::System::Void _ctor(::System::Type* F0C215E54E7C6110, ::System::Collections::Generic::List_1<::System::Type*>* E160E950F3E32D30)
	{
		return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::Collections::Generic::List_1<::System::Type*>*))((::PBYTE)hIl2Cpp + A64878635F058D72__CTOR_OFFSET))(this, F0C215E54E7C6110, E160E950F3E32D30);
	}

	::System::Type* ED3199A04D460530()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + A64878635F058D72_ED3199A04D460530_OFFSET))(this);
	}

	::System::Void AE88FE9D8C186F28_1(::System::Type* A67FA4B7CFCD2311)
	{
		return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + A64878635F058D72_AE88FE9D8C186F28_1_OFFSET))(this, A67FA4B7CFCD2311);
	}

	::System::Void F8042305724A715C_1(::System::Type* A67FA4B7CFCD2311)
	{
		return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + A64878635F058D72_F8042305724A715C_1_OFFSET))(this, A67FA4B7CFCD2311);
	}
};
