#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JCLOKDEPJPI;
namespace System { template <typename T1, typename T2> class Func_2; }

#define KJONIFKIEAB___C_FKJDDJIKBOM_OFFSET UNITYSDK_OFFSET(0x10BB08E0)
#define KJONIFKIEAB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x10BB0890)
#define KJONIFKIEAB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x10BB08D0)

inline static constexpr unsigned int KJONIFKIEAB___c_TypeDefinitionIndex = 66008;

class KJONIFKIEAB___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KJONIFKIEAB___c_TypeDefinitionIndex)->GetStaticField(0x46C40);
	}
	static ::System::Func_2<::System::Int32, ::JCLOKDEPJPI*>** StaticGet___9__10_2()
	{
		return (::System::Func_2<::System::Int32, ::JCLOKDEPJPI*>**)Il2CppClass::FromTypeDefinitionIndex(KJONIFKIEAB___c_TypeDefinitionIndex)->GetStaticField(0x46C48);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KJONIFKIEAB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJONIFKIEAB___C__CTOR_OFFSET))(this);
	}

	::JCLOKDEPJPI* FKJDDJIKBOM(::System::Int32 IGDADEKCFMG)
	{
		return ((::JCLOKDEPJPI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KJONIFKIEAB___C_FKJDDJIKBOM_OFFSET))(this, IGDADEKCFMG);
	}
};
