#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E135513A9F83594D.h"
#include "unitysdk/System/ValueType.h"

class B74C69F450EDB978;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define A919E119D7B882E0_E782D4BB7ED955DD_FEEA149EEA2DE7E3_OFFSET UNITYSDK_OFFSET(0xC103250)
#define A919E119D7B882E0_E782D4BB7ED955DD__CTOR_OFFSET UNITYSDK_OFFSET(0xC103820)

inline static constexpr unsigned int A919E119D7B882E0_E782D4BB7ED955DD_TypeDefinitionIndex = 11564;

struct alignas(8) A919E119D7B882E0_E782D4BB7ED955DD
{
	::System::Boolean B4AC788E1C67CEF2; // 0x10
	::System::Byte _padding0[0x3];
	::System::Int32 F44A22623C211F18; // 0x14
	::System::Collections::Generic::List_1<::E135513A9F83594D>* E0EECCD16FBC58EA; // 0x18
	::System::Collections::Generic::List_1<::E135513A9F83594D>* F5B16F8CAEEEF668; // 0x20
	::System::Boolean E16ECA6E172EDDBE; // 0x28
	::System::Byte _padding1[0x3];
	::System::Int32 BE4ABA34322142E3; // 0x2C
	::System::Collections::Generic::List_1<::B74C69F450EDB978*>* F17363982D049D61; // 0x30

	::System::Void _ctor(::System::Boolean A45F4588C2E1CD98, ::System::Int32 BE055C41EB44848D, ::System::Collections::Generic::List_1<::E135513A9F83594D>* E60CCB8D9B118A99, ::System::Collections::Generic::List_1<::E135513A9F83594D>* ADDEA4338B8111CF, ::System::Boolean ACCB3EBC99ABF7F6, ::System::Int32 F5863DFCA5D87665, ::System::Collections::Generic::List_1<::B74C69F450EDB978*>* F3C78F9764863780)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Int32, ::System::Collections::Generic::List_1<::E135513A9F83594D>*, ::System::Collections::Generic::List_1<::E135513A9F83594D>*, ::System::Boolean, ::System::Int32, ::System::Collections::Generic::List_1<::B74C69F450EDB978*>*))((::PBYTE)hIl2Cpp + A919E119D7B882E0_E782D4BB7ED955DD__CTOR_OFFSET))(this, A45F4588C2E1CD98, BE055C41EB44848D, E60CCB8D9B118A99, ADDEA4338B8111CF, ACCB3EBC99ABF7F6, F5863DFCA5D87665, F3C78F9764863780);
	}

	/*
	static ::A919E119D7B882E0_E782D4BB7ED955DD FEEA149EEA2DE7E3(::System::Collections::Generic::IReadOnlyList_1<::B74C69F450EDB978*>* A5850819D7214582)
	{
		return ((::A919E119D7B882E0_E782D4BB7ED955DD(*)(::System::Collections::Generic::IReadOnlyList_1<::B74C69F450EDB978*>*))((::PBYTE)hIl2Cpp + A919E119D7B882E0_E782D4BB7ED955DD_FEEA149EEA2DE7E3_OFFSET))(A5850819D7214582);
	}
	*/
};
