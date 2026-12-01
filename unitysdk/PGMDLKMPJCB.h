#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/RenderDataAliveType.h"
#include "unitysdk/MoleMole/UIHollowChessPieceParticle_AttachPointType.h"
#include "unitysdk/MoleMole/UIHollowChessPieceParticle_TransformType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Foundation/Unreal/FGameplayTag.h"
#include "unitysdk/Foundation/Unreal/FTransform.h"
#include "unitysdk/KAAGLBDNKNE.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowChessboardUID.h"
#include "unitysdk/MoleMole/HollowChessboard/RenderDataHandle.h"
#include "unitysdk/PGMDLKMPJCB_EDMIGFDMCHB.h"
#include "unitysdk/PGMDLKMPJCB_NLKGHFCMLEF.h"
#include "unitysdk/PGMDLKMPJCB_OMNKFNLKICP.h"
#include "unitysdk/System/Nullable_1.h"

class BFBDGGBNINK;
class LOKMFFPCNKC;
class PJGMCPGBHDG;
namespace MoleMole { class BlendTextureSheetData; }
namespace MoleMole::HollowChessboard { class HollowEntity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PGMDLKMPJCB_ACJCMBBBANH_OFFSET UNITYSDK_OFFSET(0x14A87D50)
#define PGMDLKMPJCB_AHDEODPMCJA_OFFSET UNITYSDK_OFFSET(0x14A85180)
#define PGMDLKMPJCB_AJGKEPJMPNN_OFFSET UNITYSDK_OFFSET(0x14A869D0)
#define PGMDLKMPJCB_BOIIDNDCCMM_OFFSET UNITYSDK_OFFSET(0x14A89440)
#define PGMDLKMPJCB_CAIPBFGONEI_OFFSET UNITYSDK_OFFSET(0x14A885E0)
#define PGMDLKMPJCB_CAPPOFPLPPF_OFFSET UNITYSDK_OFFSET(0x14A87120)
#define PGMDLKMPJCB_CMJPIJIIEOB_OFFSET UNITYSDK_OFFSET(0x14A86250)
#define PGMDLKMPJCB_CMMCHBFJEIH_OFFSET UNITYSDK_OFFSET(0x14A87830)
#define PGMDLKMPJCB_DMMLKIMKBGG_OFFSET UNITYSDK_OFFSET(0x14A86F50)
#define PGMDLKMPJCB_EFIINGGDLMI_OFFSET UNITYSDK_OFFSET(0x14A865A0)
#define PGMDLKMPJCB_EKGGKINNPOD_OFFSET UNITYSDK_OFFSET(0x14A883C0)
#define PGMDLKMPJCB_FKGLLIDOIBE_OFFSET UNITYSDK_OFFSET(0x14A87C50)
#define PGMDLKMPJCB_HJHMDDMOLIH_OFFSET UNITYSDK_OFFSET(0x14A85BF0)
#define PGMDLKMPJCB_HLCMIOKLENJ_OFFSET UNITYSDK_OFFSET(0x14A874C0)
#define PGMDLKMPJCB_HPHHMKLLBAA_OFFSET UNITYSDK_OFFSET(0x14A86D80)
#define PGMDLKMPJCB_IBBMACEJHLN_OFFSET UNITYSDK_OFFSET(0x14A862C0)
#define PGMDLKMPJCB_IJBKENNELLJ_OFFSET UNITYSDK_OFFSET(0x14A89310)
#define PGMDLKMPJCB_JBKGIJMPADD_1_OFFSET UNITYSDK_OFFSET(0x14A88CC0)
#define PGMDLKMPJCB_JBKGIJMPADD_OFFSET UNITYSDK_OFFSET(0x14A85500)
#define PGMDLKMPJCB_JJMBKJIDAMC_1_OFFSET UNITYSDK_OFFSET(0x14A86A80)
#define PGMDLKMPJCB_JJMBKJIDAMC_2_OFFSET UNITYSDK_OFFSET(0x14A86BD0)
#define PGMDLKMPJCB_JJMBKJIDAMC_3_OFFSET UNITYSDK_OFFSET(0x14A891D0)
#define PGMDLKMPJCB_JJMBKJIDAMC_OFFSET UNITYSDK_OFFSET(0x14A85A30)
#define PGMDLKMPJCB_NAEMNJAJCKI_OFFSET UNITYSDK_OFFSET(0x14A867B0)
#define PGMDLKMPJCB_ONDIAKIBGDA_OFFSET UNITYSDK_OFFSET(0x14A880C0)
#define PGMDLKMPJCB_PGDKIJEMANE_OFFSET UNITYSDK_OFFSET(0x14A87890)
#define PGMDLKMPJCB_PMFAOBIKCJC_OFFSET UNITYSDK_OFFSET(0x14A85E10)
#define PGMDLKMPJCB__CCTOR_OFFSET UNITYSDK_OFFSET(0x14A85140)

inline static constexpr unsigned int PGMDLKMPJCB_TypeDefinitionIndex = 62578;

class PGMDLKMPJCB : public ::System::Object
{
public:
	static ::System::String** StaticGet_JJMDNPGNHGF()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(PGMDLKMPJCB_TypeDefinitionIndex)->GetStaticField(0x52A90);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PGMDLKMPJCB__CCTOR_OFFSET))();
	}

	static ::System::Void AHDEODPMCJA(::MoleMole::HollowChessboard::HollowChessboardUID KIMAMACLKIK)
	{
		return ((::System::Void(*)(::MoleMole::HollowChessboard::HollowChessboardUID))((::PBYTE)hIl2Cpp + PGMDLKMPJCB_AHDEODPMCJA_OFFSET))(KIMAMACLKIK);
	}

	static ::MoleMole::HollowChessboard::RenderDataHandle JBKGIJMPADD(::MoleMole::HollowChessboard::HollowChessboardUID KIMAMACLKIK, ::KAAGLBDNKNE LANDGJJIMNP, ::MoleMole::HollowChessboard::HollowEntity*& GKLLGGAELNG, ::System::Collections::Generic::List_1<::BFBDGGBNINK*>* FJDNBLOPKMF)
	{
		return ((::MoleMole::HollowChessboard::RenderDataHandle(*)(::MoleMole::HollowChessboard::HollowChessboardUID, ::KAAGLBDNKNE, ::MoleMole::HollowChessboard::HollowEntity*&, ::System::Collections::Generic::List_1<::BFBDGGBNINK*>*))((::PBYTE)hIl2Cpp + PGMDLKMPJCB_JBKGIJMPADD_OFFSET))(KIMAMACLKIK, LANDGJJIMNP, GKLLGGAELNG, FJDNBLOPKMF);
	}

	static ::MoleMole::HollowChessboard::RenderDataHandle JJMBKJIDAMC(::PJGMCPGBHDG* PJEFMLGAFEI, ::System::Int32 IBCFHHIGMCB, ::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO, ::System::Int32 ACAEALHJALK, ::System::Int32 BKDAIDCNHPH)
	{
		return ((::MoleMole::HollowChessboard::RenderDataHandle(*)(::PJGMCPGBHDG*, ::System::Int32, ::MoleMole::HollowChessboard::HollowCell, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + PGMDLKMPJCB_JJMBKJIDAMC_OFFSET))(PJEFMLGAFEI, IBCFHHIGMCB, NFFGCGIEKIO, ACAEALHJALK, BKDAIDCNHPH);
	}

	static ::System::Void PMFAOBIKCJC(::MoleMole::HollowChessboard::HollowChessboardUID PEFNCJPNLBA, ::MoleMole::HollowChessboard::HollowCell EBIMFBOPBPO, ::Foundation::Unreal::FGameplayTag GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::MoleMole::HollowChessboard::HollowChessboardUID, ::MoleMole::HollowChessboard::HollowCell, ::Foundation::Unreal::FGameplayTag))((::PBYTE)hIl2Cpp + PGMDLKMPJCB_PMFAOBIKCJC_OFFSET))(PEFNCJPNLBA, EBIMFBOPBPO, GDNBCIDDGGF);
	}

	static ::MoleMole::HollowChessboard::RenderDataHandle HJHMDDMOLIH(::PJGMCPGBHDG* PJEFMLGAFEI, ::System::Int32 IBCFHHIGMCB, ::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO, ::System::Int32 ACAEALHJALK, ::System::Int32 BKDAIDCNHPH, ::MoleMole::HollowChessboard::RenderDataAliveType MBNMIBFNFIN)
	{
		return ((::MoleMole::HollowChessboard::RenderDataHandle(*)(::PJGMCPGBHDG*, ::System::Int32, ::MoleMole::HollowChessboard::HollowCell, ::System::Int32, ::System::Int32, ::MoleMole::HollowChessboard::RenderDataAliveType))((::PBYTE)hIl2Cpp + PGMDLKMPJCB_HJHMDDMOLIH_OFFSET))(PJEFMLGAFEI, IBCFHHIGMCB, NFFGCGIEKIO, ACAEALHJALK, BKDAIDCNHPH, MBNMIBFNFIN);
	}

	static ::System::Void EFIINGGDLMI(::MoleMole::HollowChessboard::HollowCell BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + PGMDLKMPJCB_EFIINGGDLMI_OFFSET))(BIOCAHKFBAA);
	}

	static ::System::Void NAEMNJAJCKI(::PGMDLKMPJCB_NLKGHFCMLEF& JDMOGLACMKK, ::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO, ::System::Int32 IBCFHHIGMCB, ::System::UInt64 EMOEENBHLPN, ::System::Int32 PJFFFLJPPMK)
	{
		return ((::System::Void(*)(::PGMDLKMPJCB_NLKGHFCMLEF&, ::MoleMole::HollowChessboard::HollowCell, ::System::Int32, ::System::UInt64, ::System::Int32))((::PBYTE)hIl2Cpp + PGMDLKMPJCB_NAEMNJAJCKI_OFFSET))(JDMOGLACMKK, NFFGCGIEKIO, IBCFHHIGMCB, EMOEENBHLPN, PJFFFLJPPMK);
	}

	static ::System::Void AJGKEPJMPNN(::LOKMFFPCNKC* IBHOEELGONL)
	{
		return ((::System::Void(*)(::LOKMFFPCNKC*))((::PBYTE)hIl2Cpp + PGMDLKMPJCB_AJGKEPJMPNN_OFFSET))(IBHOEELGONL);
	}

	static ::MoleMole::HollowChessboard::RenderDataHandle JJMBKJIDAMC_1(::PJGMCPGBHDG* PJEFMLGAFEI, ::System::Int32 IBCFHHIGMCB, ::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO, ::System::String* GJAIDBBKNBF, ::System::Int32 BKDAIDCNHPH, ::MoleMole::HollowChessboard::RenderDataAliveType MBNMIBFNFIN)
	{
		return ((::MoleMole::HollowChessboard::RenderDataHandle(*)(::PJGMCPGBHDG*, ::System::Int32, ::MoleMole::HollowChessboard::HollowCell, ::System::String*, ::System::Int32, ::MoleMole::HollowChessboard::RenderDataAliveType))((::PBYTE)hIl2Cpp + PGMDLKMPJCB_JJMBKJIDAMC_1_OFFSET))(PJEFMLGAFEI, IBCFHHIGMCB, NFFGCGIEKIO, GJAIDBBKNBF, BKDAIDCNHPH, MBNMIBFNFIN);
	}

	static ::MoleMole::HollowChessboard::RenderDataHandle JJMBKJIDAMC_2(::PJGMCPGBHDG* PJEFMLGAFEI, ::System::Int32 IBCFHHIGMCB, ::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO, ::System::String* GJAIDBBKNBF, ::System::String* PMLGJFGBDAF, ::System::Int32 BKDAIDCNHPH, ::MoleMole::HollowChessboard::RenderDataAliveType MBNMIBFNFIN)
	{
		return ((::MoleMole::HollowChessboard::RenderDataHandle(*)(::PJGMCPGBHDG*, ::System::Int32, ::MoleMole::HollowChessboard::HollowCell, ::System::String*, ::System::String*, ::System::Int32, ::MoleMole::HollowChessboard::RenderDataAliveType))((::PBYTE)hIl2Cpp + PGMDLKMPJCB_JJMBKJIDAMC_2_OFFSET))(PJEFMLGAFEI, IBCFHHIGMCB, NFFGCGIEKIO, GJAIDBBKNBF, PMLGJFGBDAF, BKDAIDCNHPH, MBNMIBFNFIN);
	}

	static ::LOKMFFPCNKC* HPHHMKLLBAA(::MoleMole::HollowChessboard::RenderDataHandle GLOKBHBFPLB)
	{
		return ((::LOKMFFPCNKC*(*)(::MoleMole::HollowChessboard::RenderDataHandle))((::PBYTE)hIl2Cpp + PGMDLKMPJCB_HPHHMKLLBAA_OFFSET))(GLOKBHBFPLB);
	}

	static ::MoleMole::HollowChessboard::RenderDataHandle DMMLKIMKBGG(::PJGMCPGBHDG* PJEFMLGAFEI, ::System::Int32 IBCFHHIGMCB, ::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO, ::System::String* GJAIDBBKNBF, ::System::Boolean HPJAJLJEOJL, ::System::Int32 GELBHOHBEPE, ::System::Boolean EGKHFHJBCLE, ::System::Boolean MBEJAMKMGHI)
	{
		return ((::MoleMole::HollowChessboard::RenderDataHandle(*)(::PJGMCPGBHDG*, ::System::Int32, ::MoleMole::HollowChessboard::HollowCell, ::System::String*, ::System::Boolean, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + PGMDLKMPJCB_DMMLKIMKBGG_OFFSET))(PJEFMLGAFEI, IBCFHHIGMCB, NFFGCGIEKIO, GJAIDBBKNBF, HPJAJLJEOJL, GELBHOHBEPE, EGKHFHJBCLE, MBEJAMKMGHI);
	}

	static ::MoleMole::HollowChessboard::RenderDataHandle CAPPOFPLPPF(::MoleMole::HollowChessboard::HollowChessboardUID KIMAMACLKIK, ::System::Int32 IBCFHHIGMCB, ::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO, ::System::String* PNMFOKAHPHG, ::System::Boolean HPJAJLJEOJL, ::MoleMole::UIHollowChessPieceParticle_AttachPointType LFIFALKGEFI, ::System::Boolean OICAPKINGMN, ::MoleMole::UIHollowChessPieceParticle_TransformType KKLPFFBLJFM, ::System::Nullable_1<::Foundation::Unreal::FTransform> LFPEEBIIIAP)
	{
		return ((::MoleMole::HollowChessboard::RenderDataHandle(*)(::MoleMole::HollowChessboard::HollowChessboardUID, ::System::Int32, ::MoleMole::HollowChessboard::HollowCell, ::System::String*, ::System::Boolean, ::MoleMole::UIHollowChessPieceParticle_AttachPointType, ::System::Boolean, ::MoleMole::UIHollowChessPieceParticle_TransformType, ::System::Nullable_1<::Foundation::Unreal::FTransform>))((::PBYTE)hIl2Cpp + PGMDLKMPJCB_CAPPOFPLPPF_OFFSET))(KIMAMACLKIK, IBCFHHIGMCB, NFFGCGIEKIO, PNMFOKAHPHG, HPJAJLJEOJL, LFIFALKGEFI, OICAPKINGMN, KKLPFFBLJFM, LFPEEBIIIAP);
	}

	static ::MoleMole::HollowChessboard::RenderDataHandle HLCMIOKLENJ(::PJGMCPGBHDG* PFHAAANFNBK, ::System::Int32 IBCFHHIGMCB, ::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO, ::System::String* PNMFOKAHPHG, ::System::Boolean HPJAJLJEOJL, ::MoleMole::UIHollowChessPieceParticle_AttachPointType LFIFALKGEFI, ::System::Boolean OICAPKINGMN, ::MoleMole::UIHollowChessPieceParticle_TransformType KKLPFFBLJFM, ::System::Nullable_1<::Foundation::Unreal::FTransform> LFPEEBIIIAP)
	{
		return ((::MoleMole::HollowChessboard::RenderDataHandle(*)(::PJGMCPGBHDG*, ::System::Int32, ::MoleMole::HollowChessboard::HollowCell, ::System::String*, ::System::Boolean, ::MoleMole::UIHollowChessPieceParticle_AttachPointType, ::System::Boolean, ::MoleMole::UIHollowChessPieceParticle_TransformType, ::System::Nullable_1<::Foundation::Unreal::FTransform>))((::PBYTE)hIl2Cpp + PGMDLKMPJCB_HLCMIOKLENJ_OFFSET))(PFHAAANFNBK, IBCFHHIGMCB, NFFGCGIEKIO, PNMFOKAHPHG, HPJAJLJEOJL, LFIFALKGEFI, OICAPKINGMN, KKLPFFBLJFM, LFPEEBIIIAP);
	}

	static ::MoleMole::BlendTextureSheetData* CMMCHBFJEIH(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::BlendTextureSheetData*(*)(::System::String*))((::PBYTE)hIl2Cpp + PGMDLKMPJCB_CMMCHBFJEIH_OFFSET))(GJAIDBBKNBF);
	}

	static ::System::Void PGDKIJEMANE(::MoleMole::HollowChessboard::HollowChessboardUID PEFNCJPNLBA, ::MoleMole::HollowChessboard::HollowCell BIOCAHKFBAA, ::System::Boolean GBKFBFNDLCL)
	{
		return ((::System::Void(*)(::MoleMole::HollowChessboard::HollowChessboardUID, ::MoleMole::HollowChessboard::HollowCell, ::System::Boolean))((::PBYTE)hIl2Cpp + PGMDLKMPJCB_PGDKIJEMANE_OFFSET))(PEFNCJPNLBA, BIOCAHKFBAA, GBKFBFNDLCL);
	}

	static ::MoleMole::HollowChessboard::RenderDataHandle IBBMACEJHLN(::PJGMCPGBHDG* PJEFMLGAFEI, ::System::Int32 IBCFHHIGMCB, ::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO, ::PGMDLKMPJCB_OMNKFNLKICP& AIEEBAGADHL, ::MoleMole::HollowChessboard::RenderDataAliveType MBNMIBFNFIN, ::System::Boolean HPJAJLJEOJL)
	{
		return ((::MoleMole::HollowChessboard::RenderDataHandle(*)(::PJGMCPGBHDG*, ::System::Int32, ::MoleMole::HollowChessboard::HollowCell, ::PGMDLKMPJCB_OMNKFNLKICP&, ::MoleMole::HollowChessboard::RenderDataAliveType, ::System::Boolean))((::PBYTE)hIl2Cpp + PGMDLKMPJCB_IBBMACEJHLN_OFFSET))(PJEFMLGAFEI, IBCFHHIGMCB, NFFGCGIEKIO, AIEEBAGADHL, MBNMIBFNFIN, HPJAJLJEOJL);
	}

	static ::Cysharp::Threading::Tasks::UniTask FKGLLIDOIBE(::MoleMole::HollowChessboard::RenderDataHandle GLOKBHBFPLB)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::MoleMole::HollowChessboard::RenderDataHandle))((::PBYTE)hIl2Cpp + PGMDLKMPJCB_FKGLLIDOIBE_OFFSET))(GLOKBHBFPLB);
	}

	static ::System::Boolean CMJPIJIIEOB(::System::Int32 ACAEALHJALK)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + PGMDLKMPJCB_CMJPIJIIEOB_OFFSET))(ACAEALHJALK);
	}

	static ::MoleMole::HollowChessboard::RenderDataHandle ACJCMBBBANH(::MoleMole::HollowChessboard::HollowChessboardUID EPOGINMHDPA, ::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO, ::System::Int32 IBCFHHIGMCB, ::System::String* GJAIDBBKNBF, ::System::Boolean HPJAJLJEOJL, ::System::Int32 GELBHOHBEPE, ::System::Boolean EGKHFHJBCLE, ::System::Boolean MBEJAMKMGHI)
	{
		return ((::MoleMole::HollowChessboard::RenderDataHandle(*)(::MoleMole::HollowChessboard::HollowChessboardUID, ::MoleMole::HollowChessboard::HollowCell, ::System::Int32, ::System::String*, ::System::Boolean, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + PGMDLKMPJCB_ACJCMBBBANH_OFFSET))(EPOGINMHDPA, NFFGCGIEKIO, IBCFHHIGMCB, GJAIDBBKNBF, HPJAJLJEOJL, GELBHOHBEPE, EGKHFHJBCLE, MBEJAMKMGHI);
	}

	static ::MoleMole::HollowChessboard::RenderDataHandle ONDIAKIBGDA(::PJGMCPGBHDG* PFHAAANFNBK, ::System::Int32 IBCFHHIGMCB, ::MoleMole::HollowChessboard::HollowCell BIOCAHKFBAA, ::System::String* BAEKJNEAODI)
	{
		return ((::MoleMole::HollowChessboard::RenderDataHandle(*)(::PJGMCPGBHDG*, ::System::Int32, ::MoleMole::HollowChessboard::HollowCell, ::System::String*))((::PBYTE)hIl2Cpp + PGMDLKMPJCB_ONDIAKIBGDA_OFFSET))(PFHAAANFNBK, IBCFHHIGMCB, BIOCAHKFBAA, BAEKJNEAODI);
	}

	static ::PGMDLKMPJCB_NLKGHFCMLEF EKGGKINNPOD(::PJGMCPGBHDG* PJEFMLGAFEI, ::System::Int32 IBCFHHIGMCB, ::System::UInt64 EMOEENBHLPN, ::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO, ::PGMDLKMPJCB_OMNKFNLKICP& AIEEBAGADHL, ::MoleMole::HollowChessboard::RenderDataAliveType MBNMIBFNFIN)
	{
		return ((::PGMDLKMPJCB_NLKGHFCMLEF(*)(::PJGMCPGBHDG*, ::System::Int32, ::System::UInt64, ::MoleMole::HollowChessboard::HollowCell, ::PGMDLKMPJCB_OMNKFNLKICP&, ::MoleMole::HollowChessboard::RenderDataAliveType))((::PBYTE)hIl2Cpp + PGMDLKMPJCB_EKGGKINNPOD_OFFSET))(PJEFMLGAFEI, IBCFHHIGMCB, EMOEENBHLPN, NFFGCGIEKIO, AIEEBAGADHL, MBNMIBFNFIN);
	}

	static ::MoleMole::HollowChessboard::RenderDataHandle CAIPBFGONEI(::PJGMCPGBHDG* PJEFMLGAFEI, ::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO, ::System::Int32 IBCFHHIGMCB, ::PGMDLKMPJCB_EDMIGFDMCHB& JNIHAMMNPCG)
	{
		return ((::MoleMole::HollowChessboard::RenderDataHandle(*)(::PJGMCPGBHDG*, ::MoleMole::HollowChessboard::HollowCell, ::System::Int32, ::PGMDLKMPJCB_EDMIGFDMCHB&))((::PBYTE)hIl2Cpp + PGMDLKMPJCB_CAIPBFGONEI_OFFSET))(PJEFMLGAFEI, NFFGCGIEKIO, IBCFHHIGMCB, JNIHAMMNPCG);
	}

	static ::MoleMole::HollowChessboard::RenderDataHandle JBKGIJMPADD_1(::MoleMole::HollowChessboard::HollowChessboardUID KIMAMACLKIK, ::KAAGLBDNKNE LANDGJJIMNP, ::System::Collections::Generic::List_1<::BFBDGGBNINK*>* FJDNBLOPKMF)
	{
		return ((::MoleMole::HollowChessboard::RenderDataHandle(*)(::MoleMole::HollowChessboard::HollowChessboardUID, ::KAAGLBDNKNE, ::System::Collections::Generic::List_1<::BFBDGGBNINK*>*))((::PBYTE)hIl2Cpp + PGMDLKMPJCB_JBKGIJMPADD_1_OFFSET))(KIMAMACLKIK, LANDGJJIMNP, FJDNBLOPKMF);
	}

	static ::MoleMole::HollowChessboard::RenderDataHandle JJMBKJIDAMC_3(::PJGMCPGBHDG* PJEFMLGAFEI, ::System::Int32 IBCFHHIGMCB, ::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO, ::System::Int32 ACAEALHJALK, ::System::Int32 BKDAIDCNHPH, ::MoleMole::HollowChessboard::RenderDataAliveType MBNMIBFNFIN)
	{
		return ((::MoleMole::HollowChessboard::RenderDataHandle(*)(::PJGMCPGBHDG*, ::System::Int32, ::MoleMole::HollowChessboard::HollowCell, ::System::Int32, ::System::Int32, ::MoleMole::HollowChessboard::RenderDataAliveType))((::PBYTE)hIl2Cpp + PGMDLKMPJCB_JJMBKJIDAMC_3_OFFSET))(PJEFMLGAFEI, IBCFHHIGMCB, NFFGCGIEKIO, ACAEALHJALK, BKDAIDCNHPH, MBNMIBFNFIN);
	}

	static ::System::Void IJBKENNELLJ(::MoleMole::HollowChessboard::RenderDataHandle GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::MoleMole::HollowChessboard::RenderDataHandle))((::PBYTE)hIl2Cpp + PGMDLKMPJCB_IJBKENNELLJ_OFFSET))(GLOKBHBFPLB);
	}

	static ::MoleMole::HollowChessboard::RenderDataHandle BOIIDNDCCMM(::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO, ::System::String* HFFFJCJHBML, ::System::Boolean HPJAJLJEOJL)
	{
		return ((::MoleMole::HollowChessboard::RenderDataHandle(*)(::MoleMole::HollowChessboard::HollowCell, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + PGMDLKMPJCB_BOIIDNDCCMM_OFFSET))(NFFGCGIEKIO, HFFFJCJHBML, HPJAJLJEOJL);
	}
};
