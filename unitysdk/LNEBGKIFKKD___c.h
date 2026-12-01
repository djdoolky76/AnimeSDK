#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CBDIKLLFKGF;
namespace System { class Action; }
namespace System { template <typename T> class Comparison_1; }

#define LNEBGKIFKKD___C_FMHOHDALJBP_OFFSET UNITYSDK_OFFSET(0x12674010)
#define LNEBGKIFKKD___C_HGDMLLLBKLB_OFFSET UNITYSDK_OFFSET(0x12674020)
#define LNEBGKIFKKD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x12673FC0)
#define LNEBGKIFKKD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x12674000)

inline static constexpr unsigned int LNEBGKIFKKD___c_TypeDefinitionIndex = 54374;

class LNEBGKIFKKD___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LNEBGKIFKKD___c_TypeDefinitionIndex)->GetStaticField(0x4DEF0);
	}
	static ::System::Comparison_1<::CBDIKLLFKGF*>** StaticGet___9__16_0()
	{
		return (::System::Comparison_1<::CBDIKLLFKGF*>**)Il2CppClass::FromTypeDefinitionIndex(LNEBGKIFKKD___c_TypeDefinitionIndex)->GetStaticField(0x4DEF8);
	}
	static ::System::Action** StaticGet___9__19_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(LNEBGKIFKKD___c_TypeDefinitionIndex)->GetStaticField(0x4DF00);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LNEBGKIFKKD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNEBGKIFKKD___C__CTOR_OFFSET))(this);
	}

	::System::Void FMHOHDALJBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNEBGKIFKKD___C_FMHOHDALJBP_OFFSET))(this);
	}

	::System::Int32 HGDMLLLBKLB(::CBDIKLLFKGF* PCFDCCAFEGO, ::CBDIKLLFKGF* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::CBDIKLLFKGF*, ::CBDIKLLFKGF*))((::PBYTE)hIl2Cpp + LNEBGKIFKKD___C_HGDMLLLBKLB_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
