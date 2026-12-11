#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BinarySerializer.h"

namespace System { class Object; }
namespace System::IO { class Stream; }

#define E42E5D0FDB3F2D6A_AB55E29206C5C247_OFFSET UNITYSDK_OFFSET(0xB12D700)
#define E42E5D0FDB3F2D6A_BC88341A16B0766E_OFFSET UNITYSDK_OFFSET(0xB12D5F0)
#define E42E5D0FDB3F2D6A__CTOR_OFFSET UNITYSDK_OFFSET(0xB12D5E0)

inline static constexpr unsigned int E42E5D0FDB3F2D6A_TypeDefinitionIndex = 6430;

class E42E5D0FDB3F2D6A : public ::miHoYo::HYG::BinarySerializer
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E42E5D0FDB3F2D6A__CTOR_OFFSET))(this);
	}

	::System::Void BC88341A16B0766E(::System::IO::Stream* EB30153A0677D6FC, ::System::Object* E3528DD04464D710, ::System::Boolean EC9F60875706B86F)
	{
		return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + E42E5D0FDB3F2D6A_BC88341A16B0766E_OFFSET))(this, EB30153A0677D6FC, E3528DD04464D710, EC9F60875706B86F);
	}

	::System::Object* AB55E29206C5C247(::System::IO::Stream* EB30153A0677D6FC)
	{
		return ((::System::Object*(*)(::PVOID, ::System::IO::Stream*))((::PBYTE)hIl2Cpp + E42E5D0FDB3F2D6A_AB55E29206C5C247_OFFSET))(this, EB30153A0677D6FC);
	}
};
