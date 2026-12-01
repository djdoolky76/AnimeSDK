#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/FAFKPDIAJCI_HDPGFKJAGBF.h"
#include "unitysdk/FAFKPDIAJCI_INMHJEHFNLE.h"
#include "unitysdk/FAFKPDIAJCI_OIGPJIFMFBJ.h"
#include "unitysdk/FMJFLFLMPKC.h"
#include "unitysdk/MOMLBMIDILJ.h"
#include "unitysdk/MoleMole/Battle/CurveMoveComponent_Config_MoveType.h"
#include "unitysdk/MoleMole/Battle/CurveMoveComponent_Config_SpeedMode.h"
#include "unitysdk/MoleMole/Battle/CurveMove_CurvySplineIndex.h"
#include "unitysdk/MoleMole/Battle/CurveMove_GamePlayIndex.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/PFKCIBEANNM.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class FAFKPDIAJCI_JFLHEIMKPFP;
class HKJLOCNLKDA;
class IKGBEOMOMPN;
namespace FluffyUnderware::Curvy { class CurvySpline; }
namespace MoleMole::Battle { class CurveMoveComponent_Config; }
namespace MoleMole::Battle { class CurveMoveComponent_TriggerConfig; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Rigidbody; }
namespace UnityEngine { class Transform; }

#define FAFKPDIAJCI_AHJJDGGIKAL_OFFSET UNITYSDK_OFFSET(0x1570EE70)
#define FAFKPDIAJCI_AKCPLMAEHJC_OFFSET UNITYSDK_OFFSET(0x1570FAE0)
#define FAFKPDIAJCI_ALCGKBGABNH_OFFSET UNITYSDK_OFFSET(0x1570DF00)
#define FAFKPDIAJCI_ALDCNHOEPLE_OFFSET UNITYSDK_OFFSET(0x1570E610)
#define FAFKPDIAJCI_BAJLGNOLCJM_OFFSET UNITYSDK_OFFSET(0x1570D880)
#define FAFKPDIAJCI_BENJDNKEDMM_OFFSET UNITYSDK_OFFSET(0x1570E1A0)
#define FAFKPDIAJCI_BHECKHBCMMB_OFFSET UNITYSDK_OFFSET(0x1570F390)
#define FAFKPDIAJCI_BHLMLDLIAEI_OFFSET UNITYSDK_OFFSET(0x1570F880)
#define FAFKPDIAJCI_BPIBOEIDBED_OFFSET UNITYSDK_OFFSET(0x1570CE10)
#define FAFKPDIAJCI_CLKGDMJHHMF_OFFSET UNITYSDK_OFFSET(0x1570E6E0)
#define FAFKPDIAJCI_CNGBHJLOMNC_OFFSET UNITYSDK_OFFSET(0x1570FF30)
#define FAFKPDIAJCI_CNNEBKBMENN_OFFSET UNITYSDK_OFFSET(0x1570D7C0)
#define FAFKPDIAJCI_CPFGKNOOMHK_OFFSET UNITYSDK_OFFSET(0x1570D110)
#define FAFKPDIAJCI_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x15710860)
#define FAFKPDIAJCI_DMHBLFKNJIF_OFFSET UNITYSDK_OFFSET(0x1570FBC0)
#define FAFKPDIAJCI_EBNLEKNDKFH_OFFSET UNITYSDK_OFFSET(0x1570DB00)
#define FAFKPDIAJCI_EKDCIMEAAKL_OFFSET UNITYSDK_OFFSET(0x1570F610)
#define FAFKPDIAJCI_ENCEFCAELAL_OFFSET UNITYSDK_OFFSET(0x1570EC60)
#define FAFKPDIAJCI_FDHJEJKCCAG_OFFSET UNITYSDK_OFFSET(0x1570E560)
#define FAFKPDIAJCI_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x1570CA70)
#define FAFKPDIAJCI_GGIINEPODLF_OFFSET UNITYSDK_OFFSET(0x1570E9E0)
#define FAFKPDIAJCI_GHDPMLIIENF_OFFSET UNITYSDK_OFFSET(0x1570F2A0)
#define FAFKPDIAJCI_GIDGOHAIIIO_OFFSET UNITYSDK_OFFSET(0x1570E090)
#define FAFKPDIAJCI_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x15710140)
#define FAFKPDIAJCI_HCOCJJJMNFO_OFFSET UNITYSDK_OFFSET(0x15710950)
#define FAFKPDIAJCI_IAFJKCGBMPH_OFFSET UNITYSDK_OFFSET(0x1570F050)
#define FAFKPDIAJCI_IGLCOOHCGJE_OFFSET UNITYSDK_OFFSET(0x1570E260)
#define FAFKPDIAJCI_IMLKCGAMKIO_OFFSET UNITYSDK_OFFSET(0x1570F2B0)
#define FAFKPDIAJCI_KAOPKHJBCDM_OFFSET UNITYSDK_OFFSET(0x1570DE80)
#define FAFKPDIAJCI_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x157108F0)
#define FAFKPDIAJCI_LEOFPBILLDI_OFFSET UNITYSDK_OFFSET(0x1570F230)
#define FAFKPDIAJCI_LHALGKGODCK_OFFSET UNITYSDK_OFFSET(0x15710630)
#define FAFKPDIAJCI_MDCEHDPKBIM_OFFSET UNITYSDK_OFFSET(0x1570D4B0)
#define FAFKPDIAJCI_MDFGIKPAIHI_OFFSET UNITYSDK_OFFSET(0x1570FEE0)
#define FAFKPDIAJCI_NBOPPDOLMJM_OFFSET UNITYSDK_OFFSET(0x157101C0)
#define FAFKPDIAJCI_OAMLANBFPAA_OFFSET UNITYSDK_OFFSET(0x1570D1B0)
#define FAFKPDIAJCI_OMDGMBGBDCI_OFFSET UNITYSDK_OFFSET(0x1570D730)
#define FAFKPDIAJCI_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1570C8C0)
#define FAFKPDIAJCI_ONPKIMNJCDK_OFFSET UNITYSDK_OFFSET(0x157103A0)
#define FAFKPDIAJCI_OOBNLKAOJEJ_OFFSET UNITYSDK_OFFSET(0x1570DD10)
#define FAFKPDIAJCI__CCTOR_OFFSET UNITYSDK_OFFSET(0x1570CAC0)
#define FAFKPDIAJCI__CTOR_OFFSET UNITYSDK_OFFSET(0x1570CB50)

