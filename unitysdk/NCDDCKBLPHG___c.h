#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EBIGBPKJCID;
namespace System { template <typename T> class Comparison_1; }

#define NCDDCKBLPHG___C_KFCCMEBMEKC_OFFSET UNITYSDK_OFFSET(0x12E14C60)
#define NCDDCKBLPHG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x12E14C10)
#define NCDDCKBLPHG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x12E14C50)

inline static constexpr unsigned int NCDDCKBLPHG___c_TypeDefinitionIndex = 87410;

class NCDDCKBLPHG___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NCDDCKBLPHG___c_TypeDefinitionIndex)->GetStaticField(0x51370);
	}
	static ::System::Comparison_1<::EBIGBPKJCID*>** StaticGet___9__17_0()
	{
		return (::System::Comparison_1<::EBIGBPKJCID*>**)Il2CppClass::FromTypeDefinitionIndex(NCDDCKBLPHG___c_TypeDefinitionIndex)->GetStaticField(0x51378);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NCDDCKBLPHG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCDDCKBLPHG___C__CTOR_OFFSET))(this);
	}

	::System::Int32 KFCCMEBMEKC(::EBIGBPKJCID* PCFDCCAFEGO, ::EBIGBPKJCID* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::EBIGBPKJCID*, ::EBIGBPKJCID*))((::PBYTE)hIl2Cpp + NCDDCKBLPHG___C_KFCCMEBMEKC_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
