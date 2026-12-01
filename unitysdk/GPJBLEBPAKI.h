#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/COBIHDABJBF.h"
#include "unitysdk/Foundation/Unreal/FGameplayTagContainer.h"
#include "unitysdk/MoleMole/HollowChessboard/EffectResult.h"

class JDONJGLCHIO_FGDPJKPGBKC;
namespace MoleMole { class ChessboardTextureTagConfig; }
namespace MoleMole { class TextureSheetTagEntry; }

#define GPJBLEBPAKI_CFMFMCEHHPC_OFFSET UNITYSDK_OFFSET(0x13026FC0)
#define GPJBLEBPAKI_FEKOMMJPGAD_OFFSET UNITYSDK_OFFSET(0x13027280)
#define GPJBLEBPAKI_FJINLJIFIMD_1_OFFSET UNITYSDK_OFFSET(0x13027210)
#define GPJBLEBPAKI_FJINLJIFIMD_OFFSET UNITYSDK_OFFSET(0x13026DD0)
#define GPJBLEBPAKI_GGHDPPPBPJE_OFFSET UNITYSDK_OFFSET(0x130276C0)
#define GPJBLEBPAKI_PBBIJODFEHP_OFFSET UNITYSDK_OFFSET(0x13027640)
#define GPJBLEBPAKI__CTOR_OFFSET UNITYSDK_OFFSET(0x13027270)

inline static constexpr unsigned int GPJBLEBPAKI_TypeDefinitionIndex = 42416;

class GPJBLEBPAKI : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPJBLEBPAKI__CTOR_OFFSET))(this);
	}

	::System::Boolean FJINLJIFIMD(::COBIHDABJBF& JILBHLABKNK, ::COBIHDABJBF& JFNCGEDDKGI, ::JDONJGLCHIO_FGDPJKPGBKC* DLCPNFPGDAD, ::MoleMole::HollowChessboard::EffectResult& FEJGHKDKIIL)
	{
		return ((::System::Boolean(*)(::PVOID, ::COBIHDABJBF&, ::COBIHDABJBF&, ::JDONJGLCHIO_FGDPJKPGBKC*, ::MoleMole::HollowChessboard::EffectResult&))((::PBYTE)hIl2Cpp + GPJBLEBPAKI_FJINLJIFIMD_OFFSET))(this, JILBHLABKNK, JFNCGEDDKGI, DLCPNFPGDAD, FEJGHKDKIIL);
	}

	::System::Boolean FJINLJIFIMD_1(::COBIHDABJBF& JILBHLABKNK, ::COBIHDABJBF& JFNCGEDDKGI, ::JDONJGLCHIO_FGDPJKPGBKC* DLCPNFPGDAD)
	{
		return ((::System::Boolean(*)(::PVOID, ::COBIHDABJBF&, ::COBIHDABJBF&, ::JDONJGLCHIO_FGDPJKPGBKC*))((::PBYTE)hIl2Cpp + GPJBLEBPAKI_FJINLJIFIMD_1_OFFSET))(this, JILBHLABKNK, JFNCGEDDKGI, DLCPNFPGDAD);
	}

	static ::System::Boolean CFMFMCEHHPC(::MoleMole::ChessboardTextureTagConfig* HDAIJIDMDDN, ::COBIHDABJBF& LPPNNFEKHNA, ::MoleMole::HollowChessboard::EffectResult& FEJGHKDKIIL)
	{
		return ((::System::Boolean(*)(::MoleMole::ChessboardTextureTagConfig*, ::COBIHDABJBF&, ::MoleMole::HollowChessboard::EffectResult&))((::PBYTE)hIl2Cpp + GPJBLEBPAKI_CFMFMCEHHPC_OFFSET))(HDAIJIDMDDN, LPPNNFEKHNA, FEJGHKDKIIL);
	}

	::System::Boolean PBBIJODFEHP(::COBIHDABJBF& JILBHLABKNK, ::COBIHDABJBF& JFNCGEDDKGI, ::JDONJGLCHIO_FGDPJKPGBKC* DLCPNFPGDAD)
	{
		return ((::System::Boolean(*)(::PVOID, ::COBIHDABJBF&, ::COBIHDABJBF&, ::JDONJGLCHIO_FGDPJKPGBKC*))((::PBYTE)hIl2Cpp + GPJBLEBPAKI_PBBIJODFEHP_OFFSET))(this, JILBHLABKNK, JFNCGEDDKGI, DLCPNFPGDAD);
	}

	::System::Boolean GGHDPPPBPJE(::COBIHDABJBF& JILBHLABKNK, ::COBIHDABJBF& JFNCGEDDKGI, ::JDONJGLCHIO_FGDPJKPGBKC* DLCPNFPGDAD, ::MoleMole::HollowChessboard::EffectResult& FEJGHKDKIIL)
	{
		return ((::System::Boolean(*)(::PVOID, ::COBIHDABJBF&, ::COBIHDABJBF&, ::JDONJGLCHIO_FGDPJKPGBKC*, ::MoleMole::HollowChessboard::EffectResult&))((::PBYTE)hIl2Cpp + GPJBLEBPAKI_GGHDPPPBPJE_OFFSET))(this, JILBHLABKNK, JFNCGEDDKGI, DLCPNFPGDAD, FEJGHKDKIIL);
	}

	static ::System::Boolean FEKOMMJPGAD(::MoleMole::TextureSheetTagEntry* HFEKEOAHPJP, ::Foundation::Unreal::FGameplayTagContainer DGIGFNCLBAL, ::MoleMole::HollowChessboard::EffectResult& FEJGHKDKIIL)
	{
		return ((::System::Boolean(*)(::MoleMole::TextureSheetTagEntry*, ::Foundation::Unreal::FGameplayTagContainer, ::MoleMole::HollowChessboard::EffectResult&))((::PBYTE)hIl2Cpp + GPJBLEBPAKI_FEKOMMJPGAD_OFFSET))(HFEKEOAHPJP, DGIGFNCLBAL, FEJGHKDKIIL);
	}
};
