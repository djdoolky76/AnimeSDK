#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class LBNANMOIBCD;
namespace MoleMole::Config { class ConfigAbilityTargetData; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define LBNANMOIBCD_AJHNDHFJENO_CMIJAMDLKEP_OFFSET UNITYSDK_OFFSET(0x15886CB0)
#define LBNANMOIBCD_AJHNDHFJENO__CTOR_OFFSET UNITYSDK_OFFSET(0x15886CA0)

inline static constexpr unsigned int LBNANMOIBCD_AJHNDHFJENO_TypeDefinitionIndex = 95535;

class LBNANMOIBCD_AJHNDHFJENO : public ::System::Object
{
public:
	::Il2CppArray<::Foundation::AssetPath>* LKFCBCMJEML; // 0x10
	::LBNANMOIBCD* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBNANMOIBCD_AJHNDHFJENO__CTOR_OFFSET))(this);
	}

	::System::Void CMIJAMDLKEP(::System::Collections::Generic::IEnumerable_1<::MoleMole::Config::ConfigAbilityTargetData*>* HMJHJIICPOM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::MoleMole::Config::ConfigAbilityTargetData*>*))((::PBYTE)hIl2Cpp + LBNANMOIBCD_AJHNDHFJENO_CMIJAMDLKEP_OFFSET))(this, HMJHJIICPOM);
	}
};
