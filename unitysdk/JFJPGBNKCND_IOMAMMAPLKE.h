#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CHGCELJKKPK;
class JFJPGBNKCND;

#define JFJPGBNKCND_IOMAMMAPLKE_AANHDKDPKEO_OFFSET UNITYSDK_OFFSET(0x19C2BBC0)
#define JFJPGBNKCND_IOMAMMAPLKE__CTOR_OFFSET UNITYSDK_OFFSET(0x19C2BBB0)

inline static constexpr unsigned int JFJPGBNKCND_IOMAMMAPLKE_TypeDefinitionIndex = 96350;

class JFJPGBNKCND_IOMAMMAPLKE : public ::System::Object
{
public:
	::JFJPGBNKCND* FNBOEMNMCMG; // 0x10
	::System::Int32 KIIBMJHNODP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFJPGBNKCND_IOMAMMAPLKE__CTOR_OFFSET))(this);
	}

	::System::Void AANHDKDPKEO(::CHGCELJKKPK* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::CHGCELJKKPK*))((::PBYTE)hIl2Cpp + JFJPGBNKCND_IOMAMMAPLKE_AANHDKDPKEO_OFFSET))(this, PHHDCIKMJBO);
	}
};
