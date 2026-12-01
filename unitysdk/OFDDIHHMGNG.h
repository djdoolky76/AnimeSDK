#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole::Config { class StateTreeMonsterHudTrait; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OFDDIHHMGNG_DPHKDEHCPJC_OFFSET UNITYSDK_OFFSET(0x149F8FB0)

inline static constexpr unsigned int OFDDIHHMGNG_TypeDefinitionIndex = 91383;

struct alignas(8) OFDDIHHMGNG
{
	::System::UInt32 KDOPDEOMNFP; // 0x10
	::System::Byte _padding0[0x4];
	::System::String* GPFLBNEKFDK; // 0x18
	::System::Collections::Generic::List_1<::System::String*>* DBJNAKOBNEI; // 0x20

	/*
	static ::OFDDIHHMGNG DPHKDEHCPJC(::System::UInt32 JDJHONKJOHM, ::MoleMole::Config::StateTreeMonsterHudTrait* AFICMAGLMAH)
	{
		return ((::OFDDIHHMGNG(*)(::System::UInt32, ::MoleMole::Config::StateTreeMonsterHudTrait*))((::PBYTE)hIl2Cpp + OFDDIHHMGNG_DPHKDEHCPJC_OFFSET))(JDJHONKJOHM, AFICMAGLMAH);
	}
	*/
};
