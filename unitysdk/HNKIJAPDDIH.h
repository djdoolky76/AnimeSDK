#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
namespace System { class String; }
namespace UnityEngine { class RectTransform; }

#define HNKIJAPDDIH_EFEKALLDKBK_OFFSET UNITYSDK_OFFSET(0x178E23F0)
#define HNKIJAPDDIH_JJLEKEHHGFB_OFFSET UNITYSDK_OFFSET(0x178E23E0)
#define HNKIJAPDDIH_LDOHOHEMEGJ_OFFSET UNITYSDK_OFFSET(0x178E2310)
#define HNKIJAPDDIH_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x178E2170)
#define HNKIJAPDDIH__CTOR_OFFSET UNITYSDK_OFFSET(0x178E2380)

inline static constexpr unsigned int HNKIJAPDDIH_TypeDefinitionIndex = 70448;

class HNKIJAPDDIH
{
public:
	::UnityEngine::RectTransform* IAKJCGOFFKP; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNKIJAPDDIH__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + HNKIJAPDDIH_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::String* LDOHOHEMEGJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNKIJAPDDIH_LDOHOHEMEGJ_OFFSET))(this);
	}

	::System::String* JJLEKEHHGFB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNKIJAPDDIH_JJLEKEHHGFB_OFFSET))(this);
	}

	::System::Void EFEKALLDKBK(::GFFJFFCMDGN& JHCNJMPAMGC, ::HMFKLNIKKFM* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + HNKIJAPDDIH_EFEKALLDKBK_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
