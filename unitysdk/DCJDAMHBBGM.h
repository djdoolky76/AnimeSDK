#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define DCJDAMHBBGM__CCTOR_OFFSET UNITYSDK_OFFSET(0x16F99390)

inline static constexpr unsigned int DCJDAMHBBGM_TypeDefinitionIndex = 81926;

struct alignas(8) DCJDAMHBBGM
{
	static ::System::String** StaticGet_EHOCIHGALCE()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(DCJDAMHBBGM_TypeDefinitionIndex)->GetStaticField(0x3D6A0);
	}
	::System::String* BGMJBPILAPC; // 0x10
	::System::Boolean ONNPPCAJOAM; // 0x18

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DCJDAMHBBGM__CCTOR_OFFSET))();
	}
};
