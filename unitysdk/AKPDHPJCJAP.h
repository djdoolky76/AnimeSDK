#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
namespace System { class String; }
namespace UnityEngine { class RectTransform; }

#define AKPDHPJCJAP_EFEKALLDKBK_OFFSET UNITYSDK_OFFSET(0x14B28850)
#define AKPDHPJCJAP_JJLEKEHHGFB_OFFSET UNITYSDK_OFFSET(0x14B28840)
#define AKPDHPJCJAP_LDOHOHEMEGJ_OFFSET UNITYSDK_OFFSET(0x14B28770)
#define AKPDHPJCJAP_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x14B285D0)
#define AKPDHPJCJAP__CTOR_OFFSET UNITYSDK_OFFSET(0x14B287E0)

inline static constexpr unsigned int AKPDHPJCJAP_TypeDefinitionIndex = 41499;

class AKPDHPJCJAP
{
public:
	::UnityEngine::RectTransform* IAKJCGOFFKP; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKPDHPJCJAP__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + AKPDHPJCJAP_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::String* LDOHOHEMEGJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKPDHPJCJAP_LDOHOHEMEGJ_OFFSET))(this);
	}

	::System::String* JJLEKEHHGFB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKPDHPJCJAP_JJLEKEHHGFB_OFFSET))(this);
	}

	::System::Void EFEKALLDKBK(::GFFJFFCMDGN& JHCNJMPAMGC, ::HMFKLNIKKFM* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + AKPDHPJCJAP_EFEKALLDKBK_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
