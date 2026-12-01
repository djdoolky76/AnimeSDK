#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HCDBBADEHEN;
class MLCAFBFNIOP;
class PKGKMODLFEB;

#define MLCAFBFNIOP_KLGPHOGKAJG_IKNFOLAPKAF_OFFSET UNITYSDK_OFFSET(0x202FB8B0)
#define MLCAFBFNIOP_KLGPHOGKAJG__CTOR_OFFSET UNITYSDK_OFFSET(0x202FB8A0)

inline static constexpr unsigned int MLCAFBFNIOP_KLGPHOGKAJG_TypeDefinitionIndex = 100568;

class MLCAFBFNIOP_KLGPHOGKAJG : public ::System::Object
{
public:
	::HCDBBADEHEN* KLFOMICBCJC; // 0x10
	::MLCAFBFNIOP* FNBOEMNMCMG; // 0x18
	::PKGKMODLFEB* HBJOMBHDEDL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLCAFBFNIOP_KLGPHOGKAJG__CTOR_OFFSET))(this);
	}

	::System::Void IKNFOLAPKAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLCAFBFNIOP_KLGPHOGKAJG_IKNFOLAPKAF_OFFSET))(this);
	}
};
