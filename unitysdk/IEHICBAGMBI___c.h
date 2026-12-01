#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PBKCAJNGAOA;
namespace System { template <typename T> class Comparison_1; }

#define IEHICBAGMBI___C_BHNHLAPGCIE_OFFSET UNITYSDK_OFFSET(0x11678670)
#define IEHICBAGMBI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x11678620)
#define IEHICBAGMBI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x11678660)

inline static constexpr unsigned int IEHICBAGMBI___c_TypeDefinitionIndex = 91889;

class IEHICBAGMBI___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::PBKCAJNGAOA*>** StaticGet___9__22_0()
	{
		return (::System::Comparison_1<::PBKCAJNGAOA*>**)Il2CppClass::FromTypeDefinitionIndex(IEHICBAGMBI___c_TypeDefinitionIndex)->GetStaticField(0x508F0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IEHICBAGMBI___c_TypeDefinitionIndex)->GetStaticField(0x508F8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IEHICBAGMBI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEHICBAGMBI___C__CTOR_OFFSET))(this);
	}

	::System::Int32 BHNHLAPGCIE(::PBKCAJNGAOA* PCFDCCAFEGO, ::PBKCAJNGAOA* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::PBKCAJNGAOA*, ::PBKCAJNGAOA*))((::PBYTE)hIl2Cpp + IEHICBAGMBI___C_BHNHLAPGCIE_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
