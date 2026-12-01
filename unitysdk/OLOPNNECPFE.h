#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Level/RatingType.h"
#include "unitysdk/MoleMole/ELocalPlayType.h"
#include "unitysdk/NKMHJFMPJDO.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/CGHMOJCPNMD.h"
#include "unitysdk/System/ValueTuple_2.h"

class CBFMMOLAPDJ;
class EEONKHCODBK;
class HJHDHIOGGAI;
class ILMJMKNLMCO;
namespace MoleMole { class AvatarInitData; }
namespace MoleMole { class InLevelAvatarDataItem; }
namespace MoleMole { class InLevelBuddyDataItem; }
namespace MoleMole { class UIBaseController; }
namespace MoleMole { class UIInLevelPauseDialogContext; }
namespace MoleMole::Battle { class Entity; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define OLOPNNECPFE_AAFMKILIKIM_OFFSET UNITYSDK_OFFSET(0x14A1ABE0)
#define OLOPNNECPFE_AMOINDGICLJ_OFFSET UNITYSDK_OFFSET(0x14A1E890)
#define OLOPNNECPFE_AOJJFIGNPBH_OFFSET UNITYSDK_OFFSET(0x14A194A0)
#define OLOPNNECPFE_BBAANFJMAHB_OFFSET UNITYSDK_OFFSET(0x14A1E290)
#define OLOPNNECPFE_BBBHFNLFLNF_OFFSET UNITYSDK_OFFSET(0x14A1E2B0)
#define OLOPNNECPFE_BKIAEPKEAHC_OFFSET UNITYSDK_OFFSET(0x14A1D910)
#define OLOPNNECPFE_BMDFOJCCGNN_OFFSET UNITYSDK_OFFSET(0x14A1A500)
#define OLOPNNECPFE_BOBKFKCEBNM_OFFSET UNITYSDK_OFFSET(0x14A1E3F0)
#define OLOPNNECPFE_DEEPOLIACFN_OFFSET UNITYSDK_OFFSET(0x14A1A4B0)
#define OLOPNNECPFE_DGGNJKJFACO_OFFSET UNITYSDK_OFFSET(0x14A1E7E0)
#define OLOPNNECPFE_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x14A1E690)
#define OLOPNNECPFE_DJELANEFKCK_OFFSET UNITYSDK_OFFSET(0x14A19ED0)
#define OLOPNNECPFE_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x14A1C950)
#define OLOPNNECPFE_FGGJAOINHGC_OFFSET UNITYSDK_OFFSET(0x14A1A680)
#define OLOPNNECPFE_FINGLDNBHAF_OFFSET UNITYSDK_OFFSET(0x14A1A8C0)
#define OLOPNNECPFE_GPFKENJMLAL_OFFSET UNITYSDK_OFFSET(0x14A1E920)
#define OLOPNNECPFE_HDLCKMKCAJL_OFFSET UNITYSDK_OFFSET(0x14A1D9B0)
#define OLOPNNECPFE_HEJIAMJCGOB_OFFSET UNITYSDK_OFFSET(0x14A1E090)
#define OLOPNNECPFE_HGHKFHOFPNI_OFFSET UNITYSDK_OFFSET(0x14A1C1C0)
#define OLOPNNECPFE_HGPCGMJOBJB_OFFSET UNITYSDK_OFFSET(0x14A19C10)
#define OLOPNNECPFE_HKBHGMKMAGD_OFFSET UNITYSDK_OFFSET(0x14A1E360)
#define OLOPNNECPFE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14A1E2A0)
#define OLOPNNECPFE_HOAMOBHNKAB_OFFSET UNITYSDK_OFFSET(0x14A1A5C0)
#define OLOPNNECPFE_IBFNILDNJNI_OFFSET UNITYSDK_OFFSET(0x14A1E6A0)
#define OLOPNNECPFE_IFNBCKCEMPE_OFFSET UNITYSDK_OFFSET(0x14A193D0)
#define OLOPNNECPFE_IGAHJLCFCEN_OFFSET UNITYSDK_OFFSET(0x14A1E9D0)
#define OLOPNNECPFE_ILHJOEADEAH_OFFSET UNITYSDK_OFFSET(0x14A1E930)
#define OLOPNNECPFE_ILHKPCIJJCA_OFFSET UNITYSDK_OFFSET(0x14A1D630)
#define OLOPNNECPFE_JCBINBMLJEL_OFFSET UNITYSDK_OFFSET(0x14A1E280)
#define OLOPNNECPFE_JCKMKAMONJB_OFFSET UNITYSDK_OFFSET(0x14A19A90)
#define OLOPNNECPFE_KBEJJGEGNKF_OFFSET UNITYSDK_OFFSET(0x14A1BFA0)
#define OLOPNNECPFE_KEMEDMLIDDA_OFFSET UNITYSDK_OFFSET(0x14A1D1C0)
#define OLOPNNECPFE_KIPEPOKAMNH_OFFSET UNITYSDK_OFFSET(0x14A19B30)
#define OLOPNNECPFE_KJJPDMBPOLB_OFFSET UNITYSDK_OFFSET(0x14A1B030)
#define OLOPNNECPFE_KKHKDONIINI_OFFSET UNITYSDK_OFFSET(0x14A1DF50)
#define OLOPNNECPFE_KMGEAJCPMHJ_OFFSET UNITYSDK_OFFSET(0x14A1DFF0)
#define OLOPNNECPFE_KNNAFJMGPEJ_OFFSET UNITYSDK_OFFSET(0x14A1D620)
#define OLOPNNECPFE_LBEGEAABHKP_OFFSET UNITYSDK_OFFSET(0x14A1A800)
#define OLOPNNECPFE_LBFIMKNJPJB_OFFSET UNITYSDK_OFFSET(0x14A1CA50)
#define OLOPNNECPFE_LDEHPJLEENL_OFFSET UNITYSDK_OFFSET(0x14A1A290)
#define OLOPNNECPFE_LGNIFEHDDNK_OFFSET UNITYSDK_OFFSET(0x14A1DEB0)
#define OLOPNNECPFE_LPFPJHMKOMP_OFFSET UNITYSDK_OFFSET(0x14A1E080)
#define OLOPNNECPFE_MCEPELELHDB_OFFSET UNITYSDK_OFFSET(0x14A1E130)
#define OLOPNNECPFE_MMJCDDNJCPL_OFFSET UNITYSDK_OFFSET(0x14A1D690)
#define OLOPNNECPFE_MOMGPGAOPJF_OFFSET UNITYSDK_OFFSET(0x14A19AF0)
#define OLOPNNECPFE_MOPGKJBNBKF_OFFSET UNITYSDK_OFFSET(0x14A1A980)
#define OLOPNNECPFE_OGDMDDIEIOF_OFFSET UNITYSDK_OFFSET(0x14A1E350)
#define OLOPNNECPFE_OHPJLLLCLNB_OFFSET UNITYSDK_OFFSET(0x14A1E4B0)
#define OLOPNNECPFE_PCNIPAONEFG_OFFSET UNITYSDK_OFFSET(0x14A1E7F0)
#define OLOPNNECPFE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14A193E0)
#define OLOPNNECPFE_POEELDINEMM_OFFSET UNITYSDK_OFFSET(0x14A1A740)
#define OLOPNNECPFE__CCTOR_OFFSET UNITYSDK_OFFSET(0x14A1D7E0)
#define OLOPNNECPFE__CTOR_OFFSET UNITYSDK_OFFSET(0x14A1D7D0)

inline static constexpr unsigned int OLOPNNECPFE_TypeDefinitionIndex = 49864;

class OLOPNNECPFE : public ::NKMHJFMPJDO
{
public:
	static ::System::Collections::Generic::List_1<::System::Int32>** StaticGet_LGMLFEIEOBC()
	{
		return (::System::Collections::Generic::List_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(OLOPNNECPFE_TypeDefinitionIndex)->GetStaticField(0x52190);
	}
	static ::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::Int32>*>** StaticGet_NPGICJBLHIK()
	{
		return (::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::Int32>*>**)Il2CppClass::FromTypeDefinitionIndex(OLOPNNECPFE_TypeDefinitionIndex)->GetStaticField(0x52198);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*>** StaticGet_BMFOLCHHOMD()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*>**)Il2CppClass::FromTypeDefinitionIndex(OLOPNNECPFE_TypeDefinitionIndex)->GetStaticField(0x521A0);
	}
	static ::System::Boolean* StaticGet_FKMBGBJPLFC()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(OLOPNNECPFE_TypeDefinitionIndex)->GetStaticField(0x143D0);
	}
	static ::System::Int32* StaticGet_LMCCJPHMCAE()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(OLOPNNECPFE_TypeDefinitionIndex)->GetStaticField(0x143D4);
	}
	// static const ::System::String* OCKBJGDLAGM; // 0x0
	::System::Collections::Generic::List_1<::MoleMole::InLevelAvatarDataItem*>* HDCNJDGHGJJ; // 0x300
	::System::Nullable_1<::System::Int32> KJBKEONPDLO; // 0x308

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLOPNNECPFE__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OLOPNNECPFE__CCTOR_OFFSET))();
	}

	::MoleMole::ELocalPlayType IFNBCKCEMPE()
	{
		return ((::MoleMole::ELocalPlayType(*)(::PVOID))((::PBYTE)hIl2Cpp + OLOPNNECPFE_IFNBCKCEMPE_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLOPNNECPFE_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void JCKMKAMONJB(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OLOPNNECPFE_JCKMKAMONJB_OFFSET))(this, CKIBKCOOHPF, GKLLGGAELNG);
	}

	::System::Boolean MOMGPGAOPJF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OLOPNNECPFE_MOMGPGAOPJF_OFFSET))(this);
	}

	::System::Void KIPEPOKAMNH(::EEONKHCODBK* AFPEGJNOBDA)
	{
		return ((::System::Void(*)(::PVOID, ::EEONKHCODBK*))((::PBYTE)hIl2Cpp + OLOPNNECPFE_KIPEPOKAMNH_OFFSET))(this, AFPEGJNOBDA);
	}

	::System::Void HGPCGMJOBJB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLOPNNECPFE_HGPCGMJOBJB_OFFSET))(this);
	}

	::System::Boolean DJELANEFKCK(::MoleMole::Level::RatingType& EALJJDJEJBO)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Level::RatingType&))((::PBYTE)hIl2Cpp + OLOPNNECPFE_DJELANEFKCK_OFFSET))(this, EALJJDJEJBO);
	}

	::System::Void LDEHPJLEENL(::System::Collections::Generic::List_1<::MoleMole::AvatarInitData*>* JBLPAMFKNAP, ::System::Collections::Generic::List_1<::MoleMole::InLevelBuddyDataItem*>* MCLHPBHBKJM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::AvatarInitData*>*, ::System::Collections::Generic::List_1<::MoleMole::InLevelBuddyDataItem*>*))((::PBYTE)hIl2Cpp + OLOPNNECPFE_LDEHPJLEENL_OFFSET))(this, JBLPAMFKNAP, MCLHPBHBKJM);
	}

	::System::Void DEEPOLIACFN(::CBFMMOLAPDJ* EOLPANOCNKH)
	{
		return ((::System::Void(*)(::PVOID, ::CBFMMOLAPDJ*))((::PBYTE)hIl2Cpp + OLOPNNECPFE_DEEPOLIACFN_OFFSET))(this, EOLPANOCNKH);
	}

	::MoleMole::UIBaseController* BMDFOJCCGNN(::MoleMole::UIBaseController* JLHCCPGACLD, ::UnityEngine::Transform* IHLDAGIKMKN)
	{
		return ((::MoleMole::UIBaseController*(*)(::PVOID, ::MoleMole::UIBaseController*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + OLOPNNECPFE_BMDFOJCCGNN_OFFSET))(this, JLHCCPGACLD, IHLDAGIKMKN);
	}

	::MoleMole::UIBaseController* HOAMOBHNKAB(::MoleMole::UIBaseController* JLHCCPGACLD, ::UnityEngine::Transform* IHLDAGIKMKN)
	{
		return ((::MoleMole::UIBaseController*(*)(::PVOID, ::MoleMole::UIBaseController*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + OLOPNNECPFE_HOAMOBHNKAB_OFFSET))(this, JLHCCPGACLD, IHLDAGIKMKN);
	}

	::MoleMole::UIBaseController* FGGJAOINHGC(::MoleMole::UIBaseController* JLHCCPGACLD, ::UnityEngine::Transform* IHLDAGIKMKN)
	{
		return ((::MoleMole::UIBaseController*(*)(::PVOID, ::MoleMole::UIBaseController*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + OLOPNNECPFE_FGGJAOINHGC_OFFSET))(this, JLHCCPGACLD, IHLDAGIKMKN);
	}

	::MoleMole::UIBaseController* POEELDINEMM(::MoleMole::UIBaseController* JLHCCPGACLD, ::UnityEngine::Transform* IHLDAGIKMKN)
	{
		return ((::MoleMole::UIBaseController*(*)(::PVOID, ::MoleMole::UIBaseController*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + OLOPNNECPFE_POEELDINEMM_OFFSET))(this, JLHCCPGACLD, IHLDAGIKMKN);
	}

	::MoleMole::UIBaseController* LBEGEAABHKP(::MoleMole::UIBaseController* JLHCCPGACLD, ::UnityEngine::Transform* IHLDAGIKMKN)
	{
		return ((::MoleMole::UIBaseController*(*)(::PVOID, ::MoleMole::UIBaseController*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + OLOPNNECPFE_LBEGEAABHKP_OFFSET))(this, JLHCCPGACLD, IHLDAGIKMKN);
	}

	::MoleMole::UIBaseController* FINGLDNBHAF(::MoleMole::UIBaseController* JLHCCPGACLD, ::UnityEngine::Transform* IHLDAGIKMKN)
	{
		return ((::MoleMole::UIBaseController*(*)(::PVOID, ::MoleMole::UIBaseController*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + OLOPNNECPFE_FINGLDNBHAF_OFFSET))(this, JLHCCPGACLD, IHLDAGIKMKN);
	}

	::System::ValueTuple_2<::System::Collections::Generic::List_1<::MoleMole::InLevelAvatarDataItem*>*, ::System::Collections::Generic::List_1<::MoleMole::InLevelBuddyDataItem*>*> MOPGKJBNBKF(::System::Collections::Generic::List_1<::MoleMole::AvatarInitData*>* MDNAHNLMNEI, ::System::Collections::Generic::List_1<::MoleMole::InLevelBuddyDataItem*>* JBIPEOPDJFK)
	{
		return ((::System::ValueTuple_2<::System::Collections::Generic::List_1<::MoleMole::InLevelAvatarDataItem*>*, ::System::Collections::Generic::List_1<::MoleMole::InLevelBuddyDataItem*>*>(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::AvatarInitData*>*, ::System::Collections::Generic::List_1<::MoleMole::InLevelBuddyDataItem*>*))((::PBYTE)hIl2Cpp + OLOPNNECPFE_MOPGKJBNBKF_OFFSET))(this, MDNAHNLMNEI, JBIPEOPDJFK);
	}

	::System::Void KJJPDMBPOLB(::MoleMole::Battle::Entity* DALNPOOPHEO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OLOPNNECPFE_KJJPDMBPOLB_OFFSET))(this, DALNPOOPHEO);
	}

	::System::Void HGHKFHOFPNI(::MoleMole::Battle::Entity* INNNPNHPBIO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OLOPNNECPFE_HGHKFHOFPNI_OFFSET))(this, INNNPNHPBIO);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLOPNNECPFE_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void LBFIMKNJPJB(::ILMJMKNLMCO* OCJPKDGEDCC)
	{
		return ((::System::Void(*)(::PVOID, ::ILMJMKNLMCO*))((::PBYTE)hIl2Cpp + OLOPNNECPFE_LBFIMKNJPJB_OFFSET))(this, OCJPKDGEDCC);
	}

	::System::Boolean KEMEDMLIDDA(::System::Int64& MPALACHKNEL, ::System::Int64& NHCHBPOCBMB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int64&, ::System::Int64&))((::PBYTE)hIl2Cpp + OLOPNNECPFE_KEMEDMLIDDA_OFFSET))(this, MPALACHKNEL, NHCHBPOCBMB);
	}

	::System::Collections::Generic::List_1<::CGHMOJCPNMD>* KNNAFJMGPEJ()
	{
		return ((::System::Collections::Generic::List_1<::CGHMOJCPNMD>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLOPNNECPFE_KNNAFJMGPEJ_OFFSET))(this);
	}

	::System::Single ILHKPCIJJCA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + OLOPNNECPFE_ILHKPCIJJCA_OFFSET))(this);
	}

	::MoleMole::UIInLevelPauseDialogContext* MMJCDDNJCPL()
	{
		return ((::MoleMole::UIInLevelPauseDialogContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLOPNNECPFE_MMJCDDNJCPL_OFFSET))(this);
	}

	::MoleMole::UIBaseController* BKIAEPKEAHC(::MoleMole::UIBaseController* JHCNJMPAMGC, ::UnityEngine::Transform* HKHKMBJKEBI)
	{
		return ((::MoleMole::UIBaseController*(*)(::PVOID, ::MoleMole::UIBaseController*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + OLOPNNECPFE_BKIAEPKEAHC_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::Int32>*>* AAFMKILIKIM()
	{
		return ((::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLOPNNECPFE_AAFMKILIKIM_OFFSET))(this);
	}

	::System::Void HDLCKMKCAJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLOPNNECPFE_HDLCKMKCAJL_OFFSET))(this);
	}

	::MoleMole::UIBaseController* LGNIFEHDDNK(::MoleMole::UIBaseController* JHCNJMPAMGC, ::UnityEngine::Transform* HKHKMBJKEBI)
	{
		return ((::MoleMole::UIBaseController*(*)(::PVOID, ::MoleMole::UIBaseController*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + OLOPNNECPFE_LGNIFEHDDNK_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::MoleMole::UIBaseController* KKHKDONIINI(::MoleMole::UIBaseController* JHCNJMPAMGC, ::UnityEngine::Transform* HKHKMBJKEBI)
	{
		return ((::MoleMole::UIBaseController*(*)(::PVOID, ::MoleMole::UIBaseController*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + OLOPNNECPFE_KKHKDONIINI_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void KMGEAJCPMHJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLOPNNECPFE_KMGEAJCPMHJ_OFFSET))(this);
	}

	::System::Void LPFPJHMKOMP(::EEONKHCODBK* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::EEONKHCODBK*))((::PBYTE)hIl2Cpp + OLOPNNECPFE_LPFPJHMKOMP_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::UIBaseController* HEJIAMJCGOB(::MoleMole::UIBaseController* JHCNJMPAMGC, ::UnityEngine::Transform* HKHKMBJKEBI)
	{
		return ((::MoleMole::UIBaseController*(*)(::PVOID, ::MoleMole::UIBaseController*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + OLOPNNECPFE_HEJIAMJCGOB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Int32 MCEPELELHDB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OLOPNNECPFE_MCEPELELHDB_OFFSET))(this);
	}

	::System::Void JCBINBMLJEL(::CBFMMOLAPDJ* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::CBFMMOLAPDJ*))((::PBYTE)hIl2Cpp + OLOPNNECPFE_JCBINBMLJEL_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void BBAANFJMAHB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLOPNNECPFE_BBAANFJMAHB_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLOPNNECPFE_HLFIANNEPJE_OFFSET))(this);
	}

	::System::Void AOJJFIGNPBH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLOPNNECPFE_AOJJFIGNPBH_OFFSET))(this);
	}

	::MoleMole::UIBaseController* BBBHFNLFLNF(::MoleMole::UIBaseController* JHCNJMPAMGC, ::UnityEngine::Transform* HKHKMBJKEBI)
	{
		return ((::MoleMole::UIBaseController*(*)(::PVOID, ::MoleMole::UIBaseController*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + OLOPNNECPFE_BBBHFNLFLNF_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OGDMDDIEIOF(::HJHDHIOGGAI* JHCNJMPAMGC, ::MoleMole::Battle::Entity* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OLOPNNECPFE_OGDMDDIEIOF_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void HKBHGMKMAGD(::MoleMole::Battle::Entity* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OLOPNNECPFE_HKBHGMKMAGD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::ValueTuple_2<::System::Collections::Generic::List_1<::MoleMole::InLevelAvatarDataItem*>*, ::System::Collections::Generic::List_1<::MoleMole::InLevelBuddyDataItem*>*> BOBKFKCEBNM(::System::Collections::Generic::List_1<::MoleMole::AvatarInitData*>* JHCNJMPAMGC, ::System::Collections::Generic::List_1<::MoleMole::InLevelBuddyDataItem*>* HKHKMBJKEBI)
	{
		return ((::System::ValueTuple_2<::System::Collections::Generic::List_1<::MoleMole::InLevelAvatarDataItem*>*, ::System::Collections::Generic::List_1<::MoleMole::InLevelBuddyDataItem*>*>(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::AvatarInitData*>*, ::System::Collections::Generic::List_1<::MoleMole::InLevelBuddyDataItem*>*))((::PBYTE)hIl2Cpp + OLOPNNECPFE_BOBKFKCEBNM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OHPJLLLCLNB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLOPNNECPFE_OHPJLLLCLNB_OFFSET))(this);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLOPNNECPFE_DGOPHPDMBAJ_OFFSET))(this);
	}

	::System::Void IBFNILDNJNI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLOPNNECPFE_IBFNILDNJNI_OFFSET))(this);
	}

	::System::Int32 KBEJJGEGNKF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OLOPNNECPFE_KBEJJGEGNKF_OFFSET))(this);
	}

	::System::Void DGGNJKJFACO(::System::Collections::Generic::List_1<::MoleMole::AvatarInitData*>* JHCNJMPAMGC, ::System::Collections::Generic::List_1<::MoleMole::InLevelBuddyDataItem*>* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::AvatarInitData*>*, ::System::Collections::Generic::List_1<::MoleMole::InLevelBuddyDataItem*>*))((::PBYTE)hIl2Cpp + OLOPNNECPFE_DGGNJKJFACO_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Boolean PCNIPAONEFG(::MoleMole::Level::RatingType& JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Level::RatingType&))((::PBYTE)hIl2Cpp + OLOPNNECPFE_PCNIPAONEFG_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean AMOINDGICLJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OLOPNNECPFE_AMOINDGICLJ_OFFSET))(this);
	}

	::System::Void GPFKENJMLAL(::ILMJMKNLMCO* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::ILMJMKNLMCO*))((::PBYTE)hIl2Cpp + OLOPNNECPFE_GPFKENJMLAL_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::UIBaseController* ILHJOEADEAH(::MoleMole::UIBaseController* JHCNJMPAMGC, ::UnityEngine::Transform* HKHKMBJKEBI)
	{
		return ((::MoleMole::UIBaseController*(*)(::PVOID, ::MoleMole::UIBaseController*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + OLOPNNECPFE_ILHJOEADEAH_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void IGAHJLCFCEN(::MoleMole::Battle::Entity* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OLOPNNECPFE_IGAHJLCFCEN_OFFSET))(this, JHCNJMPAMGC);
	}
};
