#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Container/NativeHashSet_2.h"
#include "unitysdk/MEDBIJDJNNJ_OLFAJCCPAIC.h"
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

#define MEDBIJDJNNJ_BOKCJFHAGGA_OFFSET UNITYSDK_OFFSET(0x89AF90)
#define MEDBIJDJNNJ_CBDKDKPGKFB_OFFSET UNITYSDK_OFFSET(0x1D363E30)
#define MEDBIJDJNNJ_COMPARE_OFFSET UNITYSDK_OFFSET(0x719440)
#define MEDBIJDJNNJ_GETCELLKEY_OFFSET UNITYSDK_OFFSET(0x89AAE0)
#define MEDBIJDJNNJ_GETKEY_OFFSET UNITYSDK_OFFSET(0x89AB20)
#define MEDBIJDJNNJ_GFOOBFOBDFE_OFFSET UNITYSDK_OFFSET(0x89AF80)
#define MEDBIJDJNNJ_JHDCOOCFDKH_OFFSET UNITYSDK_OFFSET(0x89AF70)
#define MEDBIJDJNNJ__CTOR_OFFSET UNITYSDK_OFFSET(0x89A8D0)

inline static constexpr unsigned int MEDBIJDJNNJ_TypeDefinitionIndex = 43717;

struct alignas(8) MEDBIJDJNNJ
{
	::UnityEngine::Vector3 AHLMFCAGFGK; // 0x10
	::System::Single HACCGKFLJFP; // 0x1C
	::System::UInt32 KJAJDCDGNHD; // 0x20
	::MFEIODAGJIC OHJEIDHJAND; // 0x24
	::MoleMole::Config::CampType KIENCKKGLFC; // 0x28
	::ODIOBGPLNDK FPJJIMBOMDC; // 0x2C
	::System::UInt32 MJKHFEPCJKF; // 0x30
	::System::Boolean EPGNGEGGJHP; // 0x34
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector3 JBKILPNIPKG; // 0x38
	::UnityEngine::PhysicsScene FJDLFDJAIAE; // 0x44
	::System::Int32 ADDFENHHJIP; // 0x48
	::System::Byte _padding1[0x4];
	::Foundation::Container::NativeHashSet_2<::NPCCrowd::Ability::NPCEntityNativeData, ::NPCCrowd::Ability::NPCEntityNativeData> BMGHOAPOMMH; // 0x50
	::System::Byte _padding2[0x18];
	::MEDBIJDJNNJ_OLFAJCCPAIC ECEOIDMEGHI; // 0x70
	::System::Int32 _NJKNEEJADNI_k__BackingField; // 0xF0

	::System::Void _ctor(::UnityEngine::Vector3 BLBCOPPEGPJ, ::Foundation::Container::HierarchicalHashGrid2D_2<::NPCCrowd::Ability::NavigationObstacleItem, ::NPCCrowd::Ability::NavigationObstacleItemEqualsFunc> LFJPOGFLNMC, ::Foundation::Container::NativeHashSet_2<::NPCCrowd::Ability::NPCEntityNativeData, ::NPCCrowd::Ability::NPCEntityNativeData> PHHDCIKMJBO, ::System::Single GCLGPANBPLF, ::System::UInt32 AHMKJIBCHJF, ::MFEIODAGJIC MKJPCBDPGAM, ::MoleMole::Config::CampType MBPGNECKKEI, ::ODIOBGPLNDK FICLGNGAIJH, ::System::UInt32 JMBGIDOENEG, ::System::Boolean DCFALKFBOIA, ::UnityEngine::Vector3 CJNMNAAMODL, ::UnityEngine::PhysicsScene LBEBDIPPMEO, ::System::Int32 KPPGDMCPFPB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::Foundation::Container::HierarchicalHashGrid2D_2<::NPCCrowd::Ability::NavigationObstacleItem, ::NPCCrowd::Ability::NavigationObstacleItemEqualsFunc>, ::Foundation::Container::NativeHashSet_2<::NPCCrowd::Ability::NPCEntityNativeData, ::NPCCrowd::Ability::NPCEntityNativeData>, ::System::Single, ::System::UInt32, ::MFEIODAGJIC, ::MoleMole::Config::CampType, ::ODIOBGPLNDK, ::System::UInt32, ::System::Boolean, ::UnityEngine::Vector3, ::UnityEngine::PhysicsScene, ::System::Int32))((::PBYTE)hIl2Cpp + MEDBIJDJNNJ__CTOR_OFFSET))(this, BLBCOPPEGPJ, LFJPOGFLNMC, PHHDCIKMJBO, GCLGPANBPLF, AHMKJIBCHJF, MKJPCBDPGAM, MBPGNECKKEI, FICLGNGAIJH, JMBGIDOENEG, DCFALKFBOIA, CJNMNAAMODL, LBEBDIPPMEO, KPPGDMCPFPB);
	}

	::System::Double GetCellKey(::Foundation::Container::CellLocation NFFGCGIEKIO)
	{
		return ((::System::Double(*)(::PVOID, ::Foundation::Container::CellLocation))((::PBYTE)hIl2Cpp + MEDBIJDJNNJ_GETCELLKEY_OFFSET))(this, NFFGCGIEKIO);
	}

	::System::Double GetKey(::NPCCrowd::Ability::NavigationObstacleItem& NLIGAOIEMNM)
	{
		return ((::System::Double(*)(::PVOID, ::NPCCrowd::Ability::NavigationObstacleItem&))((::PBYTE)hIl2Cpp + MEDBIJDJNNJ_GETKEY_OFFSET))(this, NLIGAOIEMNM);
	}

	::System::Int32 Compare(::System::Double CLNKAKKJGIA, ::System::Double NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + MEDBIJDJNNJ_COMPARE_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}

	::System::Double JHDCOOCFDKH(::NPCCrowd::Ability::NavigationObstacleItem& NLIGAOIEMNM)
	{
		return ((::System::Double(*)(::PVOID, ::NPCCrowd::Ability::NavigationObstacleItem&))((::PBYTE)hIl2Cpp + MEDBIJDJNNJ_JHDCOOCFDKH_OFFSET))(this, NLIGAOIEMNM);
	}

	::System::Int32 GFOOBFOBDFE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MEDBIJDJNNJ_GFOOBFOBDFE_OFFSET))(this);
	}

	::System::Void BOKCJFHAGGA(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MEDBIJDJNNJ_BOKCJFHAGGA_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::System::Boolean CBDKDKPGKFB(::ODIOBGPLNDK KOGNAINDJJD, ::System::UInt32 CGMMACDCAGO, ::System::UInt32 NNPPKDNMDGF)
	{
		return ((::System::Boolean(*)(::ODIOBGPLNDK, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MEDBIJDJNNJ_CBDKDKPGKFB_OFFSET))(KOGNAINDJJD, CGMMACDCAGO, NNPPKDNMDGF);
	}
};
