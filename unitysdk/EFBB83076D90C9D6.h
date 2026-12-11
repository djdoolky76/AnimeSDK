#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F6409D978B3EBE20.h"

namespace System { class Object; }
namespace System { class Type; }
namespace System::IO { class Stream; }

#define EFBB83076D90C9D6_A065957B0BF4F8CA_OFFSET UNITYSDK_OFFSET(0xB07BC20)
#define EFBB83076D90C9D6_B6A292740EE1AA02_OFFSET UNITYSDK_OFFSET(0xB07BD10)
#define EFBB83076D90C9D6_BC88341A16B0766E_OFFSET UNITYSDK_OFFSET(0xB07B9E0)
#define EFBB83076D90C9D6_E21BA3A8730E46B9_OFFSET UNITYSDK_OFFSET(0xB07B7F0)
#define EFBB83076D90C9D6_E3970066F56BACB0_OFFSET UNITYSDK_OFFSET(0xB07BD20)
#define EFBB83076D90C9D6__CTOR_OFFSET UNITYSDK_OFFSET(0xB07BCF0)

inline static constexpr unsigned int EFBB83076D90C9D6_TypeDefinitionIndex = 6083;

class EFBB83076D90C9D6 : public ::F6409D978B3EBE20
{
public:
	::System::Type* FD21EC450A855D00; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFBB83076D90C9D6__CTOR_OFFSET))(this);
	}

	::System::Void E21BA3A8730E46B9(::System::IO::Stream* EB30153A0677D6FC, ::System::Object* B4D985339A7E1BFF, ::System::Int32 BE2EEB45E99B75E2, ::System::Type* F001312809ED3B48)
	{
		return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Object*, ::System::Int32, ::System::Type*))((::PBYTE)hIl2Cpp + EFBB83076D90C9D6_E21BA3A8730E46B9_OFFSET))(this, EB30153A0677D6FC, B4D985339A7E1BFF, BE2EEB45E99B75E2, F001312809ED3B48);
	}

	::System::Void BC88341A16B0766E(::System::IO::Stream* EB30153A0677D6FC, ::System::Object* B4D985339A7E1BFF, ::System::Boolean EC9F60875706B86F)
	{
		return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + EFBB83076D90C9D6_BC88341A16B0766E_OFFSET))(this, EB30153A0677D6FC, B4D985339A7E1BFF, EC9F60875706B86F);
	}

	::System::Object* A065957B0BF4F8CA(::System::IO::Stream* EB30153A0677D6FC)
	{
		return ((::System::Object*(*)(::PVOID, ::System::IO::Stream*))((::PBYTE)hIl2Cpp + EFBB83076D90C9D6_A065957B0BF4F8CA_OFFSET))(this, EB30153A0677D6FC);
	}

	::System::Type* B6A292740EE1AA02()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFBB83076D90C9D6_B6A292740EE1AA02_OFFSET))(this);
	}

	::System::Void E3970066F56BACB0(::System::Type* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + EFBB83076D90C9D6_E3970066F56BACB0_OFFSET))(this, E195662459BB85EA);
	}
};
