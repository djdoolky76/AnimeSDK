#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F6409D978B3EBE20.h"

namespace System { class Object; }
namespace System { class Type; }
namespace System::IO { class Stream; }

#define F34F14A0C727A116_A065957B0BF4F8CA_OFFSET UNITYSDK_OFFSET(0x8EBAED0)
#define F34F14A0C727A116_B6A292740EE1AA02_OFFSET UNITYSDK_OFFSET(0x8EBB390)
#define F34F14A0C727A116_BC88341A16B0766E_OFFSET UNITYSDK_OFFSET(0x8EBAFF0)
#define F34F14A0C727A116_E21BA3A8730E46B9_OFFSET UNITYSDK_OFFSET(0x8EBA790)
#define F34F14A0C727A116_E3970066F56BACB0_OFFSET UNITYSDK_OFFSET(0x8EBB3A0)
#define F34F14A0C727A116__CTOR_OFFSET UNITYSDK_OFFSET(0x8EBB370)

inline static constexpr unsigned int F34F14A0C727A116_TypeDefinitionIndex = 21710;

class F34F14A0C727A116 : public ::F6409D978B3EBE20
{
public:
	::System::Type* FD21EC450A855D00; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F34F14A0C727A116__CTOR_OFFSET))(this);
	}

	::System::Void E21BA3A8730E46B9(::System::IO::Stream* EB30153A0677D6FC, ::System::Object* B4D985339A7E1BFF, ::System::Int32 BE2EEB45E99B75E2, ::System::Type* F001312809ED3B48)
	{
		return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Object*, ::System::Int32, ::System::Type*))((::PBYTE)hIl2Cpp + F34F14A0C727A116_E21BA3A8730E46B9_OFFSET))(this, EB30153A0677D6FC, B4D985339A7E1BFF, BE2EEB45E99B75E2, F001312809ED3B48);
	}

	::System::Object* A065957B0BF4F8CA(::System::IO::Stream* EB30153A0677D6FC)
	{
		return ((::System::Object*(*)(::PVOID, ::System::IO::Stream*))((::PBYTE)hIl2Cpp + F34F14A0C727A116_A065957B0BF4F8CA_OFFSET))(this, EB30153A0677D6FC);
	}

	::System::Void BC88341A16B0766E(::System::IO::Stream* EB30153A0677D6FC, ::System::Object* B4D985339A7E1BFF, ::System::Boolean EC9F60875706B86F)
	{
		return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + F34F14A0C727A116_BC88341A16B0766E_OFFSET))(this, EB30153A0677D6FC, B4D985339A7E1BFF, EC9F60875706B86F);
	}

	::System::Type* B6A292740EE1AA02()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + F34F14A0C727A116_B6A292740EE1AA02_OFFSET))(this);
	}

	::System::Void E3970066F56BACB0(::System::Type* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + F34F14A0C727A116_E3970066F56BACB0_OFFSET))(this, E195662459BB85EA);
	}
};
