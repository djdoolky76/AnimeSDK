#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define NEICCNBNMAD__CCTOR_OFFSET UNITYSDK_OFFSET(0x10D759A0)

inline static constexpr unsigned int NEICCNBNMAD_TypeDefinitionIndex = 63444;

struct alignas(8) NEICCNBNMAD
{
	static ::System::String** StaticGet_EHOCIHGALCE()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(NEICCNBNMAD_TypeDefinitionIndex)->GetStaticField(0x3C640);
	}
	::System::String* BGMJBPILAPC; // 0x10
	::System::Boolean ONNPPCAJOAM; // 0x18

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NEICCNBNMAD__CCTOR_OFFSET))();
	}
};
