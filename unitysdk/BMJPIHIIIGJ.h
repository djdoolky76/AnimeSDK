#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AAAILECFMPD.h"
#include "unitysdk/MoleMole/ELocalPlayType.h"
#include "unitysdk/MoleMole/ESystemSettingType.h"
#include "unitysdk/CGHMOJCPNMD.h"

namespace MoleMole { class UIBaseController; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define BMJPIHIIIGJ_BBAANFJMAHB_OFFSET UNITYSDK_OFFSET(0x17FE90F0)
#define BMJPIHIIIGJ_BGODONFHNAM_OFFSET UNITYSDK_OFFSET(0x17FE8820)
#define BMJPIHIIIGJ_BMDFOJCCGNN_OFFSET UNITYSDK_OFFSET(0x17FE86E0)
#define BMJPIHIIIGJ_CKMEBAEGGEI_OFFSET UNITYSDK_OFFSET(0x17FE90E0)
#define BMJPIHIIIGJ_EIFPNINOEIP_OFFSET UNITYSDK_OFFSET(0x17FE9110)
#define BMJPIHIIIGJ_FDGLJPJJIPP_OFFSET UNITYSDK_OFFSET(0x17FE9100)
#define BMJPIHIIIGJ_GHFFACKDENC_OFFSET UNITYSDK_OFFSET(0x17FE87C0)
#define BMJPIHIIIGJ_GIGLLEEJJAB_OFFSET UNITYSDK_OFFSET(0x17FE8900)
#define BMJPIHIIIGJ_GKNAODBOJNC_OFFSET UNITYSDK_OFFSET(0x17FE9050)
#define BMJPIHIIIGJ_HGPCGMJOBJB_OFFSET UNITYSDK_OFFSET(0x17FE8D50)
#define BMJPIHIIIGJ_IFNBCKCEMPE_OFFSET UNITYSDK_OFFSET(0x17FE88F0)
#define BMJPIHIIIGJ_ILHKPCIJJCA_OFFSET UNITYSDK_OFFSET(0x17FE8540)
#define BMJPIHIIIGJ_KGDOCIKJFBO_OFFSET UNITYSDK_OFFSET(0x17FE87A0)
#define BMJPIHIIIGJ_KNNAFJMGPEJ_OFFSET UNITYSDK_OFFSET(0x17FE8530)
#define BMJPIHIIIGJ_LGNIFEHDDNK_OFFSET UNITYSDK_OFFSET(0x17FE9040)
#define BMJPIHIIIGJ_LHJLIPBFLFM_OFFSET UNITYSDK_OFFSET(0x17FE85A0)
#define BMJPIHIIIGJ_LNKJLGDFBFN_OFFSET UNITYSDK_OFFSET(0x17FE8520)
#define BMJPIHIIIGJ_MIDHDLGMHJJ_OFFSET UNITYSDK_OFFSET(0x17FE8D10)
#define BMJPIHIIIGJ_MKPHKIBDNLN_OFFSET UNITYSDK_OFFSET(0x17FE87B0)
#define BMJPIHIIIGJ_NDAKIMLFMEC_OFFSET UNITYSDK_OFFSET(0x17FE9120)
#define BMJPIHIIIGJ_NGFIIJLCJNK_OFFSET UNITYSDK_OFFSET(0x17FE8620)
#define BMJPIHIIIGJ_NKCEDNJMHGA_OFFSET UNITYSDK_OFFSET(0x17FE8AB0)
#define BMJPIHIIIGJ_ONOEFELMHAJ_OFFSET UNITYSDK_OFFSET(0x17FE9030)
#define BMJPIHIIIGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17FE8FD0)

inline static constexpr unsigned int BMJPIHIIIGJ_TypeDefinitionIndex = 85573;

class BMJPIHIIIGJ : public ::AAAILECFMPD
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMJPIHIIIGJ__CTOR_OFFSET))(this);
	}

	::System::Boolean LNKJLGDFBFN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BMJPIHIIIGJ_LNKJLGDFBFN_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::CGHMOJCPNMD>* KNNAFJMGPEJ()
	{
		return ((::System::Collections::Generic::List_1<::CGHMOJCPNMD>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMJPIHIIIGJ_KNNAFJMGPEJ_OFFSET))(this);
	}

	::System::Single ILHKPCIJJCA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BMJPIHIIIGJ_ILHKPCIJJCA_OFFSET))(this);
	}

	::System::Boolean LHJLIPBFLFM(::MoleMole::ESystemSettingType OPELFPGAEOE, ::System::Boolean& FEJGHKDKIIL)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::ESystemSettingType, ::System::Boolean&))((::PBYTE)hIl2Cpp + BMJPIHIIIGJ_LHJLIPBFLFM_OFFSET))(this, OPELFPGAEOE, FEJGHKDKIIL);
	}

	::System::Boolean NGFIIJLCJNK(::UnityEngine::Transform* IHLDAGIKMKN, ::MoleMole::UIBaseController* JLHCCPGACLD, ::MoleMole::UIBaseController*& DCFGPKLKLCF)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Transform*, ::MoleMole::UIBaseController*, ::MoleMole::UIBaseController*&))((::PBYTE)hIl2Cpp + BMJPIHIIIGJ_NGFIIJLCJNK_OFFSET))(this, IHLDAGIKMKN, JLHCCPGACLD, DCFGPKLKLCF);
	}

	::MoleMole::UIBaseController* BMDFOJCCGNN(::MoleMole::UIBaseController* JLHCCPGACLD, ::UnityEngine::Transform* IHLDAGIKMKN)
	{
		return ((::MoleMole::UIBaseController*(*)(::PVOID, ::MoleMole::UIBaseController*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + BMJPIHIIIGJ_BMDFOJCCGNN_OFFSET))(this, JLHCCPGACLD, IHLDAGIKMKN);
	}

	::System::Boolean KGDOCIKJFBO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BMJPIHIIIGJ_KGDOCIKJFBO_OFFSET))(this);
	}

	::System::Boolean MKPHKIBDNLN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BMJPIHIIIGJ_MKPHKIBDNLN_OFFSET))(this);
	}

	::System::Int32 GHFFACKDENC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BMJPIHIIIGJ_GHFFACKDENC_OFFSET))(this);
	}

	::System::String* BGODONFHNAM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMJPIHIIIGJ_BGODONFHNAM_OFFSET))(this);
	}

	::MoleMole::ELocalPlayType IFNBCKCEMPE()
	{
		return ((::MoleMole::ELocalPlayType(*)(::PVOID))((::PBYTE)hIl2Cpp + BMJPIHIIIGJ_IFNBCKCEMPE_OFFSET))(this);
	}

	::System::Boolean GIGLLEEJJAB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BMJPIHIIIGJ_GIGLLEEJJAB_OFFSET))(this);
	}

	::System::Boolean MIDHDLGMHJJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BMJPIHIIIGJ_MIDHDLGMHJJ_OFFSET))(this);
	}

	::System::Void HGPCGMJOBJB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMJPIHIIIGJ_HGPCGMJOBJB_OFFSET))(this);
	}

	::System::Boolean ONOEFELMHAJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BMJPIHIIIGJ_ONOEFELMHAJ_OFFSET))(this);
	}

	::MoleMole::UIBaseController* LGNIFEHDDNK(::MoleMole::UIBaseController* JHCNJMPAMGC, ::UnityEngine::Transform* HKHKMBJKEBI)
	{
		return ((::MoleMole::UIBaseController*(*)(::PVOID, ::MoleMole::UIBaseController*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + BMJPIHIIIGJ_LGNIFEHDDNK_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Boolean GKNAODBOJNC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BMJPIHIIIGJ_GKNAODBOJNC_OFFSET))(this);
	}

	::System::Int32 CKMEBAEGGEI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BMJPIHIIIGJ_CKMEBAEGGEI_OFFSET))(this);
	}

	::System::Void BBAANFJMAHB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMJPIHIIIGJ_BBAANFJMAHB_OFFSET))(this);
	}

	::System::Boolean FDGLJPJJIPP(::MoleMole::ESystemSettingType JHCNJMPAMGC, ::System::Boolean& HKHKMBJKEBI)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::ESystemSettingType, ::System::Boolean&))((::PBYTE)hIl2Cpp + BMJPIHIIIGJ_FDGLJPJJIPP_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void NKCEDNJMHGA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMJPIHIIIGJ_NKCEDNJMHGA_OFFSET))(this);
	}

	::System::Boolean EIFPNINOEIP(::UnityEngine::Transform* JHCNJMPAMGC, ::MoleMole::UIBaseController* HKHKMBJKEBI, ::MoleMole::UIBaseController*& JCDFFNBNOJL)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Transform*, ::MoleMole::UIBaseController*, ::MoleMole::UIBaseController*&))((::PBYTE)hIl2Cpp + BMJPIHIIIGJ_EIFPNINOEIP_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::String* NDAKIMLFMEC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMJPIHIIIGJ_NDAKIMLFMEC_OFFSET))(this);
	}
};
