#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/PAAIINNMIHM_GCPIKIAMLOC.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Comparison_1; }
namespace System { template <typename T> class Func_1; }

#define BMFDCFLNILF___C_BKICPMENAIE_OFFSET UNITYSDK_OFFSET(0x17FE6980)
#define BMFDCFLNILF___C_LJDGMMHHCOE_OFFSET UNITYSDK_OFFSET(0x17FE69C0)
#define BMFDCFLNILF___C_LKJMNMFFPIG_OFFSET UNITYSDK_OFFSET(0x17FE6A00)
#define BMFDCFLNILF___C_NKAMMKIABGE_OFFSET UNITYSDK_OFFSET(0x17FE69B0)
#define BMFDCFLNILF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17FE6930)
#define BMFDCFLNILF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17FE6970)

inline static constexpr unsigned int BMFDCFLNILF___c_TypeDefinitionIndex = 42054;

class BMFDCFLNILF___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::Boolean>** StaticGet___9__18_6()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(BMFDCFLNILF___c_TypeDefinitionIndex)->GetStaticField(0x434D0);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__18_2()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(BMFDCFLNILF___c_TypeDefinitionIndex)->GetStaticField(0x434D8);
	}
	static ::System::Func_2<::System::Int32, ::System::Boolean>** StaticGet___9__20_1()
	{
		return (::System::Func_2<::System::Int32, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(BMFDCFLNILF___c_TypeDefinitionIndex)->GetStaticField(0x434E0);
	}
	static ::System::Comparison_1<::System::Object*>** StaticGet___9__20_0()
	{
		return (::System::Comparison_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(BMFDCFLNILF___c_TypeDefinitionIndex)->GetStaticField(0x434E8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BMFDCFLNILF___c_TypeDefinitionIndex)->GetStaticField(0x434F0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BMFDCFLNILF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMFDCFLNILF___C__CTOR_OFFSET))(this);
	}

	::System::Int32 BKICPMENAIE(::PAAIINNMIHM_GCPIKIAMLOC PCFDCCAFEGO, ::PAAIINNMIHM_GCPIKIAMLOC MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::PAAIINNMIHM_GCPIKIAMLOC, ::PAAIINNMIHM_GCPIKIAMLOC))((::PBYTE)hIl2Cpp + BMFDCFLNILF___C_BKICPMENAIE_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}

	::System::Boolean NKAMMKIABGE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BMFDCFLNILF___C_NKAMMKIABGE_OFFSET))(this);
	}

	::System::String* LJDGMMHHCOE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMFDCFLNILF___C_LJDGMMHHCOE_OFFSET))(this);
	}

	::System::Boolean LKJMNMFFPIG(::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BMFDCFLNILF___C_LKJMNMFFPIG_OFFSET))(this, NPEBDKCKMOI);
	}
};
