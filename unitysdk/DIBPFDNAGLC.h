#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class ANBNOOBJMOD;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DIBPFDNAGLC_DALFAGNOMIJ_OFFSET UNITYSDK_OFFSET(0x81BD30)
#define DIBPFDNAGLC__CTOR_OFFSET UNITYSDK_OFFSET(0x6D3DF0)

inline static constexpr unsigned int DIBPFDNAGLC_TypeDefinitionIndex = 39796;

struct alignas(8) DIBPFDNAGLC
{
	::System::Boolean KBIFNGGHHGE; // 0x10
	::System::Byte _padding0[0x7];
	::System::Collections::Generic::List_1<::ANBNOOBJMOD*>* ANEBDOCDLBN; // 0x18

	::System::Void _ctor(::System::Collections::Generic::List_1<::ANBNOOBJMOD*>* ANEBDOCDLBN, ::System::Boolean KBIFNGGHHGE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::ANBNOOBJMOD*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + DIBPFDNAGLC__CTOR_OFFSET))(this, ANEBDOCDLBN, KBIFNGGHHGE);
	}

	::System::Boolean DALFAGNOMIJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DIBPFDNAGLC_DALFAGNOMIJ_OFFSET))(this);
	}
};
