#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/AreaIDTag.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/AbyssS2_GenAreaConfigItem.h"
#include "unitysdk/MoleMole/AbyssS2_GenConfigMeta.h"
#include "unitysdk/MoleMole/AbyssS2_RuntimenConfigMeta.h"

namespace MoleMole { class AbyssS2_IRNG; }
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GDHGEDGDNCI_AFDADFCAFEA_OFFSET UNITYSDK_OFFSET(0x1682F5F0)
#define GDHGEDGDNCI_CALOAKLHPGP_OFFSET UNITYSDK_OFFSET(0x16830080)
#define GDHGEDGDNCI_CMCFEPGJCOG_OFFSET UNITYSDK_OFFSET(0x16830220)
#define GDHGEDGDNCI_DPCNNOPLKBE_OFFSET UNITYSDK_OFFSET(0x168315D0)
#define GDHGEDGDNCI_ECMKNONNOJC_OFFSET UNITYSDK_OFFSET(0x1682F310)
#define GDHGEDGDNCI_EPMMJPEJBGH_OFFSET UNITYSDK_OFFSET(0x16830DD0)
#define GDHGEDGDNCI_FDKDGDLNOKP_OFFSET UNITYSDK_OFFSET(0x1682FAA0)
#define GDHGEDGDNCI_GDGOOGNGIAH_OFFSET UNITYSDK_OFFSET(0x16830110)
#define GDHGEDGDNCI_HABOIOGEMNH_OFFSET UNITYSDK_OFFSET(0x1682F5B0)
#define GDHGEDGDNCI_HEHOOCFMGPG_OFFSET UNITYSDK_OFFSET(0x16831DC0)
#define GDHGEDGDNCI_HLBIKBGFBBI_OFFSET UNITYSDK_OFFSET(0x1682F3A0)
#define GDHGEDGDNCI_HOGEKKEMDPI_OFFSET UNITYSDK_OFFSET(0x16832530)
#define GDHGEDGDNCI_IFBGMIBJJAG_OFFSET UNITYSDK_OFFSET(0x16832030)
#define GDHGEDGDNCI_ILHAKHKHAKF_OFFSET UNITYSDK_OFFSET(0x168323B0)
#define GDHGEDGDNCI_JHPMBAHDBMC_1_OFFSET UNITYSDK_OFFSET(0x168306D0)
#define GDHGEDGDNCI_JHPMBAHDBMC_OFFSET UNITYSDK_OFFSET(0x1682F010)
#define GDHGEDGDNCI_KAMJLLIIBDB_OFFSET UNITYSDK_OFFSET(0x16831D80)
#define GDHGEDGDNCI_MBHCAKFPCHP_OFFSET UNITYSDK_OFFSET(0x168300D0)
#define GDHGEDGDNCI_MJMNACJDPBL_OFFSET UNITYSDK_OFFSET(0x16831A80)
#define GDHGEDGDNCI_NPJCAGOECMP_OFFSET UNITYSDK_OFFSET(0x168309C0)
#define GDHGEDGDNCI_PFAFBHMJCOC_1_OFFSET UNITYSDK_OFFSET(0x16830950)
#define GDHGEDGDNCI_PFAFBHMJCOC_OFFSET UNITYSDK_OFFSET(0x1682F540)
#define GDHGEDGDNCI_PNEBFELEIOK_1_OFFSET UNITYSDK_OFFSET(0x16830D40)
#define GDHGEDGDNCI_PNEBFELEIOK_OFFSET UNITYSDK_OFFSET(0x1682F280)
#define GDHGEDGDNCI__CCTOR_OFFSET UNITYSDK_OFFSET(0x1682EF10)

inline static constexpr unsigned int GDHGEDGDNCI_TypeDefinitionIndex = 83896;

