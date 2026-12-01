#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KGDNMHCGGNF;
namespace System { template <typename T> class Comparison_1; }

#define HGCKLFBKPEO___C_PGANEHLPMDE_OFFSET UNITYSDK_OFFSET(0x1164B6A0)
#define HGCKLFBKPEO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1164B650)
#define HGCKLFBKPEO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1164B690)

inline static constexpr unsigned int HGCKLFBKPEO___c_TypeDefinitionIndex = 45329;

class HGCKLFBKPEO___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::KGDNMHCGGNF*>** StaticGet___9__46_1()
	{
		return (::System::Comparison_1<::KGDNMHCGGNF*>**)Il2CppClass::FromTypeDefinitionIndex(HGCKLFBKPEO___c_TypeDefinitionIndex)->GetStaticField(0x50810);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HGCKLFBKPEO___c_TypeDefinitionIndex)->GetStaticField(0x50818);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HGCKLFBKPEO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGCKLFBKPEO___C__CTOR_OFFSET))(this);
	}

	::System::Int32 PGANEHLPMDE(::KGDNMHCGGNF* PCFDCCAFEGO, ::KGDNMHCGGNF* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::KGDNMHCGGNF*, ::KGDNMHCGGNF*))((::PBYTE)hIl2Cpp + HGCKLFBKPEO___C_PGANEHLPMDE_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
