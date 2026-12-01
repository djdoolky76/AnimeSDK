#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigShootingGroundScriptableObject; }
namespace System { template <typename T> class Func_1; }

#define OPEGCLICAKJ___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x116CE720)
#define OPEGCLICAKJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x116CE6D0)
#define OPEGCLICAKJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x116CE710)

inline static constexpr unsigned int OPEGCLICAKJ___c_TypeDefinitionIndex = 56669;

class OPEGCLICAKJ___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OPEGCLICAKJ___c_TypeDefinitionIndex)->GetStaticField(0x456F0);
	}
	static ::System::Func_1<::MoleMole::Config::ConfigShootingGroundScriptableObject*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::Config::ConfigShootingGroundScriptableObject*>**)Il2CppClass::FromTypeDefinitionIndex(OPEGCLICAKJ___c_TypeDefinitionIndex)->GetStaticField(0x456F8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OPEGCLICAKJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPEGCLICAKJ___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigShootingGroundScriptableObject* IMIGBAIBALI()
	{
		return ((::MoleMole::Config::ConfigShootingGroundScriptableObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPEGCLICAKJ___C_IMIGBAIBALI_OFFSET))(this);
	}
};
