#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MKHONLOKEIJ;
namespace System { template <typename T> class Comparison_1; }

#define LPJNBINHGEO___C_DFPGCKFBDCB_OFFSET UNITYSDK_OFFSET(0x1892E380)
#define LPJNBINHGEO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1892E330)
#define LPJNBINHGEO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1892E370)

inline static constexpr unsigned int LPJNBINHGEO___c_TypeDefinitionIndex = 16970;

class LPJNBINHGEO___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LPJNBINHGEO___c_TypeDefinitionIndex)->GetStaticField(0x79A0);
	}
	static ::System::Comparison_1<::MKHONLOKEIJ*>** StaticGet___9__13_0()
	{
		return (::System::Comparison_1<::MKHONLOKEIJ*>**)Il2CppClass::FromTypeDefinitionIndex(LPJNBINHGEO___c_TypeDefinitionIndex)->GetStaticField(0x79A8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LPJNBINHGEO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPJNBINHGEO___C__CTOR_OFFSET))(this);
	}

	::System::Int32 DFPGCKFBDCB(::MKHONLOKEIJ* PCFDCCAFEGO, ::MKHONLOKEIJ* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::MKHONLOKEIJ*, ::MKHONLOKEIJ*))((::PBYTE)hIl2Cpp + LPJNBINHGEO___C_DFPGCKFBDCB_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
