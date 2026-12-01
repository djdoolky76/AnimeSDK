#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class FEICDMFCEIN_EGPCJHNMHCK;
namespace MoleMole::Config { class ConfigRealtimeQTE; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define FEICDMFCEIN_EGPCJHNMHCK_CDIKHEJKJPD_CMIJAMDLKEP_OFFSET UNITYSDK_OFFSET(0x15CC2300)
#define FEICDMFCEIN_EGPCJHNMHCK_CDIKHEJKJPD__CTOR_OFFSET UNITYSDK_OFFSET(0x15CC22F0)

inline static constexpr unsigned int FEICDMFCEIN_EGPCJHNMHCK_CDIKHEJKJPD_TypeDefinitionIndex = 42338;

class FEICDMFCEIN_EGPCJHNMHCK_CDIKHEJKJPD : public ::System::Object
{
public:
	::Il2CppArray<::Foundation::AssetPath>* LKFCBCMJEML; // 0x10
	::FEICDMFCEIN_EGPCJHNMHCK* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEICDMFCEIN_EGPCJHNMHCK_CDIKHEJKJPD__CTOR_OFFSET))(this);
	}

	::System::Void CMIJAMDLKEP(::System::Collections::Generic::IEnumerable_1<::MoleMole::Config::ConfigRealtimeQTE*>* HMJHJIICPOM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::MoleMole::Config::ConfigRealtimeQTE*>*))((::PBYTE)hIl2Cpp + FEICDMFCEIN_EGPCJHNMHCK_CDIKHEJKJPD_CMIJAMDLKEP_OFFSET))(this, HMJHJIICPOM);
	}
};
