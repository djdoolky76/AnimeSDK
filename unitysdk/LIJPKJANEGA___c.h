#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BEEECHEOIEK;
namespace MoleMole::Battle { class Entity; }
namespace System { template <typename T> class Action_1; }

#define LIJPKJANEGA___C_IOPEEAEKHIA_OFFSET UNITYSDK_OFFSET(0x12664420)
#define LIJPKJANEGA___C_MELIKCBIKPF_OFFSET UNITYSDK_OFFSET(0x126643A0)
#define LIJPKJANEGA___C_OJLEGAFIEGI_OFFSET UNITYSDK_OFFSET(0x12664390)
#define LIJPKJANEGA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x12664340)
#define LIJPKJANEGA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x12664380)

inline static constexpr unsigned int LIJPKJANEGA___c_TypeDefinitionIndex = 89830;

class LIJPKJANEGA___c : public ::System::Object
{
public:
	static ::System::Action_1<::BEEECHEOIEK*>** StaticGet___9__4_0()
	{
		return (::System::Action_1<::BEEECHEOIEK*>**)Il2CppClass::FromTypeDefinitionIndex(LIJPKJANEGA___c_TypeDefinitionIndex)->GetStaticField(0x520D0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LIJPKJANEGA___c_TypeDefinitionIndex)->GetStaticField(0x520D8);
	}
	static ::System::Action_1<::MoleMole::Battle::Entity*>** StaticGet___9__39_0()
	{
		return (::System::Action_1<::MoleMole::Battle::Entity*>**)Il2CppClass::FromTypeDefinitionIndex(LIJPKJANEGA___c_TypeDefinitionIndex)->GetStaticField(0x520E0);
	}
	static ::System::Action_1<::BEEECHEOIEK*>** StaticGet___9__3_0()
	{
		return (::System::Action_1<::BEEECHEOIEK*>**)Il2CppClass::FromTypeDefinitionIndex(LIJPKJANEGA___c_TypeDefinitionIndex)->GetStaticField(0x520E8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LIJPKJANEGA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIJPKJANEGA___C__CTOR_OFFSET))(this);
	}

	::System::Void OJLEGAFIEGI(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LIJPKJANEGA___C_OJLEGAFIEGI_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void MELIKCBIKPF(::BEEECHEOIEK* HGJADKJAOKJ)
	{
		return ((::System::Void(*)(::PVOID, ::BEEECHEOIEK*))((::PBYTE)hIl2Cpp + LIJPKJANEGA___C_MELIKCBIKPF_OFFSET))(this, HGJADKJAOKJ);
	}

	::System::Void IOPEEAEKHIA(::BEEECHEOIEK* HGJADKJAOKJ)
	{
		return ((::System::Void(*)(::PVOID, ::BEEECHEOIEK*))((::PBYTE)hIl2Cpp + LIJPKJANEGA___C_IOPEEAEKHIA_OFFSET))(this, HGJADKJAOKJ);
	}
};
