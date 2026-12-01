#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigHollowChessboardParticle; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }

#define ACMHIEGOOLM___C_DNPBGGMMOHC_OFFSET UNITYSDK_OFFSET(0x179A9040)
#define ACMHIEGOOLM___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x179A9030)
#define ACMHIEGOOLM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x179A8FE0)
#define ACMHIEGOOLM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x179A9020)

inline static constexpr unsigned int ACMHIEGOOLM___c_TypeDefinitionIndex = 95421;

class ACMHIEGOOLM___c : public ::System::Object
{
public:
	static ::System::Action_1<::MoleMole::Config::ConfigHollowChessboardParticle*>** StaticGet___9__2_1()
	{
		return (::System::Action_1<::MoleMole::Config::ConfigHollowChessboardParticle*>**)Il2CppClass::FromTypeDefinitionIndex(ACMHIEGOOLM___c_TypeDefinitionIndex)->GetStaticField(0x3D2F0);
	}
	static ::System::Func_1<::MoleMole::Config::ConfigHollowChessboardParticle*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::Config::ConfigHollowChessboardParticle*>**)Il2CppClass::FromTypeDefinitionIndex(ACMHIEGOOLM___c_TypeDefinitionIndex)->GetStaticField(0x3D2F8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ACMHIEGOOLM___c_TypeDefinitionIndex)->GetStaticField(0x3D300);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ACMHIEGOOLM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACMHIEGOOLM___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigHollowChessboardParticle* IMIGBAIBALI()
	{
		return ((::MoleMole::Config::ConfigHollowChessboardParticle*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACMHIEGOOLM___C_IMIGBAIBALI_OFFSET))(this);
	}

	::System::Void DNPBGGMMOHC(::MoleMole::Config::ConfigHollowChessboardParticle* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowChessboardParticle*))((::PBYTE)hIl2Cpp + ACMHIEGOOLM___C_DNPBGGMMOHC_OFFSET))(this, HBJOMBHDEDL);
	}
};
