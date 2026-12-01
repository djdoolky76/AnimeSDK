#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigHollowChessboardAtmosphere; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }

#define GFPAPMGFLKI___C_DNPBGGMMOHC_OFFSET UNITYSDK_OFFSET(0x18BD05B0)
#define GFPAPMGFLKI___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x18BD05A0)
#define GFPAPMGFLKI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18BD0550)
#define GFPAPMGFLKI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18BD0590)

inline static constexpr unsigned int GFPAPMGFLKI___c_TypeDefinitionIndex = 45646;

class GFPAPMGFLKI___c : public ::System::Object
{
public:
	static ::System::Func_1<::MoleMole::Config::ConfigHollowChessboardAtmosphere*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::Config::ConfigHollowChessboardAtmosphere*>**)Il2CppClass::FromTypeDefinitionIndex(GFPAPMGFLKI___c_TypeDefinitionIndex)->GetStaticField(0x33980);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GFPAPMGFLKI___c_TypeDefinitionIndex)->GetStaticField(0x33988);
	}
	static ::System::Action_1<::MoleMole::Config::ConfigHollowChessboardAtmosphere*>** StaticGet___9__2_1()
	{
		return (::System::Action_1<::MoleMole::Config::ConfigHollowChessboardAtmosphere*>**)Il2CppClass::FromTypeDefinitionIndex(GFPAPMGFLKI___c_TypeDefinitionIndex)->GetStaticField(0x33990);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GFPAPMGFLKI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFPAPMGFLKI___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigHollowChessboardAtmosphere* IMIGBAIBALI()
	{
		return ((::MoleMole::Config::ConfigHollowChessboardAtmosphere*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFPAPMGFLKI___C_IMIGBAIBALI_OFFSET))(this);
	}

	::System::Void DNPBGGMMOHC(::MoleMole::Config::ConfigHollowChessboardAtmosphere* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowChessboardAtmosphere*))((::PBYTE)hIl2Cpp + GFPAPMGFLKI___C_DNPBGGMMOHC_OFFSET))(this, HBJOMBHDEDL);
	}
};
