#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FCAEFMADJJM;
namespace System { template <typename T> class Comparison_1; }

#define LPMPPGNNJFM___C_PLDGFPNNOHD_OFFSET UNITYSDK_OFFSET(0x15DB4E80)
#define LPMPPGNNJFM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15DB4E30)
#define LPMPPGNNJFM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15DB4E70)

inline static constexpr unsigned int LPMPPGNNJFM___c_TypeDefinitionIndex = 65207;

class LPMPPGNNJFM___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LPMPPGNNJFM___c_TypeDefinitionIndex)->GetStaticField(0x542B0);
	}
	static ::System::Comparison_1<::FCAEFMADJJM*>** StaticGet___9__15_0()
	{
		return (::System::Comparison_1<::FCAEFMADJJM*>**)Il2CppClass::FromTypeDefinitionIndex(LPMPPGNNJFM___c_TypeDefinitionIndex)->GetStaticField(0x542B8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LPMPPGNNJFM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPMPPGNNJFM___C__CTOR_OFFSET))(this);
	}

	::System::Int32 PLDGFPNNOHD(::FCAEFMADJJM* PCFDCCAFEGO, ::FCAEFMADJJM* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::FCAEFMADJJM*, ::FCAEFMADJJM*))((::PBYTE)hIl2Cpp + LPMPPGNNJFM___C_PLDGFPNNOHD_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
