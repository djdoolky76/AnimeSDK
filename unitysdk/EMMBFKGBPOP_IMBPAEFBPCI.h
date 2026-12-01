#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class EMMBFKGBPOP;
namespace MoleMole::Config { class ConfigGamepadRumble; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define EMMBFKGBPOP_IMBPAEFBPCI_CMIJAMDLKEP_OFFSET UNITYSDK_OFFSET(0x156D8F00)
#define EMMBFKGBPOP_IMBPAEFBPCI__CTOR_OFFSET UNITYSDK_OFFSET(0x156D8C70)

inline static constexpr unsigned int EMMBFKGBPOP_IMBPAEFBPCI_TypeDefinitionIndex = 67191;

class EMMBFKGBPOP_IMBPAEFBPCI : public ::System::Object
{
public:
	::Il2CppArray<::Foundation::AssetPath>* LKFCBCMJEML; // 0x10
	::EMMBFKGBPOP* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMMBFKGBPOP_IMBPAEFBPCI__CTOR_OFFSET))(this);
	}

	::System::Void CMIJAMDLKEP(::System::Collections::Generic::IEnumerable_1<::MoleMole::Config::ConfigGamepadRumble*>* HMJHJIICPOM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::MoleMole::Config::ConfigGamepadRumble*>*))((::PBYTE)hIl2Cpp + EMMBFKGBPOP_IMBPAEFBPCI_CMIJAMDLKEP_OFFSET))(this, HMJHJIICPOM);
	}
};
