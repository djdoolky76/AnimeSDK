#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/MihoyoSerializedScriptableObject.h"

namespace MoleMole { template <typename T1, typename T2> class TwoDiffValue_2; }
namespace MoleMole::Config { class ConfigHsrTacticsBtnIcon; }
namespace MoleMole::Config { class ConfigHsrTacticsClapperboardStyle; }
namespace MoleMole::Config { class ConfigHsrTacticsItemConfigEntry; }
namespace MoleMole::Config { class ConfigWatchCameraOutline; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_CONFIGHSRTACTICSACTIVITY__CTOR_OFFSET UNITYSDK_OFFSET(0x13661040)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigHsrTacticsActivity_TypeDefinitionIndex = 80672;

	class ConfigHsrTacticsActivity : public ::Foundation::MihoyoSerializedScriptableObject
	{
	public:
		::System::String* counterTargetTag; // 0x58
		::MoleMole::Config::ConfigWatchCameraOutline* watchCameraOutlineConfig; // 0x60
		::MoleMole::Config::ConfigHsrTacticsBtnIcon* iconConfig; // 0x68
		::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigHsrTacticsClapperboardStyle*>* ClapperboardStyleConfig; // 0x70
		::System::Collections::Generic::List_1<::MoleMole::Config::ConfigHsrTacticsItemConfigEntry*>* items; // 0x78
		::System::Collections::Generic::List_1<::MoleMole::TwoDiffValue_2<::System::Int32, ::System::Double>*>* EnergyRecovery; // 0x80
		::System::Single enemyHintScreenRange; // 0x88
		::System::Single enemyHintMinDistance; // 0x8C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHSRTACTICSACTIVITY__CTOR_OFFSET))(this);
		}
	};
}
