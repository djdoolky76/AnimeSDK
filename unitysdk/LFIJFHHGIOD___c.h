#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DIPFKDCBADA.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }

#define LFIJFHHGIOD___C_EFHMECMKMLL_OFFSET UNITYSDK_OFFSET(0x126540E0)
#define LFIJFHHGIOD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x12654090)
#define LFIJFHHGIOD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x126540D0)

inline static constexpr unsigned int LFIJFHHGIOD___c_TypeDefinitionIndex = 54422;

class LFIJFHHGIOD___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::DIPFKDCBADA>** StaticGet___9__23_0()
	{
		return (::System::Comparison_1<::DIPFKDCBADA>**)Il2CppClass::FromTypeDefinitionIndex(LFIJFHHGIOD___c_TypeDefinitionIndex)->GetStaticField(0x51FB0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LFIJFHHGIOD___c_TypeDefinitionIndex)->GetStaticField(0x51FB8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LFIJFHHGIOD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFIJFHHGIOD___C__CTOR_OFFSET))(this);
	}

	::System::Int32 EFHMECMKMLL(::DIPFKDCBADA PCFDCCAFEGO, ::DIPFKDCBADA MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::DIPFKDCBADA, ::DIPFKDCBADA))((::PBYTE)hIl2Cpp + LFIJFHHGIOD___C_EFHMECMKMLL_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
