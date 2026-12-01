#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NIBMMCJCOKC.h"
#include "unitysdk/System/Object.h"

class BLDFIJDMFGI;
class KPKOHBLGLEO;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define KPKOHBLGLEO_ACDFAIJAOKA_PGNGPLNAAAJ_OFFSET UNITYSDK_OFFSET(0x180B7880)
#define KPKOHBLGLEO_ACDFAIJAOKA__CTOR_OFFSET UNITYSDK_OFFSET(0x180B7870)

inline static constexpr unsigned int KPKOHBLGLEO_ACDFAIJAOKA_TypeDefinitionIndex = 62608;

class KPKOHBLGLEO_ACDFAIJAOKA : public ::System::Object
{
public:
	::BLDFIJDMFGI* IGPMLDDJFEA; // 0x10
	::System::Action* GDNNCNNHOIB; // 0x18
	::KPKOHBLGLEO* FNBOEMNMCMG; // 0x20
	::System::Action_1<::NIBMMCJCOKC>* NDHIOAMFAFK; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPKOHBLGLEO_ACDFAIJAOKA__CTOR_OFFSET))(this);
	}

	::System::Void PGNGPLNAAAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPKOHBLGLEO_ACDFAIJAOKA_PGNGPLNAAAJ_OFFSET))(this);
	}
};
