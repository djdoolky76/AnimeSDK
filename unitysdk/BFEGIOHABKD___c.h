#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/BattleGameWeatherAndTime.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }

#define BFEGIOHABKD___C_NILMJHLEHAH_OFFSET UNITYSDK_OFFSET(0x12693EC0)
#define BFEGIOHABKD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x12693E70)
#define BFEGIOHABKD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x12693EB0)

inline static constexpr unsigned int BFEGIOHABKD___c_TypeDefinitionIndex = 41940;

class BFEGIOHABKD___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BFEGIOHABKD___c_TypeDefinitionIndex)->GetStaticField(0x45D50);
	}
	static ::System::Comparison_1<::MoleMole::BattleGameWeatherAndTime>** StaticGet___9__68_0()
	{
		return (::System::Comparison_1<::MoleMole::BattleGameWeatherAndTime>**)Il2CppClass::FromTypeDefinitionIndex(BFEGIOHABKD___c_TypeDefinitionIndex)->GetStaticField(0x45D58);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BFEGIOHABKD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFEGIOHABKD___C__CTOR_OFFSET))(this);
	}

	::System::Int32 NILMJHLEHAH(::MoleMole::BattleGameWeatherAndTime KMNMBHBFMAD, ::MoleMole::BattleGameWeatherAndTime EHFMEBFEKIL)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::BattleGameWeatherAndTime, ::MoleMole::BattleGameWeatherAndTime))((::PBYTE)hIl2Cpp + BFEGIOHABKD___C_NILMJHLEHAH_OFFSET))(this, KMNMBHBFMAD, EHFMEBFEKIL);
	}
};
