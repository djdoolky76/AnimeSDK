#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigHollowPlayer; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }

#define ODIKKHAFIDB___C_DNPBGGMMOHC_OFFSET UNITYSDK_OFFSET(0x158F25D0)
#define ODIKKHAFIDB___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x158F25C0)
#define ODIKKHAFIDB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x158F2570)
#define ODIKKHAFIDB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x158F25B0)

inline static constexpr unsigned int ODIKKHAFIDB___c_TypeDefinitionIndex = 56490;

class ODIKKHAFIDB___c : public ::System::Object
{
public:
	static ::System::Action_1<::MoleMole::Config::ConfigHollowPlayer*>** StaticGet___9__2_1()
	{
		return (::System::Action_1<::MoleMole::Config::ConfigHollowPlayer*>**)Il2CppClass::FromTypeDefinitionIndex(ODIKKHAFIDB___c_TypeDefinitionIndex)->GetStaticField(0x40000);
	}
	static ::System::Func_1<::MoleMole::Config::ConfigHollowPlayer*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::Config::ConfigHollowPlayer*>**)Il2CppClass::FromTypeDefinitionIndex(ODIKKHAFIDB___c_TypeDefinitionIndex)->GetStaticField(0x40008);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ODIKKHAFIDB___c_TypeDefinitionIndex)->GetStaticField(0x40010);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ODIKKHAFIDB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODIKKHAFIDB___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigHollowPlayer* IMIGBAIBALI()
	{
		return ((::MoleMole::Config::ConfigHollowPlayer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODIKKHAFIDB___C_IMIGBAIBALI_OFFSET))(this);
	}

	::System::Void DNPBGGMMOHC(::MoleMole::Config::ConfigHollowPlayer* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowPlayer*))((::PBYTE)hIl2Cpp + ODIKKHAFIDB___C_DNPBGGMMOHC_OFFSET))(this, HBJOMBHDEDL);
	}
};
