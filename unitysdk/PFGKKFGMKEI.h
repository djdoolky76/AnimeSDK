#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AFMAIJLAAMH.h"

class IGDHCHHCBJK;
class NOONMOBHIDO;
namespace System { class EventArgs; }

#define PFGKKFGMKEI_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x1310BAC0)
#define PFGKKFGMKEI_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x1310B370)
#define PFGKKFGMKEI_EDBBILGJJND_OFFSET UNITYSDK_OFFSET(0x1310B570)
#define PFGKKFGMKEI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1310BA30)
#define PFGKKFGMKEI_KMGICAOBCIP_OFFSET UNITYSDK_OFFSET(0x1310B620)
#define PFGKKFGMKEI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1310B090)
#define PFGKKFGMKEI__CTOR_OFFSET UNITYSDK_OFFSET(0x1310B4F0)

inline static constexpr unsigned int PFGKKFGMKEI_TypeDefinitionIndex = 40489;

class PFGKKFGMKEI : public ::AFMAIJLAAMH
{
public:
	::NOONMOBHIDO* MILCFKFFMAF; // 0x40
	::IGDHCHHCBJK* PLJPIFLOMJF; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFGKKFGMKEI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFGKKFGMKEI_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFGKKFGMKEI_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void EDBBILGJJND(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + PFGKKFGMKEI_EDBBILGJJND_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void KMGICAOBCIP(::System::Boolean GFKANABFNIF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PFGKKFGMKEI_KMGICAOBCIP_OFFSET))(this, GFKANABFNIF);
	}

	::System::Void HLFIANNEPJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFGKKFGMKEI_HLFIANNEPJE_OFFSET))(this);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFGKKFGMKEI_DGOPHPDMBAJ_OFFSET))(this);
	}
};
