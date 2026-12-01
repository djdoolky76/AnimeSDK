#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/InputType.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define ACGEPJDHBNC__CCTOR_OFFSET UNITYSDK_OFFSET(0x18D7B170)

inline static constexpr unsigned int ACGEPJDHBNC_TypeDefinitionIndex = 43853;

struct alignas(8) ACGEPJDHBNC
{
	static ::System::String** StaticGet_EHOCIHGALCE()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(ACGEPJDHBNC_TypeDefinitionIndex)->GetStaticField(0x39460);
	}
	::System::String* BGMJBPILAPC; // 0x10
	::System::String* MGPBBFGEJNN; // 0x18
	::System::UInt32 MMJJKKFIMBK; // 0x20
	::System::Boolean DOEELCMCKAP; // 0x24
	::System::Byte _padding0[0x3];
	::MoleMole::Config::InputType POPLJEMMOPM; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ACGEPJDHBNC__CCTOR_OFFSET))();
	}
};
