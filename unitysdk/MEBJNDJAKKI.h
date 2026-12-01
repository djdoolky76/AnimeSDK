#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Container/NativeHashSet_2.h"
#include "unitysdk/MEBJNDJAKKI_LNPOPOIFNCN.h"
#include "unitysdk/MEBJNDJAKKI_OBEHACGCMOJ.h"
#include "unitysdk/MFEIODAGJIC.h"
#include "unitysdk/MoleMole/Config/CampType.h"
#include "unitysdk/NPCCrowd/Ability/NPCEntityNativeData.h"
#include "unitysdk/ODIOBGPLNDK.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/PhysicsScene.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Foundation/Container/CellLocation.h"
#include "unitysdk/Foundation/Container/HierarchicalHashGrid2D_2.h"
#include "unitysdk/NPCCrowd/Ability/NavigationObstacleItem.h"
#include "unitysdk/NPCCrowd/Ability/NavigationObstacleItemEqualsFunc.h"

#define MEBJNDJAKKI_ADCLLEHOEON_OFFSET UNITYSDK_OFFSET(0x8A38E0)
#define MEBJNDJAKKI_BOJBLLPBDKL_OFFSET UNITYSDK_OFFSET(0x8A37D0)
#define MEBJNDJAKKI_BOKCJFHAGGA_OFFSET UNITYSDK_OFFSET(0x8A3AE0)
#define MEBJNDJAKKI_CBDKDKPGKFB_OFFSET UNITYSDK_OFFSET(0x1D97B380)
#define MEBJNDJAKKI_COMPARE_OFFSET UNITYSDK_OFFSET(0x719440)
#define MEBJNDJAKKI_GETCELLKEY_OFFSET UNITYSDK_OFFSET(0x8087D0)
#define MEBJNDJAKKI_GETKEY_OFFSET UNITYSDK_OFFSET(0x808820)
#define MEBJNDJAKKI_GFOOBFOBDFE_OFFSET UNITYSDK_OFFSET(0x8A38D0)
#define MEBJNDJAKKI_JHDCOOCFDKH_OFFSET UNITYSDK_OFFSET(0x8A3AD0)
#define MEBJNDJAKKI_POFAGOLIEIJ_OFFSET UNITYSDK_OFFSET(0x808F50)
#define MEBJNDJAKKI__CTOR_OFFSET UNITYSDK_OFFSET(0x8085A0)

inline static constexpr unsigned int MEBJNDJAKKI_TypeDefinitionIndex = 46779;

struct alignas(8) MEBJNDJAKKI
{
	// static const ::System::Int32 JOIHIIGOMFN = 0x0; // 0x0
	// static const ::System::Int32 ENEPAHIMOOP = 0x1; // 0x0
	// static const ::System::Int32 ADEIBAGKANM = 0x2; // 0x0
	// static const ::System::Byte ACPNPLGIHCJ = 0x1; // 0x0
	// static const ::System::Byte LOALEGNJLBG = 0x2; // 0x0
	// static const ::System::Byte ADGNKDLNAJC = 0x4; // 0x0
	// static const ::System::Byte CNJPOEKFLIG = 0x5; // 0x0
	::UnityEngine::Vector3 AHLMFCAGFGK; // 0x10
	::UnityEngine::Vector3 JNLFHIMJHFD; // 0x1C
	::System::Single PGDNNJDFDBI; // 0x28
	::System::Single HACCGKFLJFP; // 0x2C
	::System::UInt32 KJAJDCDGNHD; // 0x30
	::MFEIODAGJIC OHJEIDHJAND; // 0x34
	::MoleMole::Config::CampType KIENCKKGLFC; // 0x38
	::ODIOBGPLNDK FPJJIMBOMDC; // 0x3C
	::System::UInt32 MJKHFEPCJKF; // 0x40
	::System::Boolean EPGNGEGGJHP; // 0x44
	::System::Boolean AKNBOJFBHKM; // 0x45
	::System::Byte _padding0[0x2];
	::System::Single DKHFHGDONBM; // 0x48
	::System::Single HICFCPADKNG; // 0x4C
	::System::Single CKEBOHKALKA; // 0x50
	::System::Single HDNBKIGBBDA; // 0x54
	::System::Single EOEGKEONBGD; // 0x58
	::System::Single FANANKCMCKB; // 0x5C
	::UnityEngine::Vector3 JBKILPNIPKG; // 0x60
	::UnityEngine::PhysicsScene FJDLFDJAIAE; // 0x6C
	::System::Int32 ADDFENHHJIP; // 0x70
	::System::Byte _padding1[0x4];
	::Foundation::Container::NativeHashSet_2<::NPCCrowd::Ability::NPCEntityNativeData, ::NPCCrowd::Ability::NPCEntityNativeData> BMGHOAPOMMH; // 0x78
	::System::Byte _padding2[0x18];
	::MEBJNDJAKKI_LNPOPOIFNCN ECEOIDMEGHI; // 0x98
	::System::Int32 _NJKNEEJADNI_k__BackingField; // 0x118
	::System::Byte LDKEAMCHBMH; // 0x11C
	::System::Byte _padding3[0x3];
	::System::Int32 DHNOJBIIMPC; // 0x120
	::System::Single DJEKCDEGCID; // 0x124
	::MEBJNDJAKKI_OBEHACGCMOJ OODBKAGKHFL; // 0x128

