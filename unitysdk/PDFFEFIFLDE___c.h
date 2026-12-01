#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define PDFFEFIFLDE___C_AEGDJKKDICM_OFFSET UNITYSDK_OFFSET(0x18E4AD70)
#define PDFFEFIFLDE___C_CKGNJPPANNP_OFFSET UNITYSDK_OFFSET(0x18E4AE70)
#define PDFFEFIFLDE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18E4AD20)
#define PDFFEFIFLDE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18E4AD60)

inline static constexpr unsigned int PDFFEFIFLDE___c_TypeDefinitionIndex = 89774;

class PDFFEFIFLDE___c : public ::System::Object
{
public:
	static ::System::Action_1<::System::Boolean>** StaticGet___9__39_1()
	{
		return (::System::Action_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(PDFFEFIFLDE___c_TypeDefinitionIndex)->GetStaticField(0x389F0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PDFFEFIFLDE___c_TypeDefinitionIndex)->GetStaticField(0x389F8);
	}
	static ::System::Action_1<::System::Boolean>** StaticGet___9__39_0()
	{
		return (::System::Action_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(PDFFEFIFLDE___c_TypeDefinitionIndex)->GetStaticField(0x38A00);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PDFFEFIFLDE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDFFEFIFLDE___C__CTOR_OFFSET))(this);
	}

	::System::Void AEGDJKKDICM(::System::Boolean PGDBKGFBJKA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PDFFEFIFLDE___C_AEGDJKKDICM_OFFSET))(this, PGDBKGFBJKA);
	}

	::System::Void CKGNJPPANNP(::System::Boolean PGDBKGFBJKA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PDFFEFIFLDE___C_CKGNJPPANNP_OFFSET))(this, PGDBKGFBJKA);
	}
};
