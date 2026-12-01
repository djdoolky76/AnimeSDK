#pragma once
#include "unitysdk/unitysdk.h"

class DKDEPLEBEDP;
namespace MoleMole { class DynamicBoneGroup; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NMKDPLIKMHO_AJCPFIMAPGI_OFFSET UNITYSDK_OFFSET(0x1702E1E0)
#define NMKDPLIKMHO_CBKLCIHLEOA_OFFSET UNITYSDK_OFFSET(0x1702CFC0)
#define NMKDPLIKMHO_CIPPMLEBDFO_OFFSET UNITYSDK_OFFSET(0x1702DFF0)
#define NMKDPLIKMHO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1702C760)
#define NMKDPLIKMHO_EACDDHMDCII_OFFSET UNITYSDK_OFFSET(0x1702E370)
#define NMKDPLIKMHO_GJCLFMBKPDK_OFFSET UNITYSDK_OFFSET(0x1702D7D0)
#define NMKDPLIKMHO_HCDCMBKDLNE_OFFSET UNITYSDK_OFFSET(0x1702DA30)
#define NMKDPLIKMHO_HOIEMEPBCLH_OFFSET UNITYSDK_OFFSET(0x1702DD40)
#define NMKDPLIKMHO_IBMIPGJDOBI_OFFSET UNITYSDK_OFFSET(0x1702D2C0)
#define NMKDPLIKMHO_KIMEMCNJBKJ_OFFSET UNITYSDK_OFFSET(0x1702D720)
#define NMKDPLIKMHO_KJOIPIHHGDL_OFFSET UNITYSDK_OFFSET(0x1702D4F0)
#define NMKDPLIKMHO_KNBNCHAIAJF_OFFSET UNITYSDK_OFFSET(0x1702CB70)
#define NMKDPLIKMHO_NANGHJALLBN_OFFSET UNITYSDK_OFFSET(0x1702E1D0)
#define NMKDPLIKMHO_NBMOKMPAIFN_OFFSET UNITYSDK_OFFSET(0x1702D090)
#define NMKDPLIKMHO_OFABFOCLFOI_OFFSET UNITYSDK_OFFSET(0x1702DD50)
#define NMKDPLIKMHO_ONCREATE_OFFSET UNITYSDK_OFFSET(0x1702C7A0)
#define NMKDPLIKMHO_PIFGGLIGBDL_OFFSET UNITYSDK_OFFSET(0x1702DD20)
#define NMKDPLIKMHO_PMJDDMNHPMM_OFFSET UNITYSDK_OFFSET(0x1702C9B0)
#define NMKDPLIKMHO_PPFLLCKPEKH_OFFSET UNITYSDK_OFFSET(0x1702DBD0)
#define NMKDPLIKMHO_UPDATE_OFFSET UNITYSDK_OFFSET(0x1702C7E0)
#define NMKDPLIKMHO__CCTOR_OFFSET UNITYSDK_OFFSET(0x1702CFB0)
#define NMKDPLIKMHO__CTOR_OFFSET UNITYSDK_OFFSET(0x1702CED0)

inline static constexpr unsigned int NMKDPLIKMHO_TypeDefinitionIndex = 39769;

class NMKDPLIKMHO
{
public:
	static ::System::Boolean* StaticGet_KHDIMDIFLJA()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NMKDPLIKMHO_TypeDefinitionIndex)->GetStaticField(0x10290);
	}
	::System::Collections::Generic::List_1<::MoleMole::DynamicBoneGroup*>* MPJMDHGADJK; // 0x10
	::System::Collections::Generic::List_1<::DKDEPLEBEDP*>* JCHPFDPAACO; // 0x18
	::System::UInt32 MJOKDGDGAJM; // 0x20
	::System::Single OIAMFPINDKM; // 0x24
	::System::Boolean JMOCMEBAPCG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMKDPLIKMHO__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NMKDPLIKMHO__CCTOR_OFFSET))();
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMKDPLIKMHO_DISPOSE_OFFSET))(this);
	}

	::System::Void OnCreate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMKDPLIKMHO_ONCREATE_OFFSET))(this);
	}

	::System::Void Update(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NMKDPLIKMHO_UPDATE_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void PMJDDMNHPMM(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NMKDPLIKMHO_PMJDDMNHPMM_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void CBKLCIHLEOA(::MoleMole::DynamicBoneGroup* JCACBMCIHFB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::DynamicBoneGroup*))((::PBYTE)hIl2Cpp + NMKDPLIKMHO_CBKLCIHLEOA_OFFSET))(this, JCACBMCIHFB);
	}

	::System::Void NBMOKMPAIFN(::DKDEPLEBEDP* MJBGFEIAHBP)
	{
		return ((::System::Void(*)(::PVOID, ::DKDEPLEBEDP*))((::PBYTE)hIl2Cpp + NMKDPLIKMHO_NBMOKMPAIFN_OFFSET))(this, MJBGFEIAHBP);
	}

	::System::Void KJOIPIHHGDL(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NMKDPLIKMHO_KJOIPIHHGDL_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void KIMEMCNJBKJ(::MoleMole::DynamicBoneGroup* JCACBMCIHFB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::DynamicBoneGroup*))((::PBYTE)hIl2Cpp + NMKDPLIKMHO_KIMEMCNJBKJ_OFFSET))(this, JCACBMCIHFB);
	}

	::System::Void GJCLFMBKPDK(::System::Single KNBIGKCEGJH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NMKDPLIKMHO_GJCLFMBKPDK_OFFSET))(this, KNBIGKCEGJH);
	}

	::System::Void HCDCMBKDLNE(::System::Single CPNJFAKEECM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NMKDPLIKMHO_HCDCMBKDLNE_OFFSET))(this, CPNJFAKEECM);
	}

	::System::Void PPFLLCKPEKH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMKDPLIKMHO_PPFLLCKPEKH_OFFSET))(this);
	}

	::System::Void IBMIPGJDOBI(::System::Boolean EPMOLJEIDFE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NMKDPLIKMHO_IBMIPGJDOBI_OFFSET))(this, EPMOLJEIDFE);
	}

	::System::Int32 PIFGGLIGBDL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NMKDPLIKMHO_PIFGGLIGBDL_OFFSET))(this);
	}

	::System::Single HOIEMEPBCLH()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NMKDPLIKMHO_HOIEMEPBCLH_OFFSET))(this);
	}

	::System::Void OFABFOCLFOI(::System::Boolean FDKGCPODHIP, ::System::Single KNBIGKCEGJH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + NMKDPLIKMHO_OFABFOCLFOI_OFFSET))(this, FDKGCPODHIP, KNBIGKCEGJH);
	}

	::System::Void CIPPMLEBDFO(::DKDEPLEBEDP* MJBGFEIAHBP)
	{
		return ((::System::Void(*)(::PVOID, ::DKDEPLEBEDP*))((::PBYTE)hIl2Cpp + NMKDPLIKMHO_CIPPMLEBDFO_OFFSET))(this, MJBGFEIAHBP);
	}

	::System::Boolean NANGHJALLBN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NMKDPLIKMHO_NANGHJALLBN_OFFSET))(this);
	}

	::System::Void KNBNCHAIAJF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMKDPLIKMHO_KNBNCHAIAJF_OFFSET))(this);
	}

	::System::Void AJCPFIMAPGI(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NMKDPLIKMHO_AJCPFIMAPGI_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void EACDDHMDCII(::MoleMole::DynamicBoneGroup* MONFCFIJACA, ::MoleMole::DynamicBoneGroup* IJBPOGANFKA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::DynamicBoneGroup*, ::MoleMole::DynamicBoneGroup*))((::PBYTE)hIl2Cpp + NMKDPLIKMHO_EACDDHMDCII_OFFSET))(this, MONFCFIJACA, IJBPOGANFKA);
	}
};
