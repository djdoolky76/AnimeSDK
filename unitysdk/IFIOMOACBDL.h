#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GFFJFFCMDGN.h"
#include "unitysdk/UnityEngine/Color.h"

class HMFKLNIKKFM;
namespace System { class String; }
namespace UnityEngine { class RectTransform; }

#define IFIOMOACBDL_DHBEGCGNEJI_OFFSET UNITYSDK_OFFSET(0x116799E0)
#define IFIOMOACBDL_EFEKALLDKBK_OFFSET UNITYSDK_OFFSET(0x11679BA0)
#define IFIOMOACBDL_FDHHAKKGFEH_OFFSET UNITYSDK_OFFSET(0x11679A90)
#define IFIOMOACBDL_JJLEKEHHGFB_OFFSET UNITYSDK_OFFSET(0x116798C0)
#define IFIOMOACBDL_LDOHOHEMEGJ_OFFSET UNITYSDK_OFFSET(0x116797F0)
#define IFIOMOACBDL_PNHCFOHDKDE_OFFSET UNITYSDK_OFFSET(0x116798D0)
#define IFIOMOACBDL_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x11679480)
#define IFIOMOACBDL__CTOR_OFFSET UNITYSDK_OFFSET(0x11679860)

inline static constexpr unsigned int IFIOMOACBDL_TypeDefinitionIndex = 83632;

class IFIOMOACBDL
{
public:
	::UnityEngine::RectTransform* IAKJCGOFFKP; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIOMOACBDL__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + IFIOMOACBDL_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::String* LDOHOHEMEGJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIOMOACBDL_LDOHOHEMEGJ_OFFSET))(this);
	}

	::System::String* JJLEKEHHGFB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIOMOACBDL_JJLEKEHHGFB_OFFSET))(this);
	}

	::System::Boolean PNHCFOHDKDE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIOMOACBDL_PNHCFOHDKDE_OFFSET))(this);
	}

	::UnityEngine::Color DHBEGCGNEJI()
	{
		return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIOMOACBDL_DHBEGCGNEJI_OFFSET))(this);
	}

	::System::Boolean FDHHAKKGFEH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIOMOACBDL_FDHHAKKGFEH_OFFSET))(this);
	}

	::System::Void EFEKALLDKBK(::GFFJFFCMDGN& JHCNJMPAMGC, ::HMFKLNIKKFM* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + IFIOMOACBDL_EFEKALLDKBK_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
