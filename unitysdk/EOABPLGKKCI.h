#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define EOABPLGKKCI__CCTOR_OFFSET UNITYSDK_OFFSET(0x19B96180)

inline static constexpr unsigned int EOABPLGKKCI_TypeDefinitionIndex = 79770;

struct alignas(8) EOABPLGKKCI
{
	static ::System::String** StaticGet_EHOCIHGALCE()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(EOABPLGKKCI_TypeDefinitionIndex)->GetStaticField(0x3DA10);
	}
	::System::String* BGMJBPILAPC; // 0x10
	::System::Int32 MEFMBEPBPJK; // 0x18

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EOABPLGKKCI__CCTOR_OFFSET))();
	}
};
