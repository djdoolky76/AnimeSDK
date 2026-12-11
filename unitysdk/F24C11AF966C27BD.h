#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F6409D978B3EBE20.h"

namespace System { class Object; }
namespace System { class Type; }
namespace System::IO { class Stream; }

#define F24C11AF966C27BD_A065957B0BF4F8CA_OFFSET UNITYSDK_OFFSET(0xCFEF3B0)
#define F24C11AF966C27BD_B6A292740EE1AA02_OFFSET UNITYSDK_OFFSET(0xCFEF480)
#define F24C11AF966C27BD_BC88341A16B0766E_OFFSET UNITYSDK_OFFSET(0xCFEF4B0)
#define F24C11AF966C27BD_E21BA3A8730E46B9_OFFSET UNITYSDK_OFFSET(0xCFEF6E0)
#define F24C11AF966C27BD_E3970066F56BACB0_OFFSET UNITYSDK_OFFSET(0xCFEF8D0)
#define F24C11AF966C27BD__CTOR_OFFSET UNITYSDK_OFFSET(0xCFEF490)

inline static constexpr unsigned int F24C11AF966C27BD_TypeDefinitionIndex = 1659;

class F24C11AF966C27BD : public ::F6409D978B3EBE20
{
public:
	::System::Type* FD21EC450A855D00; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F24C11AF966C27BD__CTOR_OFFSET))(this);
	}

	::System::Object* A065957B0BF4F8CA(::System::IO::Stream* EB30153A0677D6FC)
	{
		return ((::System::Object*(*)(::PVOID, ::System::IO::Stream*))((::PBYTE)hIl2Cpp + F24C11AF966C27BD_A065957B0BF4F8CA_OFFSET))(this, EB30153A0677D6FC);
	}

	::System::Type* B6A292740EE1AA02()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + F24C11AF966C27BD_B6A292740EE1AA02_OFFSET))(this);
	}

	::System::Void BC88341A16B0766E(::System::IO::Stream* EB30153A0677D6FC, ::System::Object* B4D985339A7E1BFF, ::System::Boolean EC9F60875706B86F)
	{
		return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + F24C11AF966C27BD_BC88341A16B0766E_OFFSET))(this, EB30153A0677D6FC, B4D985339A7E1BFF, EC9F60875706B86F);
	}

	::System::Void E21BA3A8730E46B9(::System::IO::Stream* EB30153A0677D6FC, ::System::Object* B4D985339A7E1BFF, ::System::Int32 BE2EEB45E99B75E2, ::System::Type* F001312809ED3B48)
	{
		return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Object*, ::System::Int32, ::System::Type*))((::PBYTE)hIl2Cpp + F24C11AF966C27BD_E21BA3A8730E46B9_OFFSET))(this, EB30153A0677D6FC, B4D985339A7E1BFF, BE2EEB45E99B75E2, F001312809ED3B48);
	}

	::System::Void E3970066F56BACB0(::System::Type* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + F24C11AF966C27BD_E3970066F56BACB0_OFFSET))(this, E195662459BB85EA);
	}
};
