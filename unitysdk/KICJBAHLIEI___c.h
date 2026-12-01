#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class SummerEventShootingGamePlayConfig; }
namespace System { template <typename T> class Func_1; }

#define KICJBAHLIEI___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0xFF35780)
#define KICJBAHLIEI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xFF35730)
#define KICJBAHLIEI___C__CTOR_OFFSET UNITYSDK_OFFSET(0xFF35770)

inline static constexpr unsigned int KICJBAHLIEI___c_TypeDefinitionIndex = 84189;

class KICJBAHLIEI___c : public ::System::Object
{
public:
	static ::System::Func_1<::MoleMole::SummerEventShootingGamePlayConfig*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::SummerEventShootingGamePlayConfig*>**)Il2CppClass::FromTypeDefinitionIndex(KICJBAHLIEI___c_TypeDefinitionIndex)->GetStaticField(0x44390);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KICJBAHLIEI___c_TypeDefinitionIndex)->GetStaticField(0x44398);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KICJBAHLIEI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KICJBAHLIEI___C__CTOR_OFFSET))(this);
	}

	::MoleMole::SummerEventShootingGamePlayConfig* IMIGBAIBALI()
	{
		return ((::MoleMole::SummerEventShootingGamePlayConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + KICJBAHLIEI___C_IMIGBAIBALI_OFFSET))(this);
	}
};
