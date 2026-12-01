#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ANNHNBNOOII;

#define ANNHNBNOOII_HCAJIBIBOLM_BDDIGLDGJJK_OFFSET UNITYSDK_OFFSET(0x18DB3830)
#define ANNHNBNOOII_HCAJIBIBOLM_KKJJKLPHIOK_OFFSET UNITYSDK_OFFSET(0x18DB37A0)
#define ANNHNBNOOII_HCAJIBIBOLM_NCPPPMLIIII_OFFSET UNITYSDK_OFFSET(0x18DB3710)
#define ANNHNBNOOII_HCAJIBIBOLM__CTOR_OFFSET UNITYSDK_OFFSET(0x18DB3700)

inline static constexpr unsigned int ANNHNBNOOII_HCAJIBIBOLM_TypeDefinitionIndex = 72724;

class ANNHNBNOOII_HCAJIBIBOLM : public ::System::Object
{
public:
	::ANNHNBNOOII* FNBOEMNMCMG; // 0x10
	::System::Boolean HCKFMCCMKOP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANNHNBNOOII_HCAJIBIBOLM__CTOR_OFFSET))(this);
	}

	::System::Void NCPPPMLIIII(::System::UInt32 ADBOBDKEPCE)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ANNHNBNOOII_HCAJIBIBOLM_NCPPPMLIIII_OFFSET))(this, ADBOBDKEPCE);
	}

	::System::Void KKJJKLPHIOK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANNHNBNOOII_HCAJIBIBOLM_KKJJKLPHIOK_OFFSET))(this);
	}

	::System::Void BDDIGLDGJJK(::System::UInt32 EOILEDAPONH, ::System::UInt32 KCOOENBJFGO)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + ANNHNBNOOII_HCAJIBIBOLM_BDDIGLDGJJK_OFFSET))(this, EOILEDAPONH, KCOOENBJFGO);
	}
};
