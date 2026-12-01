#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UILineupSelectPageController_UIBuddySelect; }
namespace System { class Action; }
namespace System { class String; }
namespace UnityEngine::UI { class RawImage; }

#define CALFGIAALHN_EOGAHKBNAGN_OFFSET UNITYSDK_OFFSET(0x177C9320)
#define CALFGIAALHN_GFHHHNIJLII_OFFSET UNITYSDK_OFFSET(0x177C90B0)
#define CALFGIAALHN_HGIACFPEPKO_OFFSET UNITYSDK_OFFSET(0x177C9630)
#define CALFGIAALHN_ICEDEGIKGCD_OFFSET UNITYSDK_OFFSET(0x177C95E0)
#define CALFGIAALHN_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x177C93A0)
#define CALFGIAALHN__CTOR_OFFSET UNITYSDK_OFFSET(0x177C90A0)

inline static constexpr unsigned int CALFGIAALHN_TypeDefinitionIndex = 66806;

class CALFGIAALHN : public ::System::Object
{
public:
	::MoleMole::UILineupSelectPageController_UIBuddySelect* CNHPNNIPGFI; // 0x10
	::System::Action* EKACBMNDBDJ; // 0x18
	::System::String* BNPFKBAGEIM; // 0x20
	::UnityEngine::UI::RawImage* BJJEIMJAFLK; // 0x28
	::System::Int32 JCKFFHEFLDF; // 0x30
	::System::Int32 IMABEPIIOFM; // 0x34

	::System::Void _ctor(::System::String* BNPFKBAGEIM, ::System::Action* EKACBMNDBDJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action*))((::PBYTE)hIl2Cpp + CALFGIAALHN__CTOR_OFFSET))(this, BNPFKBAGEIM, EKACBMNDBDJ);
	}

	::System::Void GFHHHNIJLII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CALFGIAALHN_GFHHHNIJLII_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::System::Int32 JCKFFHEFLDF, ::UnityEngine::UI::RawImage* BJJEIMJAFLK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::UI::RawImage*))((::PBYTE)hIl2Cpp + CALFGIAALHN_KBMCCJFGBFI_OFFSET))(this, JCKFFHEFLDF, BJJEIMJAFLK);
	}

	::System::Void ICEDEGIKGCD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CALFGIAALHN_ICEDEGIKGCD_OFFSET))(this);
	}

	::System::Int32 EOGAHKBNAGN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CALFGIAALHN_EOGAHKBNAGN_OFFSET))(this);
	}

	::System::Void HGIACFPEPKO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CALFGIAALHN_HGIACFPEPKO_OFFSET))(this);
	}
};
