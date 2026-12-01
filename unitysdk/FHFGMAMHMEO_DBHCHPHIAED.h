#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class FHFGMAMHMEO;
namespace MoleMole::Config { class ConfigHumanCannonballCamera; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define FHFGMAMHMEO_DBHCHPHIAED_CMIJAMDLKEP_OFFSET UNITYSDK_OFFSET(0x17B83D40)
#define FHFGMAMHMEO_DBHCHPHIAED__CTOR_OFFSET UNITYSDK_OFFSET(0x17B83D30)

inline static constexpr unsigned int FHFGMAMHMEO_DBHCHPHIAED_TypeDefinitionIndex = 83518;

class FHFGMAMHMEO_DBHCHPHIAED : public ::System::Object
{
public:
	::FHFGMAMHMEO* FNBOEMNMCMG; // 0x10
	::Il2CppArray<::Foundation::AssetPath>* COAKFJBMJDP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHFGMAMHMEO_DBHCHPHIAED__CTOR_OFFSET))(this);
	}

	::System::Void CMIJAMDLKEP(::System::Collections::Generic::IEnumerable_1<::MoleMole::Config::ConfigHumanCannonballCamera*>* NMOIGBCLJLM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::MoleMole::Config::ConfigHumanCannonballCamera*>*))((::PBYTE)hIl2Cpp + FHFGMAMHMEO_DBHCHPHIAED_CMIJAMDLKEP_OFFSET))(this, NMOIGBCLJLM);
	}
};
