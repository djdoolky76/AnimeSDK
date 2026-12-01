#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GDFACCLFDIE.h"
#include "unitysdk/System/Object.h"

class FAJMPCJJGKO;
class KFBMALJDACO;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define FAJMPCJJGKO_CMLCANJLIPM_MMCKJEAGELI_OFFSET UNITYSDK_OFFSET(0x17D0C790)
#define FAJMPCJJGKO_CMLCANJLIPM__CTOR_OFFSET UNITYSDK_OFFSET(0x17D0C780)

inline static constexpr unsigned int FAJMPCJJGKO_CMLCANJLIPM_TypeDefinitionIndex = 90136;

class FAJMPCJJGKO_CMLCANJLIPM : public ::System::Object
{
public:
	::System::Action* FFAKBGBKAOJ; // 0x10
	::FAJMPCJJGKO* FNBOEMNMCMG; // 0x18
	::System::Collections::Generic::IEnumerable_1<::GDFACCLFDIE>* HHPCEHLNNIK; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAJMPCJJGKO_CMLCANJLIPM__CTOR_OFFSET))(this);
	}

	::System::Void MMCKJEAGELI(::KFBMALJDACO* COHPLDFNPIK)
	{
		return ((::System::Void(*)(::PVOID, ::KFBMALJDACO*))((::PBYTE)hIl2Cpp + FAJMPCJJGKO_CMLCANJLIPM_MMCKJEAGELI_OFFSET))(this, COHPLDFNPIK);
	}
};