	::System::Void _ctor(::UnityEngine::Vector3 BLBCOPPEGPJ, ::Foundation::Container::HierarchicalHashGrid2D_2<::NPCCrowd::Ability::NavigationObstacleItem, ::NPCCrowd::Ability::NavigationObstacleItemEqualsFunc> LFJPOGFLNMC, ::Foundation::Container::NativeHashSet_2<::NPCCrowd::Ability::NPCEntityNativeData, ::NPCCrowd::Ability::NPCEntityNativeData> PHHDCIKMJBO, ::UnityEngine::Vector3 KOJOGEIJCOL, ::System::Single MDGBCNODHOD, ::System::Single GCLGPANBPLF, ::System::UInt32 AHMKJIBCHJF, ::MFEIODAGJIC MKJPCBDPGAM, ::MoleMole::Config::CampType MBPGNECKKEI, ::ODIOBGPLNDK FICLGNGAIJH, ::System::UInt32 JMBGIDOENEG, ::System::Boolean DCFALKFBOIA, ::System::Boolean NEIKMDAFFIJ, ::System::Single NGPNECMJHHJ, ::System::Single INCBLJMEOFP, ::System::Single FJNJEGBCKEM, ::UnityEngine::Vector3 CJNMNAAMODL, ::UnityEngine::PhysicsScene LBEBDIPPMEO, ::System::Int32 KPPGDMCPFPB, ::System::Single PJNCFECNDDE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::Foundation::Container::HierarchicalHashGrid2D_2<::NPCCrowd::Ability::NavigationObstacleItem, ::NPCCrowd::Ability::NavigationObstacleItemEqualsFunc>, ::Foundation::Container::NativeHashSet_2<::NPCCrowd::Ability::NPCEntityNativeData, ::NPCCrowd::Ability::NPCEntityNativeData>, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::UInt32, ::MFEIODAGJIC, ::MoleMole::Config::CampType, ::ODIOBGPLNDK, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::PhysicsScene, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + MEBJNDJAKKI__CTOR_OFFSET))(this, BLBCOPPEGPJ, LFJPOGFLNMC, PHHDCIKMJBO, KOJOGEIJCOL, MDGBCNODHOD, GCLGPANBPLF, AHMKJIBCHJF, MKJPCBDPGAM, MBPGNECKKEI, FICLGNGAIJH, JMBGIDOENEG, DCFALKFBOIA, NEIKMDAFFIJ, NGPNECMJHHJ, INCBLJMEOFP, FJNJEGBCKEM, CJNMNAAMODL, LBEBDIPPMEO, KPPGDMCPFPB, PJNCFECNDDE);
	}

	::System::Double GetCellKey(::Foundation::Container::CellLocation NFFGCGIEKIO)
	{
		return ((::System::Double(*)(::PVOID, ::Foundation::Container::CellLocation))((::PBYTE)hIl2Cpp + MEBJNDJAKKI_GETCELLKEY_OFFSET))(this, NFFGCGIEKIO);
	}

	::System::Double GetKey(::NPCCrowd::Ability::NavigationObstacleItem& NLIGAOIEMNM)
	{
		return ((::System::Double(*)(::PVOID, ::NPCCrowd::Ability::NavigationObstacleItem&))((::PBYTE)hIl2Cpp + MEBJNDJAKKI_GETKEY_OFFSET))(this, NLIGAOIEMNM);
	}

	::System::Int32 Compare(::System::Double CLNKAKKJGIA, ::System::Double NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + MEBJNDJAKKI_COMPARE_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}

	::System::Void POFAGOLIEIJ(::System::Byte EEKEHBHFPJC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + MEBJNDJAKKI_POFAGOLIEIJ_OFFSET))(this, EEKEHBHFPJC);
	}

	::System::Boolean BOJBLLPBDKL(::System::Single FKACBBLKAIL, ::System::Single CAPKOPKDDCI, ::System::Byte& BHCLJOJLOGO)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Single, ::System::Byte&))((::PBYTE)hIl2Cpp + MEBJNDJAKKI_BOJBLLPBDKL_OFFSET))(this, FKACBBLKAIL, CAPKOPKDDCI, BHCLJOJLOGO);
	}

	static ::System::Boolean CBDKDKPGKFB(::ODIOBGPLNDK KOGNAINDJJD, ::System::UInt32 CGMMACDCAGO, ::System::UInt32 NNPPKDNMDGF)
	{
		return ((::System::Boolean(*)(::ODIOBGPLNDK, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MEBJNDJAKKI_CBDKDKPGKFB_OFFSET))(KOGNAINDJJD, CGMMACDCAGO, NNPPKDNMDGF);
	}

	::System::Int32 GFOOBFOBDFE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MEBJNDJAKKI_GFOOBFOBDFE_OFFSET))(this);
	}

	::System::Boolean ADCLLEHOEON(::UnityEngine::Vector3 AJGEIPNHMJD, ::System::Single IDOJBMANCJL, ::System::Byte JGJIBBPIPMG)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single, ::System::Byte))((::PBYTE)hIl2Cpp + MEBJNDJAKKI_ADCLLEHOEON_OFFSET))(this, AJGEIPNHMJD, IDOJBMANCJL, JGJIBBPIPMG);
	}

	::System::Double JHDCOOCFDKH(::NPCCrowd::Ability::NavigationObstacleItem& NLIGAOIEMNM)
	{
		return ((::System::Double(*)(::PVOID, ::NPCCrowd::Ability::NavigationObstacleItem&))((::PBYTE)hIl2Cpp + MEBJNDJAKKI_JHDCOOCFDKH_OFFSET))(this, NLIGAOIEMNM);
	}

	::System::Void BOKCJFHAGGA(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MEBJNDJAKKI_BOKCJFHAGGA_OFFSET))(this, HNKPIJBBEMN);
	}
};
