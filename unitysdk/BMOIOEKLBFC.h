#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
namespace MoleMole { class UIControllerContextBase; }
namespace System { class String; }
namespace UnityEngine { class RectTransform; }

#define BMOIOEKLBFC_EFEKALLDKBK_OFFSET UNITYSDK_OFFSET(0x1402B090)
#define BMOIOEKLBFC_FDHHAKKGFEH_OFFSET UNITYSDK_OFFSET(0x1402B0F0)
#define BMOIOEKLBFC_JJLEKEHHGFB_OFFSET UNITYSDK_OFFSET(0x1402B0E0)
#define BMOIOEKLBFC_LDOHOHEMEGJ_OFFSET UNITYSDK_OFFSET(0x1402AE80)
#define BMOIOEKLBFC_PNHCFOHDKDE_OFFSET UNITYSDK_OFFSET(0x1402AF50)
#define BMOIOEKLBFC_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x1402AB80)
#define BMOIOEKLBFC__CTOR_OFFSET UNITYSDK_OFFSET(0x1402AEF0)

inline static constexpr unsigned int BMOIOEKLBFC_TypeDefinitionIndex = 41378;

class BMOIOEKLBFC
{
public:
	::UnityEngine::RectTransform* IAKJCGOFFKP; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMOIOEKLBFC__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + BMOIOEKLBFC_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::String* LDOHOHEMEGJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMOIOEKLBFC_LDOHOHEMEGJ_OFFSET))(this);
	}

	::MoleMole::UIControllerContextBase* PNHCFOHDKDE()
	{
		return ((::MoleMole::UIControllerContextBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMOIOEKLBFC_PNHCFOHDKDE_OFFSET))(this);
	}

	::System::Void EFEKALLDKBK(::GFFJFFCMDGN& JHCNJMPAMGC, ::HMFKLNIKKFM* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + BMOIOEKLBFC_EFEKALLDKBK_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::String* JJLEKEHHGFB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMOIOEKLBFC_JJLEKEHHGFB_OFFSET))(this);
	}

	::System::Boolean FDHHAKKGFEH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BMOIOEKLBFC_FDHHAKKGFEH_OFFSET))(this);
	}
};
