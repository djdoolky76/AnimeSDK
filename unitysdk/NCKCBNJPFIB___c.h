#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OIBPLNDMILK;
namespace System { template <typename T> class Action_1; }

#define NCKCBNJPFIB___C_LLDILFDBPAB_OFFSET UNITYSDK_OFFSET(0x14E970A0)
#define NCKCBNJPFIB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E97050)
#define NCKCBNJPFIB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14E97090)

inline static constexpr unsigned int NCKCBNJPFIB___c_TypeDefinitionIndex = 59987;

class NCKCBNJPFIB___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NCKCBNJPFIB___c_TypeDefinitionIndex)->GetStaticField(0x477E0);
	}
	static ::System::Action_1<::OIBPLNDMILK*>** StaticGet___9__1_0()
	{
		return (::System::Action_1<::OIBPLNDMILK*>**)Il2CppClass::FromTypeDefinitionIndex(NCKCBNJPFIB___c_TypeDefinitionIndex)->GetStaticField(0x477E8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NCKCBNJPFIB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCKCBNJPFIB___C__CTOR_OFFSET))(this);
	}

	::System::Void LLDILFDBPAB(::OIBPLNDMILK* MDGNKOIMIDJ)
	{
		return ((::System::Void(*)(::PVOID, ::OIBPLNDMILK*))((::PBYTE)hIl2Cpp + NCKCBNJPFIB___C_LLDILFDBPAB_OFFSET))(this, MDGNKOIMIDJ);
	}
};