class GDHGEDGDNCI : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Char>** StaticGet_CDFDCMGGHJJ()
	{
		return (::Il2CppArray<::System::Char>**)Il2CppClass::FromTypeDefinitionIndex(GDHGEDGDNCI_TypeDefinitionIndex)->GetStaticField(0x48920);
	}
	static ::Il2CppArray<::System::Char>** StaticGet_OGDHELELMPI()
	{
		return (::Il2CppArray<::System::Char>**)Il2CppClass::FromTypeDefinitionIndex(GDHGEDGDNCI_TypeDefinitionIndex)->GetStaticField(0x48928);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GDHGEDGDNCI__CCTOR_OFFSET))();
	}

	static ::System::Collections::Generic::List_1<::System::Object*>* JHPMBAHDBMC(::System::String* KOEKJDOPJEL, ::System::Collections::Generic::List_1<::System::Object*>* IGIMENAAABB)
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::System::String*, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + GDHGEDGDNCI_JHPMBAHDBMC_OFFSET))(KOEKJDOPJEL, IGIMENAAABB);
	}

	static ::System::Void PNEBFELEIOK(::System::Int32 NICFJKOIEGK, ::MoleMole::AbyssS2_RuntimenConfigMeta BLHAEBBHLED, ::System::Int32& MAICBCLEJJL, ::System::Int32& FGMKBHDGAJM)
	{
		return ((::System::Void(*)(::System::Int32, ::MoleMole::AbyssS2_RuntimenConfigMeta, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + GDHGEDGDNCI_PNEBFELEIOK_OFFSET))(NICFJKOIEGK, BLHAEBBHLED, MAICBCLEJJL, FGMKBHDGAJM);
	}

	static ::System::Void ECMKNONNOJC(::System::String* DLJMODDIHLD)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + GDHGEDGDNCI_ECMKNONNOJC_OFFSET))(DLJMODDIHLD);
	}

	static ::System::Collections::Generic::List_1<::System::Int32>* HLBIKBGFBBI(::System::String* KOEKJDOPJEL, ::System::Collections::Generic::List_1<::System::Int32>* IGIMENAAABB)
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::System::String*, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + GDHGEDGDNCI_HLBIKBGFBBI_OFFSET))(KOEKJDOPJEL, IGIMENAAABB);
	}

	static ::System::Int32 PFAFBHMJCOC(::System::Int32 MAICBCLEJJL, ::System::Int32 FGMKBHDGAJM, ::MoleMole::AbyssS2_RuntimenConfigMeta BLHAEBBHLED)
	{
		return ((::System::Int32(*)(::System::Int32, ::System::Int32, ::MoleMole::AbyssS2_RuntimenConfigMeta))((::PBYTE)hIl2Cpp + GDHGEDGDNCI_PFAFBHMJCOC_OFFSET))(MAICBCLEJJL, FGMKBHDGAJM, BLHAEBBHLED);
	}

	static ::System::Void HABOIOGEMNH()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GDHGEDGDNCI_HABOIOGEMNH_OFFSET))();
	}

	static ::System::Void AFDADFCAFEA()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GDHGEDGDNCI_AFDADFCAFEA_OFFSET))();
	}

	static ::System::Void FDKDGDLNOKP(::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*& FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*&))((::PBYTE)hIl2Cpp + GDHGEDGDNCI_FDKDGDLNOKP_OFFSET))(FEJGHKDKIIL);
	}

	static ::MoleMole::FlowCanvas::Nodes::AreaIDTag CALOAKLHPGP(::System::UInt32 GDNBCIDDGGF)
	{
		return ((::MoleMole::FlowCanvas::Nodes::AreaIDTag(*)(::System::UInt32))((::PBYTE)hIl2Cpp + GDHGEDGDNCI_CALOAKLHPGP_OFFSET))(GDNBCIDDGGF);
	}

	static ::System::Void MBHCAKFPCHP(::System::String* DIPAMCOIFKL)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + GDHGEDGDNCI_MBHCAKFPCHP_OFFSET))(DIPAMCOIFKL);
	}

	static ::System::Collections::Generic::List_1<::System::Int32>* GDGOOGNGIAH(::System::Collections::Generic::List_1<::System::Int32>* HEDNFMFNPCA, ::MoleMole::AbyssS2_GenConfigMeta BLHAEBBHLED)
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::System::Collections::Generic::List_1<::System::Int32>*, ::MoleMole::AbyssS2_GenConfigMeta))((::PBYTE)hIl2Cpp + GDHGEDGDNCI_GDGOOGNGIAH_OFFSET))(HEDNFMFNPCA, BLHAEBBHLED);
	}

	static ::System::Void CMCFEPGJCOG(::System::Int32 DPABIPDLJHI)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + GDHGEDGDNCI_CMCFEPGJCOG_OFFSET))(DPABIPDLJHI);
	}

	static ::System::Collections::Generic::List_1<::System::Object*>* JHPMBAHDBMC_1(::System::String* KOEKJDOPJEL, ::System::Collections::Generic::List_1<::System::Object*>* IGIMENAAABB, ::System::Boolean KCIDELDIPJP)
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::System::String*, ::System::Collections::Generic::List_1<::System::Object*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + GDHGEDGDNCI_JHPMBAHDBMC_1_OFFSET))(KOEKJDOPJEL, IGIMENAAABB, KCIDELDIPJP);
	}

	static ::System::Int32 PFAFBHMJCOC_1(::System::Int32 MAICBCLEJJL, ::System::Int32 FGMKBHDGAJM, ::MoleMole::AbyssS2_GenConfigMeta BLHAEBBHLED)
	{
		return ((::System::Int32(*)(::System::Int32, ::System::Int32, ::MoleMole::AbyssS2_GenConfigMeta))((::PBYTE)hIl2Cpp + GDHGEDGDNCI_PFAFBHMJCOC_1_OFFSET))(MAICBCLEJJL, FGMKBHDGAJM, BLHAEBBHLED);
	}

	static ::System::Void NPJCAGOECMP(::System::Int32 NICFJKOIEGK, ::MoleMole::AbyssS2_GenConfigMeta BLHAEBBHLED, ::System::Collections::Generic::List_1<::System::Int32>* IGIMENAAABB)
	{
		return ((::System::Void(*)(::System::Int32, ::MoleMole::AbyssS2_GenConfigMeta, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + GDHGEDGDNCI_NPJCAGOECMP_OFFSET))(NICFJKOIEGK, BLHAEBBHLED, IGIMENAAABB);
	}

	static ::System::Void EPMMJPEJBGH()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GDHGEDGDNCI_EPMMJPEJBGH_OFFSET))();
	}

	static ::System::Void DPCNNOPLKBE()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GDHGEDGDNCI_DPCNNOPLKBE_OFFSET))();
	}

	static ::MoleMole::AbyssS2_GenAreaConfigItem MJMNACJDPBL(::MoleMole::AbyssS2_IRNG* DPAMDDBLDCC, ::System::Collections::Generic::List_1<::System::Object*>* NNLNJIFEJFN)
	{
		return ((::MoleMole::AbyssS2_GenAreaConfigItem(*)(::MoleMole::AbyssS2_IRNG*, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + GDHGEDGDNCI_MJMNACJDPBL_OFFSET))(DPAMDDBLDCC, NNLNJIFEJFN);
	}

	static ::System::Void KAMJLLIIBDB(::System::String* DIPAMCOIFKL)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + GDHGEDGDNCI_KAMJLLIIBDB_OFFSET))(DIPAMCOIFKL);
	}

	static ::System::Void HEHOOCFMGPG()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GDHGEDGDNCI_HEHOOCFMGPG_OFFSET))();
	}

	static ::System::Void IFBGMIBJJAG()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GDHGEDGDNCI_IFBGMIBJJAG_OFFSET))();
	}

	static ::System::Void ILHAKHKHAKF()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GDHGEDGDNCI_ILHAKHKHAKF_OFFSET))();
	}

	static ::System::Void PNEBFELEIOK_1(::System::Int32 NICFJKOIEGK, ::MoleMole::AbyssS2_GenConfigMeta BLHAEBBHLED, ::System::Int32& MAICBCLEJJL, ::System::Int32& FGMKBHDGAJM)
	{
		return ((::System::Void(*)(::System::Int32, ::MoleMole::AbyssS2_GenConfigMeta, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + GDHGEDGDNCI_PNEBFELEIOK_1_OFFSET))(NICFJKOIEGK, BLHAEBBHLED, MAICBCLEJJL, FGMKBHDGAJM);
	}

	static ::System::Void HOGEKKEMDPI(::System::String* DIPAMCOIFKL)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + GDHGEDGDNCI_HOGEKKEMDPI_OFFSET))(DIPAMCOIFKL);
	}
};
