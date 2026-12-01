#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FGMEMAHOLPB.h"
#include "unitysdk/ICGAFFHBGDB.h"
#include "unitysdk/MoleMole/Config/BaseProperty.h"
#include "unitysdk/MoleMole/Config/CampType.h"
#include "unitysdk/NEKEGNMDCMN.h"
#include "unitysdk/UnityEngine/Vector3.h"

class CDODCEGNFND;
class DHEFNGHKNPN;
class DMJIJFKAFLH;
class LMKCGGOAFOM;
namespace MoleMole { class InLevelBuddyDataItem; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define FIEHHNNBBNP_CLJGHGJDCMG_OFFSET UNITYSDK_OFFSET(0x184E2740)
#define FIEHHNNBBNP_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x184E2E40)
#define FIEHHNNBBNP_EHOPALADEIC_OFFSET UNITYSDK_OFFSET(0x184E2730)
#define FIEHHNNBBNP_EOAGOGLHEHO_OFFSET UNITYSDK_OFFSET(0x184E2640)
#define FIEHHNNBBNP_FAJODFLIGBJ_OFFSET UNITYSDK_OFFSET(0x184E2E50)
#define FIEHHNNBBNP_FOECFBPBHNP_OFFSET UNITYSDK_OFFSET(0x184E2750)
#define FIEHHNNBBNP_IODJKGCFGNF_OFFSET UNITYSDK_OFFSET(0x184E2630)
#define FIEHHNNBBNP_JCLHDAFDFJH_OFFSET UNITYSDK_OFFSET(0x184E2620)
#define FIEHHNNBBNP_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x184E2770)
#define FIEHHNNBBNP_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x184E2570)
#define FIEHHNNBBNP_NGCEHMOIGCP_OFFSET UNITYSDK_OFFSET(0x184E2760)
#define FIEHHNNBBNP__CTOR_OFFSET UNITYSDK_OFFSET(0x184E2610)

inline static constexpr unsigned int FIEHHNNBBNP_TypeDefinitionIndex = 81773;

class FIEHHNNBBNP : public ::FGMEMAHOLPB
{
public:
	::DMJIJFKAFLH* GFANJBBFIBB; // 0xE8
	::MoleMole::InLevelBuddyDataItem* _CGPPINBKGKA_k__BackingField; // 0xF0
	::System::Collections::Generic::Dictionary_2<::NEKEGNMDCMN, ::System::Int32>* _MCDCFDJBOLF_k__BackingField; // 0xF8
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::LMKCGGOAFOM*>* NHOOPEICFGE; // 0x100
	::System::Collections::Generic::HashSet_1<::System::Int32>* JBNOFMDJJOL; // 0x108
	::CDODCEGNFND* _GMLJHPNOAEE_k__BackingField; // 0x110
	::ICGAFFHBGDB LPFHIJMBEAB; // 0x118
	::System::Boolean PLLNNJFFPHA; // 0x124
	::System::Byte _padding0[0x3];
	::ICGAFFHBGDB EHJJBAKIGJC; // 0x128
	::ICGAFFHBGDB DKAPIDHMENN; // 0x134

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIEHHNNBBNP__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIEHHNNBBNP_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void JCLHDAFDFJH(::MoleMole::InLevelBuddyDataItem* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::InLevelBuddyDataItem*))((::PBYTE)hIl2Cpp + FIEHHNNBBNP_JCLHDAFDFJH_OFFSET))(this, HNKPIJBBEMN);
	}

	::CDODCEGNFND* IODJKGCFGNF()
	{
		return ((::CDODCEGNFND*(*)(::PVOID))((::PBYTE)hIl2Cpp + FIEHHNNBBNP_IODJKGCFGNF_OFFSET))(this);
	}

	::System::Int32 EOAGOGLHEHO(::NEKEGNMDCMN EDLHIBBHHIK)
	{
		return ((::System::Int32(*)(::PVOID, ::NEKEGNMDCMN))((::PBYTE)hIl2Cpp + FIEHHNNBBNP_EOAGOGLHEHO_OFFSET))(this, EDLHIBBHHIK);
	}

	::MoleMole::InLevelBuddyDataItem* EHOPALADEIC()
	{
		return ((::MoleMole::InLevelBuddyDataItem*(*)(::PVOID))((::PBYTE)hIl2Cpp + FIEHHNNBBNP_EHOPALADEIC_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::NEKEGNMDCMN, ::System::Int32>* CLJGHGJDCMG()
	{
		return ((::System::Collections::Generic::Dictionary_2<::NEKEGNMDCMN, ::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FIEHHNNBBNP_CLJGHGJDCMG_OFFSET))(this);
	}

	::System::Void FOECFBPBHNP(::CDODCEGNFND* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::CDODCEGNFND*))((::PBYTE)hIl2Cpp + FIEHHNNBBNP_FOECFBPBHNP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void NGCEHMOIGCP(::System::Collections::Generic::Dictionary_2<::NEKEGNMDCMN, ::System::Int32>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::NEKEGNMDCMN, ::System::Int32>*))((::PBYTE)hIl2Cpp + FIEHHNNBBNP_NGCEHMOIGCP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KEEAOKKEBJL(::System::UInt32 KLNPEOLMEPD, ::DHEFNGHKNPN* EABOFIEFIDM, ::MoleMole::InLevelBuddyDataItem* AGGLLBEHOOB, ::UnityEngine::Vector3 LHCBBLIBCLL, ::System::Single BDKLBPDBMGM, ::MoleMole::Config::CampType AHEHPLEONLF, ::System::Collections::Generic::Dictionary_2<::MoleMole::Config::BaseProperty, ::System::Single>* MOILNIDNJKG, ::System::Collections::Generic::HashSet_1<::System::Int32>* JBNOFMDJJOL)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::DHEFNGHKNPN*, ::MoleMole::InLevelBuddyDataItem*, ::UnityEngine::Vector3, ::System::Single, ::MoleMole::Config::CampType, ::System::Collections::Generic::Dictionary_2<::MoleMole::Config::BaseProperty, ::System::Single>*, ::System::Collections::Generic::HashSet_1<::System::Int32>*))((::PBYTE)hIl2Cpp + FIEHHNNBBNP_KEEAOKKEBJL_OFFSET))(this, KLNPEOLMEPD, EABOFIEFIDM, AGGLLBEHOOB, LHCBBLIBCLL, BDKLBPDBMGM, AHEHPLEONLF, MOILNIDNJKG, JBNOFMDJJOL);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIEHHNNBBNP_DDIGBPNLHBD_OFFSET))(this);
	}

	::DMJIJFKAFLH* FAJODFLIGBJ()
	{
		return ((::DMJIJFKAFLH*(*)(::PVOID))((::PBYTE)hIl2Cpp + FIEHHNNBBNP_FAJODFLIGBJ_OFFSET))(this);
	}
};
