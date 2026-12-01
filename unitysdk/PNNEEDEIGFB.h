#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/GalGame/GalArgueGoalMode.h"
#include "unitysdk/MoleMole/GalGame/GalArgueStageLocation.h"
#include "unitysdk/MoleMole/GalGame/GalNPCLocation.h"
#include "unitysdk/PPENIILOIEK.h"
#include "unitysdk/System/Object.h"

class BKMFPGPMIMO;

#define PNNEEDEIGFB_AFFNIIIECNH_OFFSET UNITYSDK_OFFSET(0x14CB26F0)
#define PNNEEDEIGFB_APNOPLCFIBI_OFFSET UNITYSDK_OFFSET(0x14CB2A40)
#define PNNEEDEIGFB_BBCBINBHPLC_OFFSET UNITYSDK_OFFSET(0x14CB2690)
#define PNNEEDEIGFB_BKFOIHCMNEA_OFFSET UNITYSDK_OFFSET(0x14CB2630)
#define PNNEEDEIGFB_IFPHJLIGHME_OFFSET UNITYSDK_OFFSET(0x14CB25D0)
#define PNNEEDEIGFB_JGBOGFLIOFA_OFFSET UNITYSDK_OFFSET(0x14CB2950)
#define PNNEEDEIGFB_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x14CB2770)
#define PNNEEDEIGFB_KPFMKKNMLPH_OFFSET UNITYSDK_OFFSET(0x14CB2510)
#define PNNEEDEIGFB_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x14CB2960)
#define PNNEEDEIGFB_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x14CB27C0)
#define PNNEEDEIGFB__CTOR_OFFSET UNITYSDK_OFFSET(0x14CB24C0)

inline static constexpr unsigned int PNNEEDEIGFB_TypeDefinitionIndex = 72210;

class PNNEEDEIGFB : public ::System::Object
{
public:
	::BKMFPGPMIMO* DCJOODHBEPJ; // 0x10
	::BKMFPGPMIMO* KBIKDHCFMGC; // 0x18
	::System::Boolean FKLIDIFODMH; // 0x20
	::System::Boolean DJIBDPNDMOM; // 0x21
	::System::Boolean HNMDGOEIHDD; // 0x22
	::System::Byte _padding0[0x1];
	::MoleMole::GalGame::GalArgueGoalMode JHDIAMBILCM; // 0x24
	::PPENIILOIEK BAOFJNDGGCL; // 0x28
	::MoleMole::GalGame::GalArgueStageLocation CMKIMFJNFLC; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNNEEDEIGFB__CTOR_OFFSET))(this);
	}

	::System::Boolean KPFMKKNMLPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PNNEEDEIGFB_KPFMKKNMLPH_OFFSET))(this);
	}

	::BKMFPGPMIMO* IFPHJLIGHME()
	{
		return ((::BKMFPGPMIMO*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNNEEDEIGFB_IFPHJLIGHME_OFFSET))(this);
	}

	::System::Boolean BBCBINBHPLC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PNNEEDEIGFB_BBCBINBHPLC_OFFSET))(this);
	}

	::System::Void AFFNIIIECNH(::MoleMole::GalGame::GalNPCLocation ALMCKCHJPOP, ::System::Int32 GIPKLDPBADH)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalNPCLocation, ::System::Int32))((::PBYTE)hIl2Cpp + PNNEEDEIGFB_AFFNIIIECNH_OFFSET))(this, ALMCKCHJPOP, GIPKLDPBADH);
	}

	::System::Void KBMCCJFGBFI(::System::Boolean NNOBPPPGBIN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PNNEEDEIGFB_KBMCCJFGBFI_OFFSET))(this, NNOBPPPGBIN);
	}

	::System::Void PJPMNEMEHCJ(::System::Int32 IKMPILECCNA, ::System::Int32 IIBIIHOLNNP, ::System::Int32 GDIOOAFAOGF, ::System::Int32 NLDGHIPHEON, ::System::Int32 OCLIPBAABFH, ::System::Int32 GPDECDLMAGL, ::MoleMole::GalGame::GalArgueStageLocation BKAJCBKOLKL, ::MoleMole::GalGame::GalArgueGoalMode NKEKHKDPNKD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::MoleMole::GalGame::GalArgueStageLocation, ::MoleMole::GalGame::GalArgueGoalMode))((::PBYTE)hIl2Cpp + PNNEEDEIGFB_PJPMNEMEHCJ_OFFSET))(this, IKMPILECCNA, IIBIIHOLNNP, GDIOOAFAOGF, NLDGHIPHEON, OCLIPBAABFH, GPDECDLMAGL, BKAJCBKOLKL, NKEKHKDPNKD);
	}

	::BKMFPGPMIMO* BKFOIHCMNEA(::MoleMole::GalGame::GalArgueStageLocation ALMCKCHJPOP)
	{
		return ((::BKMFPGPMIMO*(*)(::PVOID, ::MoleMole::GalGame::GalArgueStageLocation))((::PBYTE)hIl2Cpp + PNNEEDEIGFB_BKFOIHCMNEA_OFFSET))(this, ALMCKCHJPOP);
	}

	::System::Boolean JGBOGFLIOFA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PNNEEDEIGFB_JGBOGFLIOFA_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNNEEDEIGFB_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Boolean APNOPLCFIBI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PNNEEDEIGFB_APNOPLCFIBI_OFFSET))(this);
	}
};
