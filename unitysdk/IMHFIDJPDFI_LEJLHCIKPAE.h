#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KDKLPJIPOMG;

#define IMHFIDJPDFI_LEJLHCIKPAE_GFBJEBALIEA_OFFSET UNITYSDK_OFFSET(0x19D25BA0)
#define IMHFIDJPDFI_LEJLHCIKPAE__CTOR_OFFSET UNITYSDK_OFFSET(0x19D25B90)

inline static constexpr unsigned int IMHFIDJPDFI_LEJLHCIKPAE_TypeDefinitionIndex = 59356;

class IMHFIDJPDFI_LEJLHCIKPAE : public ::System::Object
{
public:
	::System::Int32 FHLNPEBMGCJ; // 0x10
	::System::Int32 IGDADEKCFMG; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMHFIDJPDFI_LEJLHCIKPAE__CTOR_OFFSET))(this);
	}

	::System::Boolean GFBJEBALIEA(::KDKLPJIPOMG* AONNLBOJDED)
	{
		return ((::System::Boolean(*)(::PVOID, ::KDKLPJIPOMG*))((::PBYTE)hIl2Cpp + IMHFIDJPDFI_LEJLHCIKPAE_GFBJEBALIEA_OFFSET))(this, AONNLBOJDED);
	}
};
