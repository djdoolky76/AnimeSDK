#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define NOPNFNOCJGF__CCTOR_OFFSET UNITYSDK_OFFSET(0xF091C70)

inline static constexpr unsigned int NOPNFNOCJGF_TypeDefinitionIndex = 63410;

struct alignas(8) NOPNFNOCJGF
{
	static ::System::String** StaticGet_LNBKFPCGMJJ()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(NOPNFNOCJGF_TypeDefinitionIndex)->GetStaticField(0x38100);
	}
	// static const ::System::Single DEOAFCAMLNJ; // 0x0
	// static const ::System::Single HPIBPJLALMH; // 0x0
	// static const ::System::String* BLKOOACNEOP; // 0x0
	::System::String* BGMJBPILAPC; // 0x10
	::System::Boolean IIFLIGPLCLI; // 0x18
	::System::Byte _padding0[0x3];
	::System::Single NHNMOMHGBAF; // 0x1C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NOPNFNOCJGF__CCTOR_OFFSET))();
	}
};