inline static constexpr unsigned int FAFKPDIAJCI_TypeDefinitionIndex = 75498;

class FAFKPDIAJCI : public ::ABOAIIFNBEF
{
public:
	static ::MOMLBMIDILJ* StaticGet_LOANGECBAMP()
	{
		return (::MOMLBMIDILJ*)Il2CppClass::FromTypeDefinitionIndex(FAFKPDIAJCI_TypeDefinitionIndex)->GetStaticField(0x13360);
	}
	static ::System::Boolean* StaticGet_OPKHFMGIMFC()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(FAFKPDIAJCI_TypeDefinitionIndex)->GetStaticField(0x13364);
	}
	// static const ::System::Int32 FKGEPDNENDL = 0x35; // 0x0
	::FAFKPDIAJCI_JFLHEIMKPFP* CGFKJPCPIHP; // 0x48
	::FAFKPDIAJCI_JFLHEIMKPFP* ANIAJJAPECF; // 0x50
	::System::Collections::Generic::List_1<::HKJLOCNLKDA*>* IIFMDJDAFJA; // 0x58
	::MoleMole::Battle::CurveMoveComponent_Config* HBJOMBHDEDL; // 0x60
	::FMJFLFLMPKC CEFIOEFMNGO; // 0x68
	::System::Collections::Generic::List_1<::MoleMole::EntityHandle>* KNCHPLEAPAC; // 0x88
	::UnityEngine::Transform* JIMDCFBJJMM; // 0x90
	::UnityEngine::Transform* BAGGBKBHGFM; // 0x98
	::FAFKPDIAJCI_JFLHEIMKPFP* AJBJKIEIGDP; // 0xA0
	::System::Object* HDCAECCGCDC; // 0xA8
	::System::Collections::Generic::Dictionary_2<::MoleMole::EntityHandle, ::System::Object*>* LBKDIAHLMIA; // 0xB0
	::MoleMole::Battle::CurveMoveComponent_TriggerConfig* HCJKLJHPOFG; // 0xB8
	::PFKCIBEANNM BEJNBPPGHIP; // 0xC0
	::System::Collections::Generic::List_1<::HKJLOCNLKDA*>* IGMOIOAPPNL; // 0xE0
	::System::Collections::Generic::List_1<::IKGBEOMOMPN*>* KLACMMHNLOB; // 0xE8
	::FAFKPDIAJCI_JFLHEIMKPFP* BNDFKGNMHBI; // 0xF0
	::UnityEngine::AnimationCurve* LOEBGNKAJEN; // 0xF8
	::Il2CppArray<::System::String*>* FHFOBAONDPO; // 0x100
	::UnityEngine::Rigidbody* LNJEGIFLAHP; // 0x108
	::System::Nullable_1<::System::Object*> BFOBMBFDHNB; // 0x110
	::System::Byte _padding0[0x10];
	::UnityEngine::Vector3 CPMPJPMLDEK; // 0x128
	::MOMLBMIDILJ DIHKBEPPGGL; // 0x134
	::MoleMole::Battle::CurveMoveComponent_Config_MoveType GADJDDBKDPD; // 0x138
	::UnityEngine::Quaternion OHAMBDJFJBG; // 0x13C
	::UnityEngine::Vector3 CIHODMKEONO; // 0x14C
	::UnityEngine::Quaternion CBGLMHNMPHB; // 0x158
	::UnityEngine::Vector3 HHFPDPMNHIL; // 0x168
	::UnityEngine::Vector3 POCBBEGGKKE; // 0x174
	::FAFKPDIAJCI_INMHJEHFNLE ICFHLNFMJME; // 0x180
	::UnityEngine::Vector3 PBBBPCPMJHE; // 0x184
	::System::Single GHOGHBLKGNJ; // 0x190
	::UnityEngine::Vector3 IFJNBKKEIPN; // 0x194
	::UnityEngine::Vector3 MEOHEGJDHAA; // 0x1A0
	::System::Boolean JPDHHEDFIJL; // 0x1AC
	::System::Boolean ALFPALJOCPF; // 0x1AD
	::System::Byte _padding1[0x2];
	::MoleMole::Battle::CurveMove_GamePlayIndex HIJOKKBJHFM; // 0x1B0
	::UnityEngine::Vector3 DNIMGEIAPAL; // 0x1B4
	::UnityEngine::Vector3 DCGKGEEMNKM; // 0x1C0
	::UnityEngine::Quaternion PDIJPAIEONE; // 0x1CC
	::UnityEngine::Quaternion NBOKKJMMLLK; // 0x1DC
	::FAFKPDIAJCI_HDPGFKJAGBF BNBCFBEBNFK; // 0x1EC
	::UnityEngine::Vector3 PGBNBBAAJCB; // 0x1F4
	::MoleMole::Battle::CurveMove_GamePlayIndex KDLJMKPONFO; // 0x200
	::System::Boolean JBICHGILOKK; // 0x204
	::System::Boolean DMMAIEPENFG; // 0x205
	::System::Boolean FOEBEHBPDOP; // 0x206
	::System::Boolean DIDANJCIAEN; // 0x207
	::System::Single GFMHCIMEMOO; // 0x208
	::System::Single IJEKDBJFHNG; // 0x20C
	::FAFKPDIAJCI_OIGPJIFMFBJ FDNFBJFBAMJ; // 0x210
	::UnityEngine::Vector3 CHMEGLPHACK; // 0x214
	::System::Single CFCBKOIGILH; // 0x220
	::System::Single DLJDCJGOHIA; // 0x224
	::System::Int32 BIKAKENPEDD; // 0x228
	::UnityEngine::Quaternion PBNPODKLKFA; // 0x22C
	::MoleMole::Battle::CurveMove_CurvySplineIndex DFHABBEAOJH; // 0x23C
	::MoleMole::Battle::CurveMove_CurvySplineIndex MAGJFHKKOAH; // 0x240
	::MoleMole::Battle::CurveMoveComponent_Config_SpeedMode DIGHCEDBKIL; // 0x244
	::System::Nullable_1<::System::Single> AEKJMNCOCKA; // 0x248
	::System::Single GIFICEEKAAK; // 0x250
	::UnityEngine::Quaternion LLACGLPMIND; // 0x254
	::System::Single BDOKGFIGBBD; // 0x264

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FAFKPDIAJCI__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFKPDIAJCI__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFKPDIAJCI_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFKPDIAJCI_GETCLASSID_OFFSET))(this);
	}

	::System::Single BPIBOEIDBED()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFKPDIAJCI_BPIBOEIDBED_OFFSET))(this);
	}

	::UnityEngine::Rigidbody* OAMLANBFPAA()
	{
		return ((::UnityEngine::Rigidbody*(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFKPDIAJCI_OAMLANBFPAA_OFFSET))(this);
	}

	::System::Single MDCEHDPKBIM()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFKPDIAJCI_MDCEHDPKBIM_OFFSET))(this);
	}

	::System::Void OMDGMBGBDCI(::PFKCIBEANNM NHMCDKOOAEJ)
	{
		return ((::System::Void(*)(::PVOID, ::PFKCIBEANNM))((::PBYTE)hIl2Cpp + FAFKPDIAJCI_OMDGMBGBDCI_OFFSET))(this, NHMCDKOOAEJ);
	}

	::System::Single CNNEBKBMENN()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFKPDIAJCI_CNNEBKBMENN_OFFSET))(this);
	}

	::System::Boolean EBNLEKNDKFH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFKPDIAJCI_EBNLEKNDKFH_OFFSET))(this);
	}

	::System::Void OOBNLKAOJEJ(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FAFKPDIAJCI_OOBNLKAOJEJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single ALCGKBGABNH()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFKPDIAJCI_ALCGKBGABNH_OFFSET))(this);
	}

	::UnityEngine::Vector3 GIDGOHAIIIO()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFKPDIAJCI_GIDGOHAIIIO_OFFSET))(this);
	}

	::System::Single BENJDNKEDMM()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFKPDIAJCI_BENJDNKEDMM_OFFSET))(this);
	}

	::System::Void FDHJEJKCCAG(::MoleMole::Battle::CurveMoveComponent_Config* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::CurveMoveComponent_Config*))((::PBYTE)hIl2Cpp + FAFKPDIAJCI_FDHJEJKCCAG_OFFSET))(this, HBJOMBHDEDL);
	}

	::UnityEngine::Vector3 ENCEFCAELAL()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFKPDIAJCI_ENCEFCAELAL_OFFSET))(this);
	}

	::System::Single IAFJKCGBMPH()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFKPDIAJCI_IAFJKCGBMPH_OFFSET))(this);
	}

	::System::Boolean GHDPMLIIENF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFKPDIAJCI_GHDPMLIIENF_OFFSET))(this);
	}

	::System::Void IMLKCGAMKIO(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FAFKPDIAJCI_IMLKCGAMKIO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single BHLMLDLIAEI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFKPDIAJCI_BHLMLDLIAEI_OFFSET))(this);
	}

	::System::Void AKCPLMAEHJC(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FAFKPDIAJCI_AKCPLMAEHJC_OFFSET))(this, HNKPIJBBEMN);
	}

	::FluffyUnderware::Curvy::CurvySpline* CPFGKNOOMHK()
	{
		return ((::FluffyUnderware::Curvy::CurvySpline*(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFKPDIAJCI_CPFGKNOOMHK_OFFSET))(this);
	}

	::System::Void ALDCNHOEPLE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFKPDIAJCI_ALDCNHOEPLE_OFFSET))(this);
	}

	::System::Void GGIINEPODLF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFKPDIAJCI_GGIINEPODLF_OFFSET))(this);
	}

	::System::Void MDFGIKPAIHI(::MoleMole::Battle::CurveMoveComponent_TriggerConfig* HCJKLJHPOFG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::CurveMoveComponent_TriggerConfig*))((::PBYTE)hIl2Cpp + FAFKPDIAJCI_MDFGIKPAIHI_OFFSET))(this, HCJKLJHPOFG);
	}

	::UnityEngine::Vector3 CNGBHJLOMNC()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFKPDIAJCI_CNGBHJLOMNC_OFFSET))(this);
	}

	::System::Single IGLCOOHCGJE()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFKPDIAJCI_IGLCOOHCGJE_OFFSET))(this);
	}

	static ::FAFKPDIAJCI* GNKOMIEMKDG()
	{
		return ((::FAFKPDIAJCI*(*)())((::PBYTE)hIl2Cpp + FAFKPDIAJCI_GNKOMIEMKDG_OFFSET))();
	}

	::System::Single AHJJDGGIKAL()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFKPDIAJCI_AHJJDGGIKAL_OFFSET))(this);
	}

	::System::Single NBOPPDOLMJM()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFKPDIAJCI_NBOPPDOLMJM_OFFSET))(this);
	}

	::UnityEngine::Transform* ONPKIMNJCDK()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFKPDIAJCI_ONPKIMNJCDK_OFFSET))(this);
	}

	::System::Void CLKGDMJHHMF(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FAFKPDIAJCI_CLKGDMJHHMF_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::Vector3 LHALGKGODCK()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFKPDIAJCI_LHALGKGODCK_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFKPDIAJCI_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Void DMHBLFKNJIF(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FAFKPDIAJCI_DMHBLFKNJIF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void BHECKHBCMMB(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FAFKPDIAJCI_BHECKHBCMMB_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::AnimationCurve* LEOFPBILLDI()
	{
		return ((::UnityEngine::AnimationCurve*(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFKPDIAJCI_LEOFPBILLDI_OFFSET))(this);
	}

	::System::Single BAJLGNOLCJM()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFKPDIAJCI_BAJLGNOLCJM_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Battle::CurveMoveComponent_Config* HBJOMBHDEDL, ::Il2CppArray<::System::String*>* IBDOPMEMFDE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::CurveMoveComponent_Config*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + FAFKPDIAJCI_KBMCCJFGBFI_OFFSET))(this, HBJOMBHDEDL, IBDOPMEMFDE);
	}

	::System::Void EKDCIMEAAKL(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FAFKPDIAJCI_EKDCIMEAAKL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single HCOCJJJMNFO()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFKPDIAJCI_HCOCJJJMNFO_OFFSET))(this);
	}

	::MoleMole::Battle::CurveMoveComponent_Config_SpeedMode KAOPKHJBCDM()
	{
		return ((::MoleMole::Battle::CurveMoveComponent_Config_SpeedMode(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFKPDIAJCI_KAOPKHJBCDM_OFFSET))(this);
	}
};
