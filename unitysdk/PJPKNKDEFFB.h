#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
namespace System { class String; }
namespace UnityEngine { class RectTransform; }

#define PJPKNKDEFFB_EFEKALLDKBK_OFFSET UNITYSDK_OFFSET(0x1C1A6630)
#define PJPKNKDEFFB_JJLEKEHHGFB_OFFSET UNITYSDK_OFFSET(0x1C1A6680)
#define PJPKNKDEFFB_LDOHOHEMEGJ_OFFSET UNITYSDK_OFFSET(0x1C1A6560)
#define PJPKNKDEFFB_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x1C1A63C0)
#define PJPKNKDEFFB__CTOR_OFFSET UNITYSDK_OFFSET(0x1C1A65D0)

inline static constexpr unsigned int PJPKNKDEFFB_TypeDefinitionIndex = 61482;

class PJPKNKDEFFB
{
public:
	::UnityEngine::RectTransform* IAKJCGOFFKP; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJPKNKDEFFB__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + PJPKNKDEFFB_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::String* LDOHOHEMEGJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PJPKNKDEFFB_LDOHOHEMEGJ_OFFSET))(this);
	}

	::System::Void EFEKALLDKBK(::GFFJFFCMDGN& JHCNJMPAMGC, ::HMFKLNIKKFM* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + PJPKNKDEFFB_EFEKALLDKBK_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::String* JJLEKEHHGFB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PJPKNKDEFFB_JJLEKEHHGFB_OFFSET))(this);
	}
};
