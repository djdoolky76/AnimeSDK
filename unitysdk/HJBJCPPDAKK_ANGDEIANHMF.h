#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HJBJCPPDAKK_NOOMOBBNGOO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HJBJCPPDAKK_ANGDEIANHMF_ECANGKLJLNP_OFFSET UNITYSDK_OFFSET(0x189F0C30)
#define HJBJCPPDAKK_ANGDEIANHMF__CTOR_OFFSET UNITYSDK_OFFSET(0x189F0C20)

inline static constexpr unsigned int HJBJCPPDAKK_ANGDEIANHMF_TypeDefinitionIndex = 56807;

class HJBJCPPDAKK_ANGDEIANHMF : public ::System::Object
{
public:
	::HJBJCPPDAKK_NOOMOBBNGOO* DFJHAOMMBMJ; // 0x10
	::System::String* JJAHNPCGOPB; // 0x18
	::System::Int32 CHLPBOFHPII; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJBJCPPDAKK_ANGDEIANHMF__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::String*>* ECANGKLJLNP()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJBJCPPDAKK_ANGDEIANHMF_ECANGKLJLNP_OFFSET))(this);
	}
};
