#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MBEFHDCGFAP;
namespace System { class Action; }

#define MBEFHDCGFAP_CNFKOEEFEME_MCKIPDBIFFJ_OFFSET UNITYSDK_OFFSET(0x15F41EA0)
#define MBEFHDCGFAP_CNFKOEEFEME__CTOR_OFFSET UNITYSDK_OFFSET(0x15F41E90)

inline static constexpr unsigned int MBEFHDCGFAP_CNFKOEEFEME_TypeDefinitionIndex = 69824;

class MBEFHDCGFAP_CNFKOEEFEME : public ::System::Object
{
public:
	::MBEFHDCGFAP* FNBOEMNMCMG; // 0x10
	::System::Action* FBOBPCBMJCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBEFHDCGFAP_CNFKOEEFEME__CTOR_OFFSET))(this);
	}

	::System::Void MCKIPDBIFFJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBEFHDCGFAP_CNFKOEEFEME_MCKIPDBIFFJ_OFFSET))(this);
	}
};
