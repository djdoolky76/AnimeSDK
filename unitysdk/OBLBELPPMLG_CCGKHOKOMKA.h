#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/DynamicOverrideWeatherEntry.h"
#include "unitysdk/MoleMole/DynamicOverrideWeatherV2Entry.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OBLBELPPMLG_CCGKHOKOMKA__CTOR_OFFSET UNITYSDK_OFFSET(0xC953410)

inline static constexpr unsigned int OBLBELPPMLG_CCGKHOKOMKA_TypeDefinitionIndex = 58765;

class OBLBELPPMLG_CCGKHOKOMKA : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::DynamicOverrideWeatherV2Entry>* KOMIPIIOKMJ; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::DynamicOverrideWeatherEntry>* EPJNCKEFAIA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBLBELPPMLG_CCGKHOKOMKA__CTOR_OFFSET))(this);
	}
};
