#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/PBHFEFHMCAC.h"
#include "unitysdk/StateTreeCore/StateTreeInstanceData.h"
#include "unitysdk/UnrealTypes/TObjectHandle_1.h"
#include "unitysdk/FKANMMNOICB.h"
#include "unitysdk/Foundation/Unreal/FGameplayTag.h"
#include "unitysdk/Foundation/Unreal/FName.h"

class BCELJLLOAFK;
class DKDEPLEBEDP;
class EHIMOBDMEDA;
class FCJGEEGPFAC;
class HHNMCKBIJAE;
class MFGAHCEBGLE;
class NPMDJLIFFLE;
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace StateTreeCore { class StateTree; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6> class Action_6; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnrealTypes { class Object; }
namespace UnrealTypes { template <typename T> class ManagedListJobWrapper_1; }
namespace UnrealTypes { template <typename T> class ManagedStructListJobWrapper_1; }

#define ANCOLLBKONL_AOJOCNLCJKE_OFFSET UNITYSDK_OFFSET(0x15B19400)
#define ANCOLLBKONL_CJFLGMLOMLK_OFFSET UNITYSDK_OFFSET(0x15B16E30)
#define ANCOLLBKONL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15B15650)
#define ANCOLLBKONL_EJEENGBNBEM_OFFSET UNITYSDK_OFFSET(0x15B16F80)
#define ANCOLLBKONL_EPGHNLNAGFI_OFFSET UNITYSDK_OFFSET(0x15B17960)
#define ANCOLLBKONL_FNIJLFNCNFA_1_OFFSET UNITYSDK_OFFSET(0x15B166D0)
#define ANCOLLBKONL_FNIJLFNCNFA_2_OFFSET UNITYSDK_OFFSET(0x15B16930)
#define ANCOLLBKONL_FNIJLFNCNFA_3_OFFSET UNITYSDK_OFFSET(0x15B16D00)
#define ANCOLLBKONL_FNIJLFNCNFA_4_OFFSET UNITYSDK_OFFSET(0x15B180C0)
#define ANCOLLBKONL_FNIJLFNCNFA_5_OFFSET UNITYSDK_OFFSET(0x15B181F0)
#define ANCOLLBKONL_FNIJLFNCNFA_6_OFFSET UNITYSDK_OFFSET(0x15B192D0)
#define ANCOLLBKONL_FNIJLFNCNFA_7_OFFSET UNITYSDK_OFFSET(0x15B194F0)
#define ANCOLLBKONL_FNIJLFNCNFA_8_OFFSET UNITYSDK_OFFSET(0x15B19620)
#define ANCOLLBKONL_FNIJLFNCNFA_OFFSET UNITYSDK_OFFSET(0x15B16080)
#define ANCOLLBKONL_FNKJCODBPFI_OFFSET UNITYSDK_OFFSET(0x15B19710)
#define ANCOLLBKONL_FOCIKFCHLDN_OFFSET UNITYSDK_OFFSET(0x15B155D0)
#define ANCOLLBKONL_HHMOEFHMCLE_OFFSET UNITYSDK_OFFSET(0x15B16580)
#define ANCOLLBKONL_HLCDBPCBDCD_OFFSET UNITYSDK_OFFSET(0x15B152F0)
#define ANCOLLBKONL_HLPHLFONNHB_OFFSET UNITYSDK_OFFSET(0x15B16430)
#define ANCOLLBKONL_HMIFPDFBMDJ_OFFSET UNITYSDK_OFFSET(0x15B16920)
#define ANCOLLBKONL_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x15B15610)
#define ANCOLLBKONL_KNCKIIOBMCP_OFFSET UNITYSDK_OFFSET(0x15B176C0)
#define ANCOLLBKONL_LGHGNNMCIBD_OFFSET UNITYSDK_OFFSET(0x15B161B0)
#define ANCOLLBKONL_MCLDGDKDMIE_OFFSET UNITYSDK_OFFSET(0x15B18550)
#define ANCOLLBKONL_MIPGODOAIPI_OFFSET UNITYSDK_OFFSET(0x15B187B0)
#define ANCOLLBKONL_MLEPLMLPCKE_OFFSET UNITYSDK_OFFSET(0x15B18320)
#define ANCOLLBKONL_NAMNJLOFPLH_OFFSET UNITYSDK_OFFSET(0x15B16800)
#define ANCOLLBKONL_OKOELAECHGD_OFFSET UNITYSDK_OFFSET(0x15B16BC0)
#define ANCOLLBKONL_ONCREATE_OFFSET UNITYSDK_OFFSET(0x15B15050)
#define ANCOLLBKONL_PCIMBGOOGDM_OFFSET UNITYSDK_OFFSET(0x15B17050)
#define ANCOLLBKONL_PNBBNNCGFFH_1_OFFSET UNITYSDK_OFFSET(0x15B16810)
#define ANCOLLBKONL_PNBBNNCGFFH_2_OFFSET UNITYSDK_OFFSET(0x15B16A60)
#define ANCOLLBKONL_PNBBNNCGFFH_3_OFFSET UNITYSDK_OFFSET(0x15B17810)
#define ANCOLLBKONL_PNBBNNCGFFH_4_OFFSET UNITYSDK_OFFSET(0x15B17F70)
#define ANCOLLBKONL_PNBBNNCGFFH_5_OFFSET UNITYSDK_OFFSET(0x15B18660)
#define ANCOLLBKONL_PNBBNNCGFFH_6_OFFSET UNITYSDK_OFFSET(0x15B18D00)
#define ANCOLLBKONL_PNBBNNCGFFH_7_OFFSET UNITYSDK_OFFSET(0x15B19020)
#define ANCOLLBKONL_PNBBNNCGFFH_8_OFFSET UNITYSDK_OFFSET(0x15B19180)
#define ANCOLLBKONL_PNBBNNCGFFH_OFFSET UNITYSDK_OFFSET(0x15B162E0)
#define ANCOLLBKONL_PPLBDPGNNCO_OFFSET UNITYSDK_OFFSET(0x15B18E60)
#define ANCOLLBKONL__CCTOR_OFFSET UNITYSDK_OFFSET(0x15B15F60)
#define ANCOLLBKONL__CTOR_OFFSET UNITYSDK_OFFSET(0x15B15B40)

inline static constexpr unsigned int ANCOLLBKONL_TypeDefinitionIndex = 86220;

class ANCOLLBKONL
{
public:
	static ::System::Action_6<::EHIMOBDMEDA*, ::MFGAHCEBGLE*, ::NPMDJLIFFLE*, ::HHNMCKBIJAE*, ::DKDEPLEBEDP*, ::BCELJLLOAFK*>** StaticGet_AJFOMJKJNCE()
	{
		return (::System::Action_6<::EHIMOBDMEDA*, ::MFGAHCEBGLE*, ::NPMDJLIFFLE*, ::HHNMCKBIJAE*, ::DKDEPLEBEDP*, ::BCELJLLOAFK*>**)Il2CppClass::FromTypeDefinitionIndex(ANCOLLBKONL_TypeDefinitionIndex)->GetStaticField(0x43220);
	}
	static ::System::Action_2<::EHIMOBDMEDA*, ::NPMDJLIFFLE*>** StaticGet_AEECJMLGLCD()
	{
		return (::System::Action_2<::EHIMOBDMEDA*, ::NPMDJLIFFLE*>**)Il2CppClass::FromTypeDefinitionIndex(ANCOLLBKONL_TypeDefinitionIndex)->GetStaticField(0x43228);
	}
	static ::System::Action_2<::EHIMOBDMEDA*, ::FCJGEEGPFAC*>** StaticGet_JNONLEODDAC()
	{
		return (::System::Action_2<::EHIMOBDMEDA*, ::FCJGEEGPFAC*>**)Il2CppClass::FromTypeDefinitionIndex(ANCOLLBKONL_TypeDefinitionIndex)->GetStaticField(0x43230);
	}
	static ::System::Action_2<::EHIMOBDMEDA*, ::FCJGEEGPFAC*>** StaticGet_ENNAGPIGFBK()
	{
		return (::System::Action_2<::EHIMOBDMEDA*, ::FCJGEEGPFAC*>**)Il2CppClass::FromTypeDefinitionIndex(ANCOLLBKONL_TypeDefinitionIndex)->GetStaticField(0x43238);
	}
	static ::System::Boolean* StaticGet_HJECNFBBGLI()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ANCOLLBKONL_TypeDefinitionIndex)->GetStaticField(0x104E0);
	}
	static ::System::Boolean* StaticGet_IDIOPLPEBBM()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ANCOLLBKONL_TypeDefinitionIndex)->GetStaticField(0x104E1);
	}
	static ::System::Int32* StaticGet_KMJEFKLMPAJ()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ANCOLLBKONL_TypeDefinitionIndex)->GetStaticField(0x104E4);
	}
	static ::System::Int32* StaticGet_KJIPOEDEHJE()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ANCOLLBKONL_TypeDefinitionIndex)->GetStaticField(0x104E8);
	}
	::UnrealTypes::ManagedListJobWrapper_1<::UnrealTypes::TObjectHandle_1<::StateTreeCore::StateTree*>>* ICMCLPNIPFN; // 0x10
	::Nap::NapECS::EcsFilter* OEOHJDKPJIL; // 0x18
	::UnrealTypes::ManagedStructListJobWrapper_1<::StateTreeCore::StateTreeInstanceData>* JENFHIODNGC; // 0x20
	::UnrealTypes::ManagedListJobWrapper_1<::System::Object*>* FKBMIMDBIKK; // 0x28
	::System::Collections::Generic::List_1<::StateTreeCore::StateTree*>* PMNBNCIHJGM; // 0x30
	::System::Collections::Generic::Dictionary_2<::Foundation::AssetPath, ::PBHFEFHMCAC>* OHHGDHOHONO; // 0x38
	::UnrealTypes::ManagedListJobWrapper_1<::UnrealTypes::TObjectHandle_1<::StateTreeCore::StateTree*>>* DPAICKFPMAE; // 0x40
	::Nap::NapECS::EcsFilter* JBCMBFEBCGP; // 0x48
	::UnrealTypes::ManagedListJobWrapper_1<::UnrealTypes::TObjectHandle_1<::UnrealTypes::Object*>>* CAGGFMJJGKF; // 0x50
	::System::Boolean _MFEKCDMLCIJ_k__BackingField; // 0x58
	::System::Boolean HIPOIPLGCKD; // 0x59
	::System::Byte _padding0[0x2];
	::System::Int32 ONGEPJKMEAO; // 0x5C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANCOLLBKONL__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ANCOLLBKONL__CCTOR_OFFSET))();
	}

	::System::Void OnCreate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANCOLLBKONL_ONCREATE_OFFSET))(this);
	}

	::System::Void FOCIKFCHLDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANCOLLBKONL_FOCIKFCHLDN_OFFSET))(this);
	}

	::System::Void KEEAOKKEBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANCOLLBKONL_KEEAOKKEBJL_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANCOLLBKONL_DISPOSE_OFFSET))(this);
	}

	::System::Boolean FNIJLFNCNFA(::FKANMMNOICB GLOKBHBFPLB, ::Foundation::Unreal::FName IPJGJBFAGCC, ::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::FKANMMNOICB, ::Foundation::Unreal::FName, ::System::UInt32))((::PBYTE)hIl2Cpp + ANCOLLBKONL_FNIJLFNCNFA_OFFSET))(this, GLOKBHBFPLB, IPJGJBFAGCC, HNKPIJBBEMN);
	}

	::System::Boolean PNBBNNCGFFH(::FKANMMNOICB GLOKBHBFPLB, ::Foundation::Unreal::FName IPJGJBFAGCC, ::System::Byte& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::FKANMMNOICB, ::Foundation::Unreal::FName, ::System::Byte&))((::PBYTE)hIl2Cpp + ANCOLLBKONL_PNBBNNCGFFH_OFFSET))(this, GLOKBHBFPLB, IPJGJBFAGCC, HNKPIJBBEMN);
	}

	static ::System::Void HLPHLFONNHB(::EHIMOBDMEDA* HALHPNBOAIJ, ::FCJGEEGPFAC* FMMEGOLFPFF)
	{
		return ((::System::Void(*)(::EHIMOBDMEDA*, ::FCJGEEGPFAC*))((::PBYTE)hIl2Cpp + ANCOLLBKONL_HLPHLFONNHB_OFFSET))(HALHPNBOAIJ, FMMEGOLFPFF);
	}

	::System::Boolean HHMOEFHMCLE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANCOLLBKONL_HHMOEFHMCLE_OFFSET))(this);
	}

	::System::Boolean FNIJLFNCNFA_1(::FKANMMNOICB GLOKBHBFPLB, ::Foundation::Unreal::FName IPJGJBFAGCC, ::System::Double HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::FKANMMNOICB, ::Foundation::Unreal::FName, ::System::Double))((::PBYTE)hIl2Cpp + ANCOLLBKONL_FNIJLFNCNFA_1_OFFSET))(this, GLOKBHBFPLB, IPJGJBFAGCC, HNKPIJBBEMN);
	}

	::System::Boolean NAMNJLOFPLH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANCOLLBKONL_NAMNJLOFPLH_OFFSET))(this);
	}

	::System::Boolean PNBBNNCGFFH_1(::FKANMMNOICB GLOKBHBFPLB, ::Foundation::Unreal::FName IPJGJBFAGCC, ::Foundation::Unreal::FName& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::FKANMMNOICB, ::Foundation::Unreal::FName, ::Foundation::Unreal::FName&))((::PBYTE)hIl2Cpp + ANCOLLBKONL_PNBBNNCGFFH_1_OFFSET))(this, GLOKBHBFPLB, IPJGJBFAGCC, HNKPIJBBEMN);
	}

	::System::Void HMIFPDFBMDJ(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ANCOLLBKONL_HMIFPDFBMDJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean FNIJLFNCNFA_2(::FKANMMNOICB GLOKBHBFPLB, ::Foundation::Unreal::FName IPJGJBFAGCC, ::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::FKANMMNOICB, ::Foundation::Unreal::FName, ::System::Int32))((::PBYTE)hIl2Cpp + ANCOLLBKONL_FNIJLFNCNFA_2_OFFSET))(this, GLOKBHBFPLB, IPJGJBFAGCC, HNKPIJBBEMN);
	}

	::System::Boolean PNBBNNCGFFH_2(::FKANMMNOICB GLOKBHBFPLB, ::Foundation::Unreal::FName IPJGJBFAGCC, ::System::Boolean& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::FKANMMNOICB, ::Foundation::Unreal::FName, ::System::Boolean&))((::PBYTE)hIl2Cpp + ANCOLLBKONL_PNBBNNCGFFH_2_OFFSET))(this, GLOKBHBFPLB, IPJGJBFAGCC, HNKPIJBBEMN);
	}

	::System::Void HLCDBPCBDCD(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + ANCOLLBKONL_HLCDBPCBDCD_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Boolean OKOELAECHGD(::FKANMMNOICB GLOKBHBFPLB, ::Foundation::Unreal::FName IPJGJBFAGCC, ::UnrealTypes::Object* HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::FKANMMNOICB, ::Foundation::Unreal::FName, ::UnrealTypes::Object*))((::PBYTE)hIl2Cpp + ANCOLLBKONL_OKOELAECHGD_OFFSET))(this, GLOKBHBFPLB, IPJGJBFAGCC, HNKPIJBBEMN);
	}

	::System::Boolean FNIJLFNCNFA_3(::FKANMMNOICB GLOKBHBFPLB, ::Foundation::Unreal::FName IPJGJBFAGCC, ::System::UInt64 HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::FKANMMNOICB, ::Foundation::Unreal::FName, ::System::UInt64))((::PBYTE)hIl2Cpp + ANCOLLBKONL_FNIJLFNCNFA_3_OFFSET))(this, GLOKBHBFPLB, IPJGJBFAGCC, HNKPIJBBEMN);
	}

	::System::Void CJFLGMLOMLK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANCOLLBKONL_CJFLGMLOMLK_OFFSET))(this);
	}

	static ::System::Void EJEENGBNBEM(::EHIMOBDMEDA* HALHPNBOAIJ, ::NPMDJLIFFLE* OFBIHBJCLGD)
	{
		return ((::System::Void(*)(::EHIMOBDMEDA*, ::NPMDJLIFFLE*))((::PBYTE)hIl2Cpp + ANCOLLBKONL_EJEENGBNBEM_OFFSET))(HALHPNBOAIJ, OFBIHBJCLGD);
	}

	::System::Void PCIMBGOOGDM(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ANCOLLBKONL_PCIMBGOOGDM_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Boolean PNBBNNCGFFH_3(::FKANMMNOICB GLOKBHBFPLB, ::Foundation::Unreal::FName IPJGJBFAGCC, ::System::Int64& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::FKANMMNOICB, ::Foundation::Unreal::FName, ::System::Int64&))((::PBYTE)hIl2Cpp + ANCOLLBKONL_PNBBNNCGFFH_3_OFFSET))(this, GLOKBHBFPLB, IPJGJBFAGCC, HNKPIJBBEMN);
	}

	::PBHFEFHMCAC EPGHNLNAGFI(::Foundation::AssetPath GFHIGMFALEB)
	{
		return ((::PBHFEFHMCAC(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + ANCOLLBKONL_EPGHNLNAGFI_OFFSET))(this, GFHIGMFALEB);
	}

	::System::Boolean PNBBNNCGFFH_4(::FKANMMNOICB GLOKBHBFPLB, ::Foundation::Unreal::FName IPJGJBFAGCC, ::System::UInt64& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::FKANMMNOICB, ::Foundation::Unreal::FName, ::System::UInt64&))((::PBYTE)hIl2Cpp + ANCOLLBKONL_PNBBNNCGFFH_4_OFFSET))(this, GLOKBHBFPLB, IPJGJBFAGCC, HNKPIJBBEMN);
	}

	::System::Boolean FNIJLFNCNFA_4(::FKANMMNOICB GLOKBHBFPLB, ::Foundation::Unreal::FName IPJGJBFAGCC, ::System::Single HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::FKANMMNOICB, ::Foundation::Unreal::FName, ::System::Single))((::PBYTE)hIl2Cpp + ANCOLLBKONL_FNIJLFNCNFA_4_OFFSET))(this, GLOKBHBFPLB, IPJGJBFAGCC, HNKPIJBBEMN);
	}

	::System::Boolean FNIJLFNCNFA_5(::FKANMMNOICB GLOKBHBFPLB, ::Foundation::Unreal::FName IPJGJBFAGCC, ::System::Int64 HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::FKANMMNOICB, ::Foundation::Unreal::FName, ::System::Int64))((::PBYTE)hIl2Cpp + ANCOLLBKONL_FNIJLFNCNFA_5_OFFSET))(this, GLOKBHBFPLB, IPJGJBFAGCC, HNKPIJBBEMN);
	}

	::System::Void KNCKIIOBMCP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANCOLLBKONL_KNCKIIOBMCP_OFFSET))(this);
	}

	static ::System::Void MLEPLMLPCKE(::EHIMOBDMEDA* HALHPNBOAIJ, ::FCJGEEGPFAC* FMMEGOLFPFF)
	{
		return ((::System::Void(*)(::EHIMOBDMEDA*, ::FCJGEEGPFAC*))((::PBYTE)hIl2Cpp + ANCOLLBKONL_MLEPLMLPCKE_OFFSET))(HALHPNBOAIJ, FMMEGOLFPFF);
	}

	::System::Boolean PNBBNNCGFFH_5(::FKANMMNOICB GLOKBHBFPLB, ::Foundation::Unreal::FName IPJGJBFAGCC, ::System::UInt32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::FKANMMNOICB, ::Foundation::Unreal::FName, ::System::UInt32&))((::PBYTE)hIl2Cpp + ANCOLLBKONL_PNBBNNCGFFH_5_OFFSET))(this, GLOKBHBFPLB, IPJGJBFAGCC, HNKPIJBBEMN);
	}

	::FKANMMNOICB MIPGODOAIPI(::Foundation::AssetPath GFHIGMFALEB, ::UnrealTypes::Object* DKCKJFKAOMI, ::System::Int32 OCOFJOJCFCM)
	{
		return ((::FKANMMNOICB(*)(::PVOID, ::Foundation::AssetPath, ::UnrealTypes::Object*, ::System::Int32))((::PBYTE)hIl2Cpp + ANCOLLBKONL_MIPGODOAIPI_OFFSET))(this, GFHIGMFALEB, DKCKJFKAOMI, OCOFJOJCFCM);
	}

	::System::Boolean PNBBNNCGFFH_6(::FKANMMNOICB GLOKBHBFPLB, ::Foundation::Unreal::FName IPJGJBFAGCC, ::System::Double& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::FKANMMNOICB, ::Foundation::Unreal::FName, ::System::Double&))((::PBYTE)hIl2Cpp + ANCOLLBKONL_PNBBNNCGFFH_6_OFFSET))(this, GLOKBHBFPLB, IPJGJBFAGCC, HNKPIJBBEMN);
	}

	::System::Void PPLBDPGNNCO(::FKANMMNOICB GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::FKANMMNOICB))((::PBYTE)hIl2Cpp + ANCOLLBKONL_PPLBDPGNNCO_OFFSET))(this, GLOKBHBFPLB);
	}

	::System::Boolean PNBBNNCGFFH_7(::FKANMMNOICB GLOKBHBFPLB, ::Foundation::Unreal::FName IPJGJBFAGCC, ::System::Single& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::FKANMMNOICB, ::Foundation::Unreal::FName, ::System::Single&))((::PBYTE)hIl2Cpp + ANCOLLBKONL_PNBBNNCGFFH_7_OFFSET))(this, GLOKBHBFPLB, IPJGJBFAGCC, HNKPIJBBEMN);
	}

	::System::Boolean PNBBNNCGFFH_8(::FKANMMNOICB GLOKBHBFPLB, ::Foundation::Unreal::FName IPJGJBFAGCC, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::FKANMMNOICB, ::Foundation::Unreal::FName, ::System::Int32&))((::PBYTE)hIl2Cpp + ANCOLLBKONL_PNBBNNCGFFH_8_OFFSET))(this, GLOKBHBFPLB, IPJGJBFAGCC, HNKPIJBBEMN);
	}

	::System::Boolean FNIJLFNCNFA_6(::FKANMMNOICB GLOKBHBFPLB, ::Foundation::Unreal::FName IPJGJBFAGCC, ::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::FKANMMNOICB, ::Foundation::Unreal::FName, ::System::Boolean))((::PBYTE)hIl2Cpp + ANCOLLBKONL_FNIJLFNCNFA_6_OFFSET))(this, GLOKBHBFPLB, IPJGJBFAGCC, HNKPIJBBEMN);
	}

	::System::Boolean LGHGNNMCIBD(::FKANMMNOICB GLOKBHBFPLB)
	{
		return ((::System::Boolean(*)(::PVOID, ::FKANMMNOICB))((::PBYTE)hIl2Cpp + ANCOLLBKONL_LGHGNNMCIBD_OFFSET))(this, GLOKBHBFPLB);
	}

	static ::System::Boolean MCLDGDKDMIE(::System::UInt32 JDJHONKJOHM)
	{
		return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + ANCOLLBKONL_MCLDGDKDMIE_OFFSET))(JDJHONKJOHM);
	}

	::System::Void AOJOCNLCJKE(::FKANMMNOICB GLOKBHBFPLB, ::Foundation::Unreal::FGameplayTag LAADEAKHCCM)
	{
		return ((::System::Void(*)(::PVOID, ::FKANMMNOICB, ::Foundation::Unreal::FGameplayTag))((::PBYTE)hIl2Cpp + ANCOLLBKONL_AOJOCNLCJKE_OFFSET))(this, GLOKBHBFPLB, LAADEAKHCCM);
	}

	::System::Boolean FNIJLFNCNFA_7(::FKANMMNOICB GLOKBHBFPLB, ::Foundation::Unreal::FName IPJGJBFAGCC, ::System::Byte HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::FKANMMNOICB, ::Foundation::Unreal::FName, ::System::Byte))((::PBYTE)hIl2Cpp + ANCOLLBKONL_FNIJLFNCNFA_7_OFFSET))(this, GLOKBHBFPLB, IPJGJBFAGCC, HNKPIJBBEMN);
	}

	::System::Boolean FNIJLFNCNFA_8(::FKANMMNOICB GLOKBHBFPLB, ::Foundation::Unreal::FName IPJGJBFAGCC, ::Foundation::Unreal::FName HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::FKANMMNOICB, ::Foundation::Unreal::FName, ::Foundation::Unreal::FName))((::PBYTE)hIl2Cpp + ANCOLLBKONL_FNIJLFNCNFA_8_OFFSET))(this, GLOKBHBFPLB, IPJGJBFAGCC, HNKPIJBBEMN);
	}

	static ::System::Void FNKJCODBPFI(::EHIMOBDMEDA* HALHPNBOAIJ, ::MFGAHCEBGLE* KDAMAOAMDHC, ::NPMDJLIFFLE* OFBIHBJCLGD, ::HHNMCKBIJAE* MFIFOOLBMEB, ::DKDEPLEBEDP* MJBGFEIAHBP, ::BCELJLLOAFK* GNPDKAFNPPC)
	{
		return ((::System::Void(*)(::EHIMOBDMEDA*, ::MFGAHCEBGLE*, ::NPMDJLIFFLE*, ::HHNMCKBIJAE*, ::DKDEPLEBEDP*, ::BCELJLLOAFK*))((::PBYTE)hIl2Cpp + ANCOLLBKONL_FNKJCODBPFI_OFFSET))(HALHPNBOAIJ, KDAMAOAMDHC, OFBIHBJCLGD, MFIFOOLBMEB, MJBGFEIAHBP, GNPDKAFNPPC);
	}
};
