#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class FEICDMFCEIN_MABBKCPFGJA;
namespace MoleMole::Config { class ConfigRealtimeQTE; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define FEICDMFCEIN_MABBKCPFGJA_DIEOIHHKKMJ_CMIJAMDLKEP_OFFSET UNITYSDK_OFFSET(0x15723950)
#define FEICDMFCEIN_MABBKCPFGJA_DIEOIHHKKMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15723940)

inline static constexpr unsigned int FEICDMFCEIN_MABBKCPFGJA_DIEOIHHKKMJ_TypeDefinitionIndex = 42334;

class FEICDMFCEIN_MABBKCPFGJA_DIEOIHHKKMJ : public ::System::Object
{
public:
	::Il2CppArray<::Foundation::AssetPath>* LKFCBCMJEML; // 0x10
	::FEICDMFCEIN_MABBKCPFGJA* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEICDMFCEIN_MABBKCPFGJA_DIEOIHHKKMJ__CTOR_OFFSET))(this);
	}

	::System::Void CMIJAMDLKEP(::System::Collections::Generic::IEnumerable_1<::MoleMole::Config::ConfigRealtimeQTE*>* HMJHJIICPOM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::MoleMole::Config::ConfigRealtimeQTE*>*))((::PBYTE)hIl2Cpp + FEICDMFCEIN_MABBKCPFGJA_DIEOIHHKKMJ_CMIJAMDLKEP_OFFSET))(this, HMJHJIICPOM);
	}
};
