#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OEBIKIALIOA;
namespace System { class Action; }

#define OEBIKIALIOA_MCHNGAFJLOL_JEMKLGCGAKM_OFFSET UNITYSDK_OFFSET(0x15DE2400)
#define OEBIKIALIOA_MCHNGAFJLOL__CTOR_OFFSET UNITYSDK_OFFSET(0x15DE23F0)

inline static constexpr unsigned int OEBIKIALIOA_MCHNGAFJLOL_TypeDefinitionIndex = 46625;

class OEBIKIALIOA_MCHNGAFJLOL : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::OEBIKIALIOA* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEBIKIALIOA_MCHNGAFJLOL__CTOR_OFFSET))(this);
	}

	::System::Void JEMKLGCGAKM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEBIKIALIOA_MCHNGAFJLOL_JEMKLGCGAKM_OFFSET))(this);
	}
};
