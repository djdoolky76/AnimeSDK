#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AAAILECFMPD.h"
#include "unitysdk/MoleMole/Level/RatingType.h"
#include "unitysdk/MoleMole/ELocalPlayType.h"
#include "unitysdk/MoleMole/ESystemSettingType.h"
#include "unitysdk/CGHMOJCPNMD.h"

class EEONKHCODBK;
namespace MoleMole { class UIBaseController; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define PFDDELDHCNG_AMOINDGICLJ_OFFSET UNITYSDK_OFFSET(0x18029EA0)
#define PFDDELDHCNG_BBAANFJMAHB_OFFSET UNITYSDK_OFFSET(0x18029E90)
#define PFDDELDHCNG_BMDFOJCCGNN_OFFSET UNITYSDK_OFFSET(0x18029A30)
#define PFDDELDHCNG_DJELANEFKCK_OFFSET UNITYSDK_OFFSET(0x18029DE0)
#define PFDDELDHCNG_EIFPNINOEIP_OFFSET UNITYSDK_OFFSET(0x18029F50)
#define PFDDELDHCNG_FDGLJPJJIPP_OFFSET UNITYSDK_OFFSET(0x1802A010)
#define PFDDELDHCNG_HGPCGMJOBJB_OFFSET UNITYSDK_OFFSET(0x18029B90)
#define PFDDELDHCNG_IFNBCKCEMPE_OFFSET UNITYSDK_OFFSET(0x18029B10)
#define PFDDELDHCNG_ILHKPCIJJCA_OFFSET UNITYSDK_OFFSET(0x18029780)
#define PFDDELDHCNG_KGDOCIKJFBO_OFFSET UNITYSDK_OFFSET(0x18029AF0)
#define PFDDELDHCNG_KIPEPOKAMNH_OFFSET UNITYSDK_OFFSET(0x18029890)
#define PFDDELDHCNG_KNNAFJMGPEJ_OFFSET UNITYSDK_OFFSET(0x18029770)
#define PFDDELDHCNG_LDFGHBFIHOE_OFFSET UNITYSDK_OFFSET(0x180297E0)
#define PFDDELDHCNG_LGNIFEHDDNK_OFFSET UNITYSDK_OFFSET(0x18029EB0)
#define PFDDELDHCNG_LHJLIPBFLFM_OFFSET UNITYSDK_OFFSET(0x180298F0)
#define PFDDELDHCNG_LOKDEKBACCF_OFFSET UNITYSDK_OFFSET(0x18029B20)
#define PFDDELDHCNG_LPFPJHMKOMP_OFFSET UNITYSDK_OFFSET(0x1802A000)
#define PFDDELDHCNG_MKPHKIBDNLN_OFFSET UNITYSDK_OFFSET(0x18029B00)
#define PFDDELDHCNG_MOMGPGAOPJF_OFFSET UNITYSDK_OFFSET(0x18029D70)
#define PFDDELDHCNG_NGFIIJLCJNK_OFFSET UNITYSDK_OFFSET(0x18029970)
#define PFDDELDHCNG_NGJHECIPNKA_OFFSET UNITYSDK_OFFSET(0x18029EC0)
#define PFDDELDHCNG_PCNIPAONEFG_OFFSET UNITYSDK_OFFSET(0x18029F60)
#define PFDDELDHCNG_POCMDIKOPDM_OFFSET UNITYSDK_OFFSET(0x180297F0)
#define PFDDELDHCNG__CTOR_OFFSET UNITYSDK_OFFSET(0x18029E30)

inline static constexpr unsigned int PFDDELDHCNG_TypeDefinitionIndex = 71389;

class PFDDELDHCNG : public ::AAAILECFMPD
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFDDELDHCNG__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::CGHMOJCPNMD>* KNNAFJMGPEJ()
	{
		return ((::System::Collections::Generic::List_1<::CGHMOJCPNMD>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFDDELDHCNG_KNNAFJMGPEJ_OFFSET))(this);
	}

