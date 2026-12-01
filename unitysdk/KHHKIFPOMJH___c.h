#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NMGAFALNCMJ;
namespace System { template <typename T> class Action_1; }

#define KHHKIFPOMJH___C_NOLNFOFLBDB_OFFSET UNITYSDK_OFFSET(0xFF348A0)
#define KHHKIFPOMJH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xFF34850)
#define KHHKIFPOMJH___C__CTOR_OFFSET UNITYSDK_OFFSET(0xFF34890)

inline static constexpr unsigned int KHHKIFPOMJH___c_TypeDefinitionIndex = 79689;

class KHHKIFPOMJH___c : public ::System::Object
{
public:
	static ::System::Action_1<::NMGAFALNCMJ*>** StaticGet___9__6_0()
	{
		return (::System::Action_1<::NMGAFALNCMJ*>**)Il2CppClass::FromTypeDefinitionIndex(KHHKIFPOMJH___c_TypeDefinitionIndex)->GetStaticField(0x34B00);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KHHKIFPOMJH___c_TypeDefinitionIndex)->GetStaticField(0x34B08);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KHHKIFPOMJH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHHKIFPOMJH___C__CTOR_OFFSET))(this);
	}

	::System::Void NOLNFOFLBDB(::NMGAFALNCMJ* INGALDAIDEF)
	{
		return ((::System::Void(*)(::PVOID, ::NMGAFALNCMJ*))((::PBYTE)hIl2Cpp + KHHKIFPOMJH___C_NOLNFOFLBDB_OFFSET))(this, INGALDAIDEF);
	}
};
