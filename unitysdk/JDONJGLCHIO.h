#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/COBIHDABJBF.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/AKOOJPHAONA.h"
#include "unitysdk/Foundation/Unreal/FGameplayTagContainer.h"
#include "unitysdk/MoleMole/HollowChessboard/EffectResult.h"

class GIDAHBECALB;
class GNDAODMALKK;
class JDONJGLCHIO_FGDPJKPGBKC;
class LMHKCGHADMM;
class PCEHFGGEMEJ;
namespace MoleMole { class ChessboardTextureSheetTagsData; }

#define JDONJGLCHIO_BNJADIOJLGI_OFFSET UNITYSDK_OFFSET(0x14869670)
#define JDONJGLCHIO_HLHOIOGPFFN_OFFSET UNITYSDK_OFFSET(0x1486A6C0)
#define JDONJGLCHIO_JONEEMLADPA_OFFSET UNITYSDK_OFFSET(0x14869230)
#define JDONJGLCHIO_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1486A710)
#define JDONJGLCHIO_PDGAIFJEJPA_OFFSET UNITYSDK_OFFSET(0x1486A420)
#define JDONJGLCHIO_PKKKPFFBIKO_OFFSET UNITYSDK_OFFSET(0x1486A380)
#define JDONJGLCHIO__CTOR_OFFSET UNITYSDK_OFFSET(0x14869220)

inline static constexpr unsigned int JDONJGLCHIO_TypeDefinitionIndex = 50960;

class JDONJGLCHIO : public ::System::Object
{
public:
	::GNDAODMALKK* HJIADALDNGP; // 0x10
	::COBIHDABJBF NBPBKGGIJPL; // 0x18
	::JDONJGLCHIO_FGDPJKPGBKC* BFENDBHIMAM; // 0xA8
	::PCEHFGGEMEJ* FLFEHOKDCIB; // 0xB0
	::MoleMole::ChessboardTextureSheetTagsData* KDMKMGBBLME; // 0xB8
	::System::Boolean IDAMFOCEKEA; // 0xC0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDONJGLCHIO__CTOR_OFFSET))(this);
	}

	::MoleMole::HollowChessboard::EffectResult JONEEMLADPA(::LMHKCGHADMM* KJCAAKONJEP, ::AKOOJPHAONA& FEJGHKDKIIL, ::Foundation::Unreal::FGameplayTagContainer& LJABNHJBCAP)
	{
		return ((::MoleMole::HollowChessboard::EffectResult(*)(::PVOID, ::LMHKCGHADMM*, ::AKOOJPHAONA&, ::Foundation::Unreal::FGameplayTagContainer&))((::PBYTE)hIl2Cpp + JDONJGLCHIO_JONEEMLADPA_OFFSET))(this, KJCAAKONJEP, FEJGHKDKIIL, LJABNHJBCAP);
	}

	::System::Void PDGAIFJEJPA(::MoleMole::HollowChessboard::EffectResult NPIMNPBNBJE, ::GIDAHBECALB* MGDDBJMKHIG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::EffectResult, ::GIDAHBECALB*))((::PBYTE)hIl2Cpp + JDONJGLCHIO_PDGAIFJEJPA_OFFSET))(this, NPIMNPBNBJE, MGDDBJMKHIG);
	}

	::COBIHDABJBF BNJADIOJLGI(::LMHKCGHADMM* KJCAAKONJEP, ::AKOOJPHAONA& FEJGHKDKIIL, ::Foundation::Unreal::FGameplayTagContainer& LJABNHJBCAP)
	{
		return ((::COBIHDABJBF(*)(::PVOID, ::LMHKCGHADMM*, ::AKOOJPHAONA&, ::Foundation::Unreal::FGameplayTagContainer&))((::PBYTE)hIl2Cpp + JDONJGLCHIO_BNJADIOJLGI_OFFSET))(this, KJCAAKONJEP, FEJGHKDKIIL, LJABNHJBCAP);
	}

	::System::Void HLHOIOGPFFN(::GNDAODMALKK* EAHHFJCEMID)
	{
		return ((::System::Void(*)(::PVOID, ::GNDAODMALKK*))((::PBYTE)hIl2Cpp + JDONJGLCHIO_HLHOIOGPFFN_OFFSET))(this, EAHHFJCEMID);
	}

	::System::Void KBMCCJFGBFI(::GNDAODMALKK* EAHHFJCEMID, ::PCEHFGGEMEJ* DAIHNHCLFGE, ::MoleMole::ChessboardTextureSheetTagsData* OADOCJHOBGL)
	{
		return ((::System::Void(*)(::PVOID, ::GNDAODMALKK*, ::PCEHFGGEMEJ*, ::MoleMole::ChessboardTextureSheetTagsData*))((::PBYTE)hIl2Cpp + JDONJGLCHIO_KBMCCJFGBFI_OFFSET))(this, EAHHFJCEMID, DAIHNHCLFGE, OADOCJHOBGL);
	}

	::MoleMole::HollowChessboard::EffectResult PKKKPFFBIKO(::COBIHDABJBF& JILBHLABKNK, ::COBIHDABJBF& GNEHJPHPGAK)
	{
		return ((::MoleMole::HollowChessboard::EffectResult(*)(::PVOID, ::COBIHDABJBF&, ::COBIHDABJBF&))((::PBYTE)hIl2Cpp + JDONJGLCHIO_PKKKPFFBIKO_OFFSET))(this, JILBHLABKNK, GNEHJPHPGAK);
	}
};
