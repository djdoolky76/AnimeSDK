#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigHollowChessboardCamera; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }

#define PADJOMJPHPG___C_DNPBGGMMOHC_OFFSET UNITYSDK_OFFSET(0x18AA0170)
#define PADJOMJPHPG___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x18AA0180)
#define PADJOMJPHPG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18AA0120)
#define PADJOMJPHPG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18AA0160)

inline static constexpr unsigned int PADJOMJPHPG___c_TypeDefinitionIndex = 39946;

class PADJOMJPHPG___c : public ::System::Object
{
public:
	static ::System::Action_1<::MoleMole::Config::ConfigHollowChessboardCamera*>** StaticGet___9__2_1()
	{
		return (::System::Action_1<::MoleMole::Config::ConfigHollowChessboardCamera*>**)Il2CppClass::FromTypeDefinitionIndex(PADJOMJPHPG___c_TypeDefinitionIndex)->GetStaticField(0x47C70);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PADJOMJPHPG___c_TypeDefinitionIndex)->GetStaticField(0x47C78);
	}
	static ::System::Func_1<::MoleMole::Config::ConfigHollowChessboardCamera*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::Config::ConfigHollowChessboardCamera*>**)Il2CppClass::FromTypeDefinitionIndex(PADJOMJPHPG___c_TypeDefinitionIndex)->GetStaticField(0x47C80);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PADJOMJPHPG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PADJOMJPHPG___C__CTOR_OFFSET))(this);
	}

	::System::Void DNPBGGMMOHC(::MoleMole::Config::ConfigHollowChessboardCamera* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowChessboardCamera*))((::PBYTE)hIl2Cpp + PADJOMJPHPG___C_DNPBGGMMOHC_OFFSET))(this, HBJOMBHDEDL);
	}

	::MoleMole::Config::ConfigHollowChessboardCamera* IMIGBAIBALI()
	{
		return ((::MoleMole::Config::ConfigHollowChessboardCamera*(*)(::PVOID))((::PBYTE)hIl2Cpp + PADJOMJPHPG___C_IMIGBAIBALI_OFFSET))(this);
	}
};
