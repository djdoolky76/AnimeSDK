#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FAJMPCJJGKO;
class KFBMALJDACO;
namespace System { class Action; }

#define FAJMPCJJGKO_LOMCFGBGCMA_CFOKJONBAJP_OFFSET UNITYSDK_OFFSET(0x19F55A10)
#define FAJMPCJJGKO_LOMCFGBGCMA__CTOR_OFFSET UNITYSDK_OFFSET(0x19F55A00)

inline static constexpr unsigned int FAJMPCJJGKO_LOMCFGBGCMA_TypeDefinitionIndex = 90124;

class FAJMPCJJGKO_LOMCFGBGCMA : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::FAJMPCJJGKO* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAJMPCJJGKO_LOMCFGBGCMA__CTOR_OFFSET))(this);
	}

	::System::Void CFOKJONBAJP(::KFBMALJDACO* COHPLDFNPIK)
	{
		return ((::System::Void(*)(::PVOID, ::KFBMALJDACO*))((::PBYTE)hIl2Cpp + FAJMPCJJGKO_LOMCFGBGCMA_CFOKJONBAJP_OFFSET))(this, COHPLDFNPIK);
	}
};
