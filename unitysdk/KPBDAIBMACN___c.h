#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KPBDAIBMACN_MKMMBONKCAO;
namespace MoleMole::Battle { class Entity; }
namespace System { template <typename T> class Comparison_1; }

#define KPBDAIBMACN___C_GDGOCKKHJAE_OFFSET UNITYSDK_OFFSET(0x183B1A50)
#define KPBDAIBMACN___C_HLAPCEBLIGF_OFFSET UNITYSDK_OFFSET(0x183B19A0)
#define KPBDAIBMACN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x183B1950)
#define KPBDAIBMACN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x183B1990)

inline static constexpr unsigned int KPBDAIBMACN___c_TypeDefinitionIndex = 54420;

class KPBDAIBMACN___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::System::Object*>** StaticGet___9__13_0()
	{
		return (::System::Comparison_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(KPBDAIBMACN___c_TypeDefinitionIndex)->GetStaticField(0x3EB00);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KPBDAIBMACN___c_TypeDefinitionIndex)->GetStaticField(0x3EB08);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KPBDAIBMACN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPBDAIBMACN___C__CTOR_OFFSET))(this);
	}

	::System::Void HLAPCEBLIGF(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + KPBDAIBMACN___C_HLAPCEBLIGF_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Int32 GDGOCKKHJAE(::KPBDAIBMACN_MKMMBONKCAO* AECLNDLHFMA, ::KPBDAIBMACN_MKMMBONKCAO* GHENBNJDMBM)
	{
		return ((::System::Int32(*)(::PVOID, ::KPBDAIBMACN_MKMMBONKCAO*, ::KPBDAIBMACN_MKMMBONKCAO*))((::PBYTE)hIl2Cpp + KPBDAIBMACN___C_GDGOCKKHJAE_OFFSET))(this, AECLNDLHFMA, GHENBNJDMBM);
	}
};
