#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EBLPANLFFPC.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }

#define GDILFOFOKNC___C_CKDDHDMMFKG_OFFSET UNITYSDK_OFFSET(0x145D76E0)
#define GDILFOFOKNC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x145D7690)
#define GDILFOFOKNC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x145D76D0)

inline static constexpr unsigned int GDILFOFOKNC___c_TypeDefinitionIndex = 52533;

class GDILFOFOKNC___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::EBLPANLFFPC>** StaticGet___9__4_0()
	{
		return (::System::Comparison_1<::EBLPANLFFPC>**)Il2CppClass::FromTypeDefinitionIndex(GDILFOFOKNC___c_TypeDefinitionIndex)->GetStaticField(0x4F2D0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GDILFOFOKNC___c_TypeDefinitionIndex)->GetStaticField(0x4F2D8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GDILFOFOKNC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDILFOFOKNC___C__CTOR_OFFSET))(this);
	}

	::System::Int32 CKDDHDMMFKG(::EBLPANLFFPC PCFDCCAFEGO, ::EBLPANLFFPC MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::EBLPANLFFPC, ::EBLPANLFFPC))((::PBYTE)hIl2Cpp + GDILFOFOKNC___C_CKDDHDMMFKG_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
