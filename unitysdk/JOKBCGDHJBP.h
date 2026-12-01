#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IEAJLEMGBJA.h"

class AFOFAECIGLM;
class KFDEPNJGNKP;
namespace MoleMole { class UICinemaMovieWidgetController; }

#define JOKBCGDHJBP_BLJONIOHAOP_OFFSET UNITYSDK_OFFSET(0x1C3F63D0)
#define JOKBCGDHJBP_CMLKEHHCCNE_OFFSET UNITYSDK_OFFSET(0x1C3F6970)
#define JOKBCGDHJBP_GKPMNIBPPHI_OFFSET UNITYSDK_OFFSET(0x1C3F5E20)
#define JOKBCGDHJBP_MKILOACJOIE_OFFSET UNITYSDK_OFFSET(0x1C3F6740)
#define JOKBCGDHJBP_NKJFLKCOCON_OFFSET UNITYSDK_OFFSET(0x1C3F6A10)
#define JOKBCGDHJBP_OJHJLBDIAEM_OFFSET UNITYSDK_OFFSET(0x1C3F65F0)
#define JOKBCGDHJBP_OPIGILGADJJ_OFFSET UNITYSDK_OFFSET(0x1C3F5EE0)
#define JOKBCGDHJBP__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3F6730)

inline static constexpr unsigned int JOKBCGDHJBP_TypeDefinitionIndex = 47520;

class JOKBCGDHJBP : public ::IEAJLEMGBJA
{
public:
	::KFDEPNJGNKP* LBIHHEFFNOA; // 0x20
	::MoleMole::UICinemaMovieWidgetController* KALKEPJLGIN; // 0x28
	::AFOFAECIGLM* ECGIGDKNBAM; // 0x30
	::System::Boolean JHJHKGKICBB; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOKBCGDHJBP__CTOR_OFFSET))(this);
	}

	::System::Boolean GKPMNIBPPHI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JOKBCGDHJBP_GKPMNIBPPHI_OFFSET))(this);
	}

	::System::Void OPIGILGADJJ(::MoleMole::UICinemaMovieWidgetController* KALKEPJLGIN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UICinemaMovieWidgetController*))((::PBYTE)hIl2Cpp + JOKBCGDHJBP_OPIGILGADJJ_OFFSET))(this, KALKEPJLGIN);
	}

	::System::Boolean OJHJLBDIAEM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JOKBCGDHJBP_OJHJLBDIAEM_OFFSET))(this);
	}

	::System::Void MKILOACJOIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOKBCGDHJBP_MKILOACJOIE_OFFSET))(this);
	}

	::System::Void BLJONIOHAOP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOKBCGDHJBP_BLJONIOHAOP_OFFSET))(this);
	}

	::System::Void CMLKEHHCCNE(::System::Boolean JHJHKGKICBB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JOKBCGDHJBP_CMLKEHHCCNE_OFFSET))(this, JHJHKGKICBB);
	}

	::System::Boolean NKJFLKCOCON()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JOKBCGDHJBP_NKJFLKCOCON_OFFSET))(this);
	}
};
