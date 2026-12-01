#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class IKLKMLDPDBH;
namespace MoleMole::Config { class ConfigHighLightAirCombatCamera; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define IKLKMLDPDBH_ANOJCINEGGN_CMIJAMDLKEP_OFFSET UNITYSDK_OFFSET(0x13C7AC90)
#define IKLKMLDPDBH_ANOJCINEGGN__CTOR_OFFSET UNITYSDK_OFFSET(0x13C7AC80)

inline static constexpr unsigned int IKLKMLDPDBH_ANOJCINEGGN_TypeDefinitionIndex = 51986;

class IKLKMLDPDBH_ANOJCINEGGN : public ::System::Object
{
public:
	::Il2CppArray<::Foundation::AssetPath>* LKFCBCMJEML; // 0x10
	::IKLKMLDPDBH* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKLKMLDPDBH_ANOJCINEGGN__CTOR_OFFSET))(this);
	}

	::System::Void CMIJAMDLKEP(::System::Collections::Generic::IEnumerable_1<::MoleMole::Config::ConfigHighLightAirCombatCamera*>* HMJHJIICPOM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::MoleMole::Config::ConfigHighLightAirCombatCamera*>*))((::PBYTE)hIl2Cpp + IKLKMLDPDBH_ANOJCINEGGN_CMIJAMDLKEP_OFFSET))(this, HMJHJIICPOM);
	}
};