	::System::Single ILHKPCIJJCA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PFDDELDHCNG_ILHKPCIJJCA_OFFSET))(this);
	}

	::System::Int32 LDFGHBFIHOE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PFDDELDHCNG_LDFGHBFIHOE_OFFSET))(this);
	}

	::System::Void POCMDIKOPDM(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PFDDELDHCNG_POCMDIKOPDM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KIPEPOKAMNH(::EEONKHCODBK* AFPEGJNOBDA)
	{
		return ((::System::Void(*)(::PVOID, ::EEONKHCODBK*))((::PBYTE)hIl2Cpp + PFDDELDHCNG_KIPEPOKAMNH_OFFSET))(this, AFPEGJNOBDA);
	}

	::System::Boolean LHJLIPBFLFM(::MoleMole::ESystemSettingType OPELFPGAEOE, ::System::Boolean& FEJGHKDKIIL)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::ESystemSettingType, ::System::Boolean&))((::PBYTE)hIl2Cpp + PFDDELDHCNG_LHJLIPBFLFM_OFFSET))(this, OPELFPGAEOE, FEJGHKDKIIL);
	}

	::System::Boolean NGFIIJLCJNK(::UnityEngine::Transform* IHLDAGIKMKN, ::MoleMole::UIBaseController* JLHCCPGACLD, ::MoleMole::UIBaseController*& DCFGPKLKLCF)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Transform*, ::MoleMole::UIBaseController*, ::MoleMole::UIBaseController*&))((::PBYTE)hIl2Cpp + PFDDELDHCNG_NGFIIJLCJNK_OFFSET))(this, IHLDAGIKMKN, JLHCCPGACLD, DCFGPKLKLCF);
	}

	::MoleMole::UIBaseController* BMDFOJCCGNN(::MoleMole::UIBaseController* JLHCCPGACLD, ::UnityEngine::Transform* IHLDAGIKMKN)
	{
		return ((::MoleMole::UIBaseController*(*)(::PVOID, ::MoleMole::UIBaseController*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + PFDDELDHCNG_BMDFOJCCGNN_OFFSET))(this, JLHCCPGACLD, IHLDAGIKMKN);
	}

	::System::Boolean KGDOCIKJFBO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PFDDELDHCNG_KGDOCIKJFBO_OFFSET))(this);
	}

	::System::Boolean MKPHKIBDNLN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PFDDELDHCNG_MKPHKIBDNLN_OFFSET))(this);
	}

	::MoleMole::ELocalPlayType IFNBCKCEMPE()
	{
		return ((::MoleMole::ELocalPlayType(*)(::PVOID))((::PBYTE)hIl2Cpp + PFDDELDHCNG_IFNBCKCEMPE_OFFSET))(this);
	}

	::System::Void LOKDEKBACCF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFDDELDHCNG_LOKDEKBACCF_OFFSET))(this);
	}

	::System::Void HGPCGMJOBJB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFDDELDHCNG_HGPCGMJOBJB_OFFSET))(this);
	}

	::System::Boolean MOMGPGAOPJF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PFDDELDHCNG_MOMGPGAOPJF_OFFSET))(this);
	}

	::System::Boolean DJELANEFKCK(::MoleMole::Level::RatingType& EALJJDJEJBO)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Level::RatingType&))((::PBYTE)hIl2Cpp + PFDDELDHCNG_DJELANEFKCK_OFFSET))(this, EALJJDJEJBO);
	}

	::System::Void BBAANFJMAHB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFDDELDHCNG_BBAANFJMAHB_OFFSET))(this);
	}

	::System::Boolean AMOINDGICLJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PFDDELDHCNG_AMOINDGICLJ_OFFSET))(this);
	}

	::MoleMole::UIBaseController* LGNIFEHDDNK(::MoleMole::UIBaseController* JHCNJMPAMGC, ::UnityEngine::Transform* HKHKMBJKEBI)
	{
		return ((::MoleMole::UIBaseController*(*)(::PVOID, ::MoleMole::UIBaseController*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + PFDDELDHCNG_LGNIFEHDDNK_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void NGJHECIPNKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFDDELDHCNG_NGJHECIPNKA_OFFSET))(this);
	}

	::System::Boolean EIFPNINOEIP(::UnityEngine::Transform* JHCNJMPAMGC, ::MoleMole::UIBaseController* HKHKMBJKEBI, ::MoleMole::UIBaseController*& JCDFFNBNOJL)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Transform*, ::MoleMole::UIBaseController*, ::MoleMole::UIBaseController*&))((::PBYTE)hIl2Cpp + PFDDELDHCNG_EIFPNINOEIP_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Boolean PCNIPAONEFG(::MoleMole::Level::RatingType& JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Level::RatingType&))((::PBYTE)hIl2Cpp + PFDDELDHCNG_PCNIPAONEFG_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void LPFPJHMKOMP(::EEONKHCODBK* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::EEONKHCODBK*))((::PBYTE)hIl2Cpp + PFDDELDHCNG_LPFPJHMKOMP_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean FDGLJPJJIPP(::MoleMole::ESystemSettingType JHCNJMPAMGC, ::System::Boolean& HKHKMBJKEBI)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::ESystemSettingType, ::System::Boolean&))((::PBYTE)hIl2Cpp + PFDDELDHCNG_FDGLJPJJIPP_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
