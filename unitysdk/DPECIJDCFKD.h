#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/InlevelCameraState.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define DPECIJDCFKD__CCTOR_OFFSET UNITYSDK_OFFSET(0x1AC5E5E0)

inline static constexpr unsigned int DPECIJDCFKD_TypeDefinitionIndex = 90223;

struct alignas(8) DPECIJDCFKD
{
	static ::System::String** StaticGet_EHOCIHGALCE()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(DPECIJDCFKD_TypeDefinitionIndex)->GetStaticField(0x3D690);
	}
	::System::String* BGMJBPILAPC; // 0x10
	::MoleMole::Config::InlevelCameraState HDHJHKKJNFB; // 0x18

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DPECIJDCFKD__CCTOR_OFFSET))();
	}
};
