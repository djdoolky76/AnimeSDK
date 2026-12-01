#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ELocalPlayType.h"
#include "unitysdk/MoleMole/ESystemSettingType.h"
#include "unitysdk/NKMHJFMPJDO.h"

class CLGFGLFGNBE;
class DKAODOONMCI;
class DLEMBIHAHKC;
class MDMFAABFJDO;
namespace MoleMole { class UIBaseController; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define AAAILECFMPD_ACGLLMKKDAM_OFFSET UNITYSDK_OFFSET(0x1468D460)
#define AAAILECFMPD_AMOINDGICLJ_OFFSET UNITYSDK_OFFSET(0x1468D3D0)
#define AAAILECFMPD_ANLBPGPHJNG_OFFSET UNITYSDK_OFFSET(0x1468CF70)
#define AAAILECFMPD_BBAANFJMAHB_OFFSET UNITYSDK_OFFSET(0x1468D270)
#define AAAILECFMPD_BFAILCNLACA_OFFSET UNITYSDK_OFFSET(0x1468D130)
#define AAAILECFMPD_BGODONFHNAM_OFFSET UNITYSDK_OFFSET(0x1468CF20)
#define AAAILECFMPD_BMDFOJCCGNN_OFFSET UNITYSDK_OFFSET(0x1468C270)
#define AAAILECFMPD_CHDLAGFKHJD_OFFSET UNITYSDK_OFFSET(0x1468D1E0)
#define AAAILECFMPD_FDGLJPJJIPP_OFFSET UNITYSDK_OFFSET(0x1468D070)
#define AAAILECFMPD_GEBNOABGIAI_OFFSET UNITYSDK_OFFSET(0x1468D280)
#define AAAILECFMPD_HGPCGMJOBJB_OFFSET UNITYSDK_OFFSET(0x1468C330)
#define AAAILECFMPD_HGPCKPKAIHB_OFFSET UNITYSDK_OFFSET(0x1468CBB0)
#define AAAILECFMPD_IFFAJMGNPCD_OFFSET UNITYSDK_OFFSET(0x1468D340)
#define AAAILECFMPD_IFNBCKCEMPE_OFFSET UNITYSDK_OFFSET(0x1468C110)
#define AAAILECFMPD_IKCPPHDACOL_OFFSET UNITYSDK_OFFSET(0x1468CA80)
#define AAAILECFMPD_JMKABNMFHLJ_OFFSET UNITYSDK_OFFSET(0x1468CEB0)
#define AAAILECFMPD_LDBLDJCHKOH_OFFSET UNITYSDK_OFFSET(0x1468D330)
#define AAAILECFMPD_LGNIFEHDDNK_OFFSET UNITYSDK_OFFSET(0x1468D290)
#define AAAILECFMPD_LHJLIPBFLFM_OFFSET UNITYSDK_OFFSET(0x1468C120)
#define AAAILECFMPD_LIFMAOMEBDD_OFFSET UNITYSDK_OFFSET(0x1468CD60)
#define AAAILECFMPD_MEONLFEFHOF_OFFSET UNITYSDK_OFFSET(0x1468D1D0)
#define AAAILECFMPD_MOMGPGAOPJF_OFFSET UNITYSDK_OFFSET(0x1468C720)
#define AAAILECFMPD_NDAKIMLFMEC_OFFSET UNITYSDK_OFFSET(0x1468D530)
#define AAAILECFMPD_NENPPMHLCNJ_OFFSET UNITYSDK_OFFSET(0x1468CE60)
#define AAAILECFMPD_NGFIIJLCJNK_OFFSET UNITYSDK_OFFSET(0x1468C1B0)
#define AAAILECFMPD_NKOMHABGPDL_OFFSET UNITYSDK_OFFSET(0x1468C100)
#define AAAILECFMPD_OEIMEALDGHD_OFFSET UNITYSDK_OFFSET(0x1468D1C0)
#define AAAILECFMPD_OHEDKJCNAMO_OFFSET UNITYSDK_OFFSET(0x1468CE10)
#define AAAILECFMPD_PFPGHHALNJE_OFFSET UNITYSDK_OFFSET(0x1468CFC0)
#define AAAILECFMPD__CTOR_OFFSET UNITYSDK_OFFSET(0x1468D010)

inline static constexpr unsigned int AAAILECFMPD_TypeDefinitionIndex = 70043;

class AAAILECFMPD : public ::NKMHJFMPJDO
{
public:
	::CLGFGLFGNBE* _HPPDDCJGHMP_k__BackingField; // 0x300
	::MoleMole::ELocalPlayType _PBMGGMDDDDH_k__BackingField; // 0x308

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAAILECFMPD__CTOR_OFFSET))(this);
	}

	::CLGFGLFGNBE* NKOMHABGPDL()
	{
		return ((::CLGFGLFGNBE*(*)(::PVOID))((::PBYTE)hIl2Cpp + AAAILECFMPD_NKOMHABGPDL_OFFSET))(this);
	}

	::MoleMole::ELocalPlayType IFNBCKCEMPE()
	{
		return ((::MoleMole::ELocalPlayType(*)(::PVOID))((::PBYTE)hIl2Cpp + AAAILECFMPD_IFNBCKCEMPE_OFFSET))(this);
	}

	::System::Boolean LHJLIPBFLFM(::MoleMole::ESystemSettingType OPELFPGAEOE, ::System::Boolean& FEJGHKDKIIL)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::ESystemSettingType, ::System::Boolean&))((::PBYTE)hIl2Cpp + AAAILECFMPD_LHJLIPBFLFM_OFFSET))(this, OPELFPGAEOE, FEJGHKDKIIL);
	}

	::System::Boolean NGFIIJLCJNK(::UnityEngine::Transform* IHLDAGIKMKN, ::MoleMole::UIBaseController* JLHCCPGACLD, ::MoleMole::UIBaseController*& DCFGPKLKLCF)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Transform*, ::MoleMole::UIBaseController*, ::MoleMole::UIBaseController*&))((::PBYTE)hIl2Cpp + AAAILECFMPD_NGFIIJLCJNK_OFFSET))(this, IHLDAGIKMKN, JLHCCPGACLD, DCFGPKLKLCF);
	}

	::MoleMole::UIBaseController* BMDFOJCCGNN(::MoleMole::UIBaseController* JLHCCPGACLD, ::UnityEngine::Transform* IHLDAGIKMKN)
	{
		return ((::MoleMole::UIBaseController*(*)(::PVOID, ::MoleMole::UIBaseController*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + AAAILECFMPD_BMDFOJCCGNN_OFFSET))(this, JLHCCPGACLD, IHLDAGIKMKN);
	}

	::System::Void HGPCGMJOBJB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAAILECFMPD_HGPCGMJOBJB_OFFSET))(this);
	}

	::System::Boolean MOMGPGAOPJF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AAAILECFMPD_MOMGPGAOPJF_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* IKCPPHDACOL()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AAAILECFMPD_IKCPPHDACOL_OFFSET))(this);
	}

	::System::Void HGPCKPKAIHB(::DLEMBIHAHKC* EHHHIGJJOLK)
	{
		return ((::System::Void(*)(::PVOID, ::DLEMBIHAHKC*))((::PBYTE)hIl2Cpp + AAAILECFMPD_HGPCKPKAIHB_OFFSET))(this, EHHHIGJJOLK);
	}

	::System::Void LIFMAOMEBDD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAAILECFMPD_LIFMAOMEBDD_OFFSET))(this);
	}

	::System::Void OHEDKJCNAMO(::MDMFAABFJDO* OCJPKDGEDCC)
	{
		return ((::System::Void(*)(::PVOID, ::MDMFAABFJDO*))((::PBYTE)hIl2Cpp + AAAILECFMPD_OHEDKJCNAMO_OFFSET))(this, OCJPKDGEDCC);
	}

	::System::Void NENPPMHLCNJ(::DKAODOONMCI* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::DKAODOONMCI*))((::PBYTE)hIl2Cpp + AAAILECFMPD_NENPPMHLCNJ_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void JMKABNMFHLJ(::DLEMBIHAHKC* EHHHIGJJOLK)
	{
		return ((::System::Void(*)(::PVOID, ::DLEMBIHAHKC*))((::PBYTE)hIl2Cpp + AAAILECFMPD_JMKABNMFHLJ_OFFSET))(this, EHHHIGJJOLK);
	}

	::System::String* BGODONFHNAM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AAAILECFMPD_BGODONFHNAM_OFFSET))(this);
	}

	::System::Void ANLBPGPHJNG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAAILECFMPD_ANLBPGPHJNG_OFFSET))(this);
	}

	::System::Void PFPGHHALNJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAAILECFMPD_PFPGHHALNJE_OFFSET))(this);
	}

	::System::Boolean FDGLJPJJIPP(::MoleMole::ESystemSettingType JHCNJMPAMGC, ::System::Boolean& HKHKMBJKEBI)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::ESystemSettingType, ::System::Boolean&))((::PBYTE)hIl2Cpp + AAAILECFMPD_FDGLJPJJIPP_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void BFAILCNLACA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAAILECFMPD_BFAILCNLACA_OFFSET))(this);
	}

	::System::Void OEIMEALDGHD(::DLEMBIHAHKC* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DLEMBIHAHKC*))((::PBYTE)hIl2Cpp + AAAILECFMPD_OEIMEALDGHD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void MEONLFEFHOF(::MoleMole::ELocalPlayType HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ELocalPlayType))((::PBYTE)hIl2Cpp + AAAILECFMPD_MEONLFEFHOF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void CHDLAGFKHJD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAAILECFMPD_CHDLAGFKHJD_OFFSET))(this);
	}

	::System::Void BBAANFJMAHB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAAILECFMPD_BBAANFJMAHB_OFFSET))(this);
	}

	::System::Void GEBNOABGIAI(::DLEMBIHAHKC* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DLEMBIHAHKC*))((::PBYTE)hIl2Cpp + AAAILECFMPD_GEBNOABGIAI_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::UIBaseController* LGNIFEHDDNK(::MoleMole::UIBaseController* JHCNJMPAMGC, ::UnityEngine::Transform* HKHKMBJKEBI)
	{
		return ((::MoleMole::UIBaseController*(*)(::PVOID, ::MoleMole::UIBaseController*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + AAAILECFMPD_LGNIFEHDDNK_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::MoleMole::ELocalPlayType LDBLDJCHKOH()
	{
		return ((::MoleMole::ELocalPlayType(*)(::PVOID))((::PBYTE)hIl2Cpp + AAAILECFMPD_LDBLDJCHKOH_OFFSET))(this);
	}

	::System::Void IFFAJMGNPCD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAAILECFMPD_IFFAJMGNPCD_OFFSET))(this);
	}

	::System::Boolean AMOINDGICLJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AAAILECFMPD_AMOINDGICLJ_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* ACGLLMKKDAM()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AAAILECFMPD_ACGLLMKKDAM_OFFSET))(this);
	}

	::System::String* NDAKIMLFMEC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AAAILECFMPD_NDAKIMLFMEC_OFFSET))(this);
	}
};
