#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
namespace System { class String; }
namespace UnityEngine { class RectTransform; }

#define DPEJAFOIDPM_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x17086660)
#define DPEJAFOIDPM_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x17086490)
#define DPEJAFOIDPM_EFEKALLDKBK_OFFSET UNITYSDK_OFFSET(0x17086610)
#define DPEJAFOIDPM_JJLEKEHHGFB_OFFSET UNITYSDK_OFFSET(0x170866A0)
#define DPEJAFOIDPM_LDOHOHEMEGJ_OFFSET UNITYSDK_OFFSET(0x17086420)
#define DPEJAFOIDPM_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x170865D0)
#define DPEJAFOIDPM_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x17086280)
#define DPEJAFOIDPM_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x17086500)
#define DPEJAFOIDPM__CTOR_OFFSET UNITYSDK_OFFSET(0x17086570)

inline static constexpr unsigned int DPEJAFOIDPM_TypeDefinitionIndex = 90941;

class DPEJAFOIDPM
{
public:
	::UnityEngine::RectTransform* IAKJCGOFFKP; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPEJAFOIDPM__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + DPEJAFOIDPM_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::String* LDOHOHEMEGJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPEJAFOIDPM_LDOHOHEMEGJ_OFFSET))(this);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPEJAFOIDPM_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPEJAFOIDPM_POLALEFBFPL_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPEJAFOIDPM_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void EFEKALLDKBK(::GFFJFFCMDGN& JHCNJMPAMGC, ::HMFKLNIKKFM* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + DPEJAFOIDPM_EFEKALLDKBK_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPEJAFOIDPM_DGOPHPDMBAJ_OFFSET))(this);
	}

	::System::String* JJLEKEHHGFB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPEJAFOIDPM_JJLEKEHHGFB_OFFSET))(this);
	}
};
