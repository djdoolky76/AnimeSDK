#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AKPPEAMDLEF;
class EHKAKHCIPKA;
namespace MoleMole { class UIActivityCompRowTaskListWidgetController; }
namespace System { class String; }

#define MBPEFMDCDHJ_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x11D67490)
#define MBPEFMDCDHJ_FMGEILENFBI_OFFSET UNITYSDK_OFFSET(0x11D66840)
#define MBPEFMDCDHJ_KNHIGFHGADG_OFFSET UNITYSDK_OFFSET(0x11D67330)
#define MBPEFMDCDHJ_MGNPONGDLNC_OFFSET UNITYSDK_OFFSET(0x11D66890)
#define MBPEFMDCDHJ_NLMIMJKPGID_OFFSET UNITYSDK_OFFSET(0x11D66CA0)
#define MBPEFMDCDHJ_PALKGGPNOCK_OFFSET UNITYSDK_OFFSET(0x11D66FF0)
#define MBPEFMDCDHJ_PIHPGHDDFMD_OFFSET UNITYSDK_OFFSET(0x11D66E10)
#define MBPEFMDCDHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x11D66830)

inline static constexpr unsigned int MBPEFMDCDHJ_TypeDefinitionIndex = 58828;

class MBPEFMDCDHJ : public ::System::Object
{
public:
	::System::String* LDBAMAJOGJN; // 0x10
	::EHKAKHCIPKA* FPDFGFEMICH; // 0x18
	::MoleMole::UIActivityCompRowTaskListWidgetController* GPMBJCKOIOG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBPEFMDCDHJ__CTOR_OFFSET))(this);
	}

	::System::Void FMGEILENFBI(::EHKAKHCIPKA* FPDFGFEMICH)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + MBPEFMDCDHJ_FMGEILENFBI_OFFSET))(this, FPDFGFEMICH);
	}

	::System::Void NLMIMJKPGID()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBPEFMDCDHJ_NLMIMJKPGID_OFFSET))(this);
	}

	::System::Void PIHPGHDDFMD(::AKPPEAMDLEF* KKNFMGGJNDB)
	{
		return ((::System::Void(*)(::PVOID, ::AKPPEAMDLEF*))((::PBYTE)hIl2Cpp + MBPEFMDCDHJ_PIHPGHDDFMD_OFFSET))(this, KKNFMGGJNDB);
	}

	::System::Void MGNPONGDLNC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBPEFMDCDHJ_MGNPONGDLNC_OFFSET))(this);
	}

	::System::Void PALKGGPNOCK(::AKPPEAMDLEF* KKNFMGGJNDB)
	{
		return ((::System::Void(*)(::PVOID, ::AKPPEAMDLEF*))((::PBYTE)hIl2Cpp + MBPEFMDCDHJ_PALKGGPNOCK_OFFSET))(this, KKNFMGGJNDB);
	}

	::System::Void KNHIGFHGADG(::MoleMole::UIActivityCompRowTaskListWidgetController* GPMBJCKOIOG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIActivityCompRowTaskListWidgetController*))((::PBYTE)hIl2Cpp + MBPEFMDCDHJ_KNHIGFHGADG_OFFSET))(this, GPMBJCKOIOG);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBPEFMDCDHJ_EBKNDCDKOGD_OFFSET))(this);
	}
};
