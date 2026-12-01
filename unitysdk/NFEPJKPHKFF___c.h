#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FHGJPIHDBEP;
class FNEKLKEKBNH;
namespace System { template <typename T> class Comparison_1; }

#define NFEPJKPHKFF___C_CHPKLLFIIDK_OFFSET UNITYSDK_OFFSET(0x16AE6DD0)
#define NFEPJKPHKFF___C_DLMGPKIOFOL_OFFSET UNITYSDK_OFFSET(0x16AE6E20)
#define NFEPJKPHKFF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16AE6D80)
#define NFEPJKPHKFF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16AE6DC0)

inline static constexpr unsigned int NFEPJKPHKFF___c_TypeDefinitionIndex = 60532;

class NFEPJKPHKFF___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::FHGJPIHDBEP*>** StaticGet___9__28_0()
	{
		return (::System::Comparison_1<::FHGJPIHDBEP*>**)Il2CppClass::FromTypeDefinitionIndex(NFEPJKPHKFF___c_TypeDefinitionIndex)->GetStaticField(0x3FA90);
	}
	static ::System::Comparison_1<::FNEKLKEKBNH*>** StaticGet___9__79_0()
	{
		return (::System::Comparison_1<::FNEKLKEKBNH*>**)Il2CppClass::FromTypeDefinitionIndex(NFEPJKPHKFF___c_TypeDefinitionIndex)->GetStaticField(0x3FA98);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NFEPJKPHKFF___c_TypeDefinitionIndex)->GetStaticField(0x3FAA0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NFEPJKPHKFF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFEPJKPHKFF___C__CTOR_OFFSET))(this);
	}

	::System::Int32 CHPKLLFIIDK(::FNEKLKEKBNH* PCFDCCAFEGO, ::FNEKLKEKBNH* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::FNEKLKEKBNH*, ::FNEKLKEKBNH*))((::PBYTE)hIl2Cpp + NFEPJKPHKFF___C_CHPKLLFIIDK_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}

	::System::Int32 DLMGPKIOFOL(::FHGJPIHDBEP* PCFDCCAFEGO, ::FHGJPIHDBEP* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::FHGJPIHDBEP*, ::FHGJPIHDBEP*))((::PBYTE)hIl2Cpp + NFEPJKPHKFF___C_DLMGPKIOFOL_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
