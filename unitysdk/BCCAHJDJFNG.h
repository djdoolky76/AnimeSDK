#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
namespace System { class String; }
namespace UnityEngine { class RectTransform; }

#define BCCAHJDJFNG_EFEKALLDKBK_OFFSET UNITYSDK_OFFSET(0x13727F60)
#define BCCAHJDJFNG_JJLEKEHHGFB_OFFSET UNITYSDK_OFFSET(0x13727FB0)
#define BCCAHJDJFNG_LDOHOHEMEGJ_OFFSET UNITYSDK_OFFSET(0x13727E90)
#define BCCAHJDJFNG_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x13727CF0)
#define BCCAHJDJFNG__CTOR_OFFSET UNITYSDK_OFFSET(0x13727F00)

inline static constexpr unsigned int BCCAHJDJFNG_TypeDefinitionIndex = 56243;

class BCCAHJDJFNG
{
public:
	::UnityEngine::RectTransform* IAKJCGOFFKP; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCCAHJDJFNG__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + BCCAHJDJFNG_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::String* LDOHOHEMEGJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCCAHJDJFNG_LDOHOHEMEGJ_OFFSET))(this);
	}

	::System::Void EFEKALLDKBK(::GFFJFFCMDGN& JHCNJMPAMGC, ::HMFKLNIKKFM* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + BCCAHJDJFNG_EFEKALLDKBK_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::String* JJLEKEHHGFB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCCAHJDJFNG_JJLEKEHHGFB_OFFSET))(this);
	}
};
