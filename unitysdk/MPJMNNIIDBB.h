#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
namespace System { class String; }
namespace UnityEngine { class RectTransform; }

#define MPJMNNIIDBB_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x142A1F20)
#define MPJMNNIIDBB_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x142A1D40)
#define MPJMNNIIDBB_EFEKALLDKBK_OFFSET UNITYSDK_OFFSET(0x142A1E80)
#define MPJMNNIIDBB_JJLEKEHHGFB_OFFSET UNITYSDK_OFFSET(0x142A1F10)
#define MPJMNNIIDBB_LDOHOHEMEGJ_OFFSET UNITYSDK_OFFSET(0x142A1CD0)
#define MPJMNNIIDBB_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x142A1ED0)
#define MPJMNNIIDBB_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x142A1B30)
#define MPJMNNIIDBB_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x142A1DB0)
#define MPJMNNIIDBB__CTOR_OFFSET UNITYSDK_OFFSET(0x142A1E20)

inline static constexpr unsigned int MPJMNNIIDBB_TypeDefinitionIndex = 49228;

class MPJMNNIIDBB
{
public:
	::UnityEngine::RectTransform* IAKJCGOFFKP; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPJMNNIIDBB__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + MPJMNNIIDBB_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::String* LDOHOHEMEGJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPJMNNIIDBB_LDOHOHEMEGJ_OFFSET))(this);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPJMNNIIDBB_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPJMNNIIDBB_POLALEFBFPL_OFFSET))(this);
	}

	::System::Void EFEKALLDKBK(::GFFJFFCMDGN& JHCNJMPAMGC, ::HMFKLNIKKFM* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + MPJMNNIIDBB_EFEKALLDKBK_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPJMNNIIDBB_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::String* JJLEKEHHGFB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPJMNNIIDBB_JJLEKEHHGFB_OFFSET))(this);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPJMNNIIDBB_DGOPHPDMBAJ_OFFSET))(this);
	}
};
