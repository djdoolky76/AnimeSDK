#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HHLADJCJFKN.h"

#define FFFEMJGBNGI_CMJBACBPICN_OFFSET UNITYSDK_OFFSET(0x14040260)
#define FFFEMJGBNGI_IFMCFMLABKI_OFFSET UNITYSDK_OFFSET(0x140406F0)
#define FFFEMJGBNGI__CTOR_OFFSET UNITYSDK_OFFSET(0x14040250)

inline static constexpr unsigned int FFFEMJGBNGI_TypeDefinitionIndex = 65220;

class FFFEMJGBNGI : public ::HHLADJCJFKN
{
public:
	::System::Int32 LKMPKJADCLO; // 0x20

	::System::Void _ctor(::System::Int32 DJMICMHGKHP, ::System::Int32 PCDILKJPGKK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + FFFEMJGBNGI__CTOR_OFFSET))(this, DJMICMHGKHP, PCDILKJPGKK);
	}

	::System::Void CMJBACBPICN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFFEMJGBNGI_CMJBACBPICN_OFFSET))(this);
	}

	::System::Void IFMCFMLABKI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFFEMJGBNGI_IFMCFMLABKI_OFFSET))(this);
	}
};
