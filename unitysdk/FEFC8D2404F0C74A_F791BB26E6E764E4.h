#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FEFC8D2404F0C74A;
namespace System { class String; }

#define FEFC8D2404F0C74A_F791BB26E6E764E4_A32303A63E147705_OFFSET UNITYSDK_OFFSET(0xC189030)
#define FEFC8D2404F0C74A_F791BB26E6E764E4__CTOR_OFFSET UNITYSDK_OFFSET(0xC188AC0)

inline static constexpr unsigned int FEFC8D2404F0C74A_F791BB26E6E764E4_TypeDefinitionIndex = 11794;

class FEFC8D2404F0C74A_F791BB26E6E764E4 : public ::System::Object
{
public:
	::System::String* A4F77F67D85541F1; // 0x10
	::FEFC8D2404F0C74A* BC616BB28EA26010; // 0x18
	::System::Int32 B6D29A0189112A97; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEFC8D2404F0C74A_F791BB26E6E764E4__CTOR_OFFSET))(this);
	}

	::System::Void A32303A63E147705(::System::String* BBBE012C6449CAD7)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FEFC8D2404F0C74A_F791BB26E6E764E4_A32303A63E147705_OFFSET))(this, BBBE012C6449CAD7);
	}
};
