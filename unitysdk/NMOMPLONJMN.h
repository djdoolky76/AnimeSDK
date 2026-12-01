#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GONCCBIMBFK.h"
#include "unitysdk/MoleMole/Config/DirectionPlayerOnKey.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/NMOMPLONJMN_NEDLBLLMDFP.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"

class CFFMJCOKGDI;
class FLIAIFKGEGI;
class FNCAJPKKGHO;
class JAFONAOKMHJ;
namespace MoleMole { class UIHollowChessboard3DModelController; }
namespace MoleMole::HollowChessboard { class HollowEntity; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3, typename T4> class Action_4; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Threading { class CancellationTokenSource; }

#define NMOMPLONJMN_ABINEGELPNO_OFFSET UNITYSDK_OFFSET(0x1208EA00)
#define NMOMPLONJMN_AFEGCACLJJM_OFFSET UNITYSDK_OFFSET(0x1208EBF0)
#define NMOMPLONJMN_AHCKFHMBKFA_OFFSET UNITYSDK_OFFSET(0x1208EF70)
#define NMOMPLONJMN_BEPBFNICNJN_OFFSET UNITYSDK_OFFSET(0x12090950)
#define NMOMPLONJMN_CCJMDHKAAKN_OFFSET UNITYSDK_OFFSET(0x12091940)
#define NMOMPLONJMN_CIJNNOFAKMO_OFFSET UNITYSDK_OFFSET(0x12091000)
#define NMOMPLONJMN_CNAILCMMFLC_OFFSET UNITYSDK_OFFSET(0x1208ED00)
#define NMOMPLONJMN_ELEDAKOIPII_OFFSET UNITYSDK_OFFSET(0x12090210)
#define NMOMPLONJMN_EPDOPEEBNNG_OFFSET UNITYSDK_OFFSET(0x12090BD0)
#define NMOMPLONJMN_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x12091450)
#define NMOMPLONJMN_FDJALMFHBNA_OFFSET UNITYSDK_OFFSET(0x12092100)
#define NMOMPLONJMN_FHJOJCPJLGK_OFFSET UNITYSDK_OFFSET(0x120907D0)
#define NMOMPLONJMN_GBJDCJBEGJH_OFFSET UNITYSDK_OFFSET(0x12090090)
#define NMOMPLONJMN_GBLMFEPNCOM_OFFSET UNITYSDK_OFFSET(0x1208F7F0)
#define NMOMPLONJMN_GLLKLLGFNDA_OFFSET UNITYSDK_OFFSET(0x12090CE0)
#define NMOMPLONJMN_HDEAEPMIGKO_OFFSET UNITYSDK_OFFSET(0x120920F0)
#define NMOMPLONJMN_HDHKDJJCJPL_OFFSET UNITYSDK_OFFSET(0x1208FB30)
#define NMOMPLONJMN_HENBJNENIFG_OFFSET UNITYSDK_OFFSET(0x120919F0)
#define NMOMPLONJMN_HHMEDMJMBLC_OFFSET UNITYSDK_OFFSET(0x120911E0)
#define NMOMPLONJMN_IAEMEOMJNFJ_OFFSET UNITYSDK_OFFSET(0x12091110)
#define NMOMPLONJMN_IBALHOBCMKE_OFFSET UNITYSDK_OFFSET(0x1208FF20)
#define NMOMPLONJMN_IBFLPGKAJIH_OFFSET UNITYSDK_OFFSET(0x12091010)
#define NMOMPLONJMN_ICLOEIKBANB_OFFSET UNITYSDK_OFFSET(0x120914E0)
#define NMOMPLONJMN_IGALNEAEPLJ_OFFSET UNITYSDK_OFFSET(0x120926E0)
#define NMOMPLONJMN_IICBLENFCEE_OFFSET UNITYSDK_OFFSET(0x1208E9B0)
#define NMOMPLONJMN_IIGIKHFKMED_OFFSET UNITYSDK_OFFSET(0x12090B30)
#define NMOMPLONJMN_ILOMPLOFGKI_OFFSET UNITYSDK_OFFSET(0x12092860)
#define NMOMPLONJMN_IMEDMKPILNA_OFFSET UNITYSDK_OFFSET(0x120927F0)
#define NMOMPLONJMN_JBIBOFOFBBC_OFFSET UNITYSDK_OFFSET(0x12091540)
#define NMOMPLONJMN_JCCJPAOCFEE_OFFSET UNITYSDK_OFFSET(0x120909A0)
#define NMOMPLONJMN_JGCDKKKELCO_OFFSET UNITYSDK_OFFSET(0x1208F4D0)
#define NMOMPLONJMN_JMNHGAKMHBC_OFFSET UNITYSDK_OFFSET(0x120907E0)
#define NMOMPLONJMN_KDIDKDNEFPM_OFFSET UNITYSDK_OFFSET(0x12090270)
#define NMOMPLONJMN_KEMPOAHECGD_OFFSET UNITYSDK_OFFSET(0x120914D0)
#define NMOMPLONJMN_LGGINAOJFFI_OFFSET UNITYSDK_OFFSET(0x12090B40)
#define NMOMPLONJMN_LIMDGLGBFJL_OFFSET UNITYSDK_OFFSET(0x120912D0)
#define NMOMPLONJMN_LJNAILMPOEP_OFFSET UNITYSDK_OFFSET(0x120911F0)
#define NMOMPLONJMN_LNHIPGJJBON_OFFSET UNITYSDK_OFFSET(0x1208EC80)
#define NMOMPLONJMN_LOHOKFOBINO_OFFSET UNITYSDK_OFFSET(0x120914F0)
#define NMOMPLONJMN_MDJGPHMOEGB_OFFSET UNITYSDK_OFFSET(0x120903F0)
#define NMOMPLONJMN_MEJNBNKLMAB_OFFSET UNITYSDK_OFFSET(0x1208FF10)
#define NMOMPLONJMN_NAANKLGLEDD_OFFSET UNITYSDK_OFFSET(0x12092830)
#define NMOMPLONJMN_NACJCFIFKOP_OFFSET UNITYSDK_OFFSET(0x12092A20)
#define NMOMPLONJMN_NIAKIEGDEPC_OFFSET UNITYSDK_OFFSET(0x12092800)
#define NMOMPLONJMN_NLKDMHMKEOJ_OFFSET UNITYSDK_OFFSET(0x12092840)
#define NMOMPLONJMN_NOBMLGCGPDE_OFFSET UNITYSDK_OFFSET(0x1208EEF0)
#define NMOMPLONJMN_ODMLOODAAOI_OFFSET UNITYSDK_OFFSET(0x12092810)
#define NMOMPLONJMN_OEDDGINPKMJ_OFFSET UNITYSDK_OFFSET(0x1208F190)
#define NMOMPLONJMN_OGPJKPCILKN_OFFSET UNITYSDK_OFFSET(0x12092850)
#define NMOMPLONJMN_OJBDJCNLJBE_OFFSET UNITYSDK_OFFSET(0x12090120)
#define NMOMPLONJMN_POMLFKDPDEH_OFFSET UNITYSDK_OFFSET(0x12090080)
#define NMOMPLONJMN__CTOR_OFFSET UNITYSDK_OFFSET(0x1208E910)

inline static constexpr unsigned int NMOMPLONJMN_TypeDefinitionIndex = 47385;

class NMOMPLONJMN : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* _HEIJFJPPKLJ_k__BackingField; // 0x10
	::System::Action_1<::System::Boolean>* _AGACGEFGKDF_k__BackingField; // 0x18
	::MoleMole::HollowChessboard::HollowEntity* PBKHIBHLPDK; // 0x20
	::System::Action_1<::System::Boolean>* _LDBGPMHIMJD_k__BackingField; // 0x28
	::System::Action* _IJJCBEMMLIJ_k__BackingField; // 0x30
	::GONCCBIMBFK ANDGLHPHNMA; // 0x38
	::System::Threading::CancellationTokenSource* JFAFHDHIHAJ; // 0x48
	::System::Action_1<::System::Boolean>* _KNDHHCOPEJB_k__BackingField; // 0x50
	::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>* CBPHJDICFFA; // 0x58
	::MoleMole::HollowChessboard::HollowCell _OJFIKFEKCNB_k__BackingField; // 0x60
	::System::Boolean EEMIBBMNJFL; // 0x6C
	::System::Byte _padding0[0x3];
	::NMOMPLONJMN_NEDLBLLMDFP NKBNLMNFPPK; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOMPLONJMN__CTOR_OFFSET))(this);
	}

	::System::Void ABINEGELPNO(::MoleMole::HollowChessboard::HollowEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowEntity*))((::PBYTE)hIl2Cpp + NMOMPLONJMN_ABINEGELPNO_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void CNAILCMMFLC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOMPLONJMN_CNAILCMMFLC_OFFSET))(this);
	}

	::System::Void NOBMLGCGPDE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOMPLONJMN_NOBMLGCGPDE_OFFSET))(this);
	}

	::System::Void AHCKFHMBKFA(::JAFONAOKMHJ* HEDLOHLGODK)
	{
		return ((::System::Void(*)(::PVOID, ::JAFONAOKMHJ*))((::PBYTE)hIl2Cpp + NMOMPLONJMN_AHCKFHMBKFA_OFFSET))(this, HEDLOHLGODK);
	}

	::System::Action_1<::System::Boolean>* MEJNBNKLMAB()
	{
		return ((::System::Action_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOMPLONJMN_MEJNBNKLMAB_OFFSET))(this);
	}

	static ::System::String* IBALHOBCMKE(::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>* PNMFOKAHPHG)
	{
		return ((::System::String*(*)(::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>*))((::PBYTE)hIl2Cpp + NMOMPLONJMN_IBALHOBCMKE_OFFSET))(PNMFOKAHPHG);
	}

	::System::Boolean POMLFKDPDEH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOMPLONJMN_POMLFKDPDEH_OFFSET))(this);
	}

	::System::Void GBJDCJBEGJH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOMPLONJMN_GBJDCJBEGJH_OFFSET))(this);
	}

	::System::Void LNHIPGJJBON()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOMPLONJMN_LNHIPGJJBON_OFFSET))(this);
	}

	::System::Void ELEDAKOIPII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOMPLONJMN_ELEDAKOIPII_OFFSET))(this);
	}

	::System::Void KDIDKDNEFPM(::CFFMJCOKGDI* ANMDGFHDMEL, ::FLIAIFKGEGI* LJFDFDHPFLI)
	{
		return ((::System::Void(*)(::PVOID, ::CFFMJCOKGDI*, ::FLIAIFKGEGI*))((::PBYTE)hIl2Cpp + NMOMPLONJMN_KDIDKDNEFPM_OFFSET))(this, ANMDGFHDMEL, LJFDFDHPFLI);
	}

	::System::Action* FHJOJCPJLGK()
	{
		return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOMPLONJMN_FHJOJCPJLGK_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask JMNHGAKMHBC(::CFFMJCOKGDI* ANMDGFHDMEL, ::FLIAIFKGEGI* LJFDFDHPFLI, ::System::Threading::CancellationToken HPLJDHIECCI)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::CFFMJCOKGDI*, ::FLIAIFKGEGI*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + NMOMPLONJMN_JMNHGAKMHBC_OFFSET))(this, ANMDGFHDMEL, LJFDFDHPFLI, HPLJDHIECCI);
	}

	::System::Void BEPBFNICNJN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOMPLONJMN_BEPBFNICNJN_OFFSET))(this);
	}

	::System::Void IIGIKHFKMED(::System::Action* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + NMOMPLONJMN_IIGIKHFKMED_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::System::Boolean OEDDGINPKMJ(::CFFMJCOKGDI* ANMDGFHDMEL, ::FLIAIFKGEGI* LJFDFDHPFLI)
	{
		return ((::System::Boolean(*)(::CFFMJCOKGDI*, ::FLIAIFKGEGI*))((::PBYTE)hIl2Cpp + NMOMPLONJMN_OEDDGINPKMJ_OFFSET))(ANMDGFHDMEL, LJFDFDHPFLI);
	}

	::System::Void EPDOPEEBNNG(::CFFMJCOKGDI* ANMDGFHDMEL, ::FLIAIFKGEGI* LJFDFDHPFLI)
	{
		return ((::System::Void(*)(::PVOID, ::CFFMJCOKGDI*, ::FLIAIFKGEGI*))((::PBYTE)hIl2Cpp + NMOMPLONJMN_EPDOPEEBNNG_OFFSET))(this, ANMDGFHDMEL, LJFDFDHPFLI);
	}

	::System::Void CIJNNOFAKMO(::System::Action_1<::System::Boolean>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + NMOMPLONJMN_CIJNNOFAKMO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void JCCJPAOCFEE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOMPLONJMN_JCCJPAOCFEE_OFFSET))(this);
	}

	static ::MoleMole::Config::DirectionPlayerOnKey IAEMEOMJNFJ(::FLIAIFKGEGI* LJFDFDHPFLI, ::MoleMole::HollowChessboard::HollowCell DJCFAIBHPFJ)
	{
		return ((::MoleMole::Config::DirectionPlayerOnKey(*)(::FLIAIFKGEGI*, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + NMOMPLONJMN_IAEMEOMJNFJ_OFFSET))(LJFDFDHPFLI, DJCFAIBHPFJ);
	}

	::System::Void HHMEDMJMBLC(::System::Action_1<::System::Boolean>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + NMOMPLONJMN_HHMEDMJMBLC_OFFSET))(this, HNKPIJBBEMN);
	}

	::Cysharp::Threading::Tasks::UniTask LJNAILMPOEP(::CFFMJCOKGDI* ANMDGFHDMEL, ::FLIAIFKGEGI* LJFDFDHPFLI, ::System::Threading::CancellationToken HPLJDHIECCI)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::CFFMJCOKGDI*, ::FLIAIFKGEGI*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + NMOMPLONJMN_LJNAILMPOEP_OFFSET))(this, ANMDGFHDMEL, LJFDFDHPFLI, HPLJDHIECCI);
	}

	::System::Void LIMDGLGBFJL(::CFFMJCOKGDI* ANMDGFHDMEL, ::FLIAIFKGEGI* LJFDFDHPFLI)
	{
		return ((::System::Void(*)(::PVOID, ::CFFMJCOKGDI*, ::FLIAIFKGEGI*))((::PBYTE)hIl2Cpp + NMOMPLONJMN_LIMDGLGBFJL_OFFSET))(this, ANMDGFHDMEL, LJFDFDHPFLI);
	}

	static ::NMOMPLONJMN* FCMCFAJKCED()
	{
		return ((::NMOMPLONJMN*(*)())((::PBYTE)hIl2Cpp + NMOMPLONJMN_FCMCFAJKCED_OFFSET))();
	}

	::System::Void GBLMFEPNCOM(::CFFMJCOKGDI* ANMDGFHDMEL, ::FLIAIFKGEGI* LJFDFDHPFLI)
	{
		return ((::System::Void(*)(::PVOID, ::CFFMJCOKGDI*, ::FLIAIFKGEGI*))((::PBYTE)hIl2Cpp + NMOMPLONJMN_GBLMFEPNCOM_OFFSET))(this, ANMDGFHDMEL, LJFDFDHPFLI);
	}

	::System::Boolean KEMPOAHECGD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOMPLONJMN_KEMPOAHECGD_OFFSET))(this);
	}

	::System::Void ICLOEIKBANB(::System::Action_1<::System::Boolean>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + NMOMPLONJMN_ICLOEIKBANB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void LOHOKFOBINO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOMPLONJMN_LOHOKFOBINO_OFFSET))(this);
	}

	::System::Void GLLKLLGFNDA(::CFFMJCOKGDI* ANMDGFHDMEL, ::FLIAIFKGEGI* LJFDFDHPFLI, ::System::Action_4<::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell>* DCLNBNDEILE, ::System::Action* LCALKJFKOIO)
	{
		return ((::System::Void(*)(::PVOID, ::CFFMJCOKGDI*, ::FLIAIFKGEGI*, ::System::Action_4<::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell>*, ::System::Action*))((::PBYTE)hIl2Cpp + NMOMPLONJMN_GLLKLLGFNDA_OFFSET))(this, ANMDGFHDMEL, LJFDFDHPFLI, DCLNBNDEILE, LCALKJFKOIO);
	}

	::System::Void JGCDKKKELCO(::CFFMJCOKGDI* ANMDGFHDMEL, ::FLIAIFKGEGI* LJFDFDHPFLI, ::System::Boolean GOGKKMJBABM)
	{
		return ((::System::Void(*)(::PVOID, ::CFFMJCOKGDI*, ::FLIAIFKGEGI*, ::System::Boolean))((::PBYTE)hIl2Cpp + NMOMPLONJMN_JGCDKKKELCO_OFFSET))(this, ANMDGFHDMEL, LJFDFDHPFLI, GOGKKMJBABM);
	}

	::System::Void CCJMDHKAAKN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOMPLONJMN_CCJMDHKAAKN_OFFSET))(this);
	}

	::GONCCBIMBFK MDJGPHMOEGB(::FLIAIFKGEGI* LJFDFDHPFLI, ::CFFMJCOKGDI* ANMDGFHDMEL, ::System::Action* FLIJFMNLEED)
	{
		return ((::GONCCBIMBFK(*)(::PVOID, ::FLIAIFKGEGI*, ::CFFMJCOKGDI*, ::System::Action*))((::PBYTE)hIl2Cpp + NMOMPLONJMN_MDJGPHMOEGB_OFFSET))(this, LJFDFDHPFLI, ANMDGFHDMEL, FLIJFMNLEED);
	}

	static ::System::Void HENBJNENIFG(::MoleMole::UIHollowChessboard3DModelController* LMABAPAPFKI, ::MoleMole::HollowChessboard::HollowCell MLMFCOCMPOI)
	{
		return ((::System::Void(*)(::MoleMole::UIHollowChessboard3DModelController*, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + NMOMPLONJMN_HENBJNENIFG_OFFSET))(LMABAPAPFKI, MLMFCOCMPOI);
	}

	::System::Void HDEAEPMIGKO(::System::Action_1<::System::Boolean>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + NMOMPLONJMN_HDEAEPMIGKO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void FDJALMFHBNA(::FLIAIFKGEGI* LJFDFDHPFLI, ::MoleMole::HollowChessboard::HollowCell LAHHGICMDGJ, ::MoleMole::HollowChessboard::HollowCell LAHDBNOACJG)
	{
		return ((::System::Void(*)(::PVOID, ::FLIAIFKGEGI*, ::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + NMOMPLONJMN_FDJALMFHBNA_OFFSET))(this, LJFDFDHPFLI, LAHHGICMDGJ, LAHDBNOACJG);
	}

	::System::Void IICBLENFCEE(::NMOMPLONJMN_NEDLBLLMDFP KJGPJPBIBNG)
	{
		return ((::System::Void(*)(::PVOID, ::NMOMPLONJMN_NEDLBLLMDFP))((::PBYTE)hIl2Cpp + NMOMPLONJMN_IICBLENFCEE_OFFSET))(this, KJGPJPBIBNG);
	}

	::System::Void JBIBOFOFBBC(::CFFMJCOKGDI* ANMDGFHDMEL, ::FLIAIFKGEGI* LJFDFDHPFLI, ::System::Action_4<::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell>* DCLNBNDEILE, ::System::Action* LCALKJFKOIO, ::MoleMole::HollowChessboard::HollowCell JBACGLBGBND)
	{
		return ((::System::Void(*)(::PVOID, ::CFFMJCOKGDI*, ::FLIAIFKGEGI*, ::System::Action_4<::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell>*, ::System::Action*, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + NMOMPLONJMN_JBIBOFOFBBC_OFFSET))(this, ANMDGFHDMEL, LJFDFDHPFLI, DCLNBNDEILE, LCALKJFKOIO, JBACGLBGBND);
	}

	::System::Void HDHKDJJCJPL(::CFFMJCOKGDI* ANMDGFHDMEL, ::FLIAIFKGEGI* LJFDFDHPFLI, ::System::Boolean DGOFDEDPDOE)
	{
		return ((::System::Void(*)(::PVOID, ::CFFMJCOKGDI*, ::FLIAIFKGEGI*, ::System::Boolean))((::PBYTE)hIl2Cpp + NMOMPLONJMN_HDHKDJJCJPL_OFFSET))(this, ANMDGFHDMEL, LJFDFDHPFLI, DGOFDEDPDOE);
	}

	::System::Void IMEDMKPILNA(::MoleMole::HollowChessboard::HollowCell HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + NMOMPLONJMN_IMEDMKPILNA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Action_1<::System::Boolean>* NIAKIEGDEPC()
	{
		return ((::System::Action_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOMPLONJMN_NIAKIEGDEPC_OFFSET))(this);
	}

	static ::System::Boolean IGALNEAEPLJ(::MoleMole::HollowChessboard::HollowCell MLMFCOCMPOI, ::FLIAIFKGEGI* LJFDFDHPFLI)
	{
		return ((::System::Boolean(*)(::MoleMole::HollowChessboard::HollowCell, ::FLIAIFKGEGI*))((::PBYTE)hIl2Cpp + NMOMPLONJMN_IGALNEAEPLJ_OFFSET))(MLMFCOCMPOI, LJFDFDHPFLI);
	}

	::System::Void OJBDJCNLJBE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOMPLONJMN_OJBDJCNLJBE_OFFSET))(this);
	}

	::MoleMole::HollowChessboard::HollowCell ODMLOODAAOI()
	{
		return ((::MoleMole::HollowChessboard::HollowCell(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOMPLONJMN_ODMLOODAAOI_OFFSET))(this);
	}

	::System::Void AFEGCACLJJM(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NMOMPLONJMN_AFEGCACLJJM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Action_1<::System::Boolean>* NAANKLGLEDD()
	{
		return ((::System::Action_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOMPLONJMN_NAANKLGLEDD_OFFSET))(this);
	}

	::System::Action_1<::System::Boolean>* NLKDMHMKEOJ()
	{
		return ((::System::Action_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOMPLONJMN_NLKDMHMKEOJ_OFFSET))(this);
	}

	::System::Boolean OGPJKPCILKN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOMPLONJMN_OGPJKPCILKN_OFFSET))(this);
	}

	::System::Void IBFLPGKAJIH(::MoleMole::HollowChessboard::HollowCell CONEJGHMFOC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + NMOMPLONJMN_IBFLPGKAJIH_OFFSET))(this, CONEJGHMFOC);
	}

	::System::Void ILOMPLOFGKI(::MoleMole::HollowChessboard::HollowCell MLMFCOCMPOI, ::MoleMole::HollowChessboard::HollowCell LGLCEBBGNID, ::MoleMole::HollowChessboard::HollowCell LAHDBNOACJG, ::MoleMole::HollowChessboard::HollowCell JIILEEFIFFI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + NMOMPLONJMN_ILOMPLOFGKI_OFFSET))(this, MLMFCOCMPOI, LGLCEBBGNID, LAHDBNOACJG, JIILEEFIFFI);
	}

	::Cysharp::Threading::Tasks::UniTask NACJCFIFKOP(::CFFMJCOKGDI* ANMDGFHDMEL, ::FLIAIFKGEGI* LJFDFDHPFLI, ::System::Threading::CancellationToken HPLJDHIECCI)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::CFFMJCOKGDI*, ::FLIAIFKGEGI*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + NMOMPLONJMN_NACJCFIFKOP_OFFSET))(this, ANMDGFHDMEL, LJFDFDHPFLI, HPLJDHIECCI);
	}

	static ::FNCAJPKKGHO* LGGINAOJFFI(::CFFMJCOKGDI* ANMDGFHDMEL, ::FLIAIFKGEGI* LJFDFDHPFLI)
	{
		return ((::FNCAJPKKGHO*(*)(::CFFMJCOKGDI*, ::FLIAIFKGEGI*))((::PBYTE)hIl2Cpp + NMOMPLONJMN_LGGINAOJFFI_OFFSET))(ANMDGFHDMEL, LJFDFDHPFLI);
	}
};
