#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define OKGJJBLMDMM__CCTOR_OFFSET UNITYSDK_OFFSET(0x143E67A0)

inline static constexpr unsigned int OKGJJBLMDMM_TypeDefinitionIndex = 90534;

struct alignas(8) OKGJJBLMDMM
{
	static ::System::String** StaticGet_EHOCIHGALCE()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(OKGJJBLMDMM_TypeDefinitionIndex)->GetStaticField(0x54940);
	}
	::System::String* BGMJBPILAPC; // 0x10
	::System::Boolean ONNPPCAJOAM; // 0x18

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OKGJJBLMDMM__CCTOR_OFFSET))();
	}
};
