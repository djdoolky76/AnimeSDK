#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/LanguageType.h"

class BDBACFOLJMC;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Globalization { class CultureInfo; }

#define MHAEKMBABHD_ADDMCLOHDMM_OFFSET UNITYSDK_OFFSET(0x14DDD0E0)
#define MHAEKMBABHD_BNENNFPPHPP_OFFSET UNITYSDK_OFFSET(0x14DDD1B0)
#define MHAEKMBABHD_CAGBBLLDBKI_OFFSET UNITYSDK_OFFSET(0x14DDC960)
#define MHAEKMBABHD_CPEPFKIJEJO_OFFSET UNITYSDK_OFFSET(0x14DDC970)
#define MHAEKMBABHD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14DDC530)
#define MHAEKMBABHD_DNMKFAMDFGD_OFFSET UNITYSDK_OFFSET(0x14DDC6C0)
#define MHAEKMBABHD_DOAIDHKEFKC_OFFSET UNITYSDK_OFFSET(0x14DDC8C0)
#define MHAEKMBABHD_DOEEJAIGMKI_OFFSET UNITYSDK_OFFSET(0x14DDCB60)
#define MHAEKMBABHD_IOLHPECINEK_OFFSET UNITYSDK_OFFSET(0x14DDCA00)
#define MHAEKMBABHD_KBAAMKBAEOH_OFFSET UNITYSDK_OFFSET(0x14DDD1D0)
#define MHAEKMBABHD_KHAALOODCHH_OFFSET UNITYSDK_OFFSET(0x14DDD1C0)
#define MHAEKMBABHD_ONCREATE_OFFSET UNITYSDK_OFFSET(0x14DDC610)
#define MHAEKMBABHD__CTOR_OFFSET UNITYSDK_OFFSET(0x14DDC840)

inline static constexpr unsigned int MHAEKMBABHD_TypeDefinitionIndex = 87611;

class MHAEKMBABHD
{
public:
	::System::Collections::Generic::List_1<::BDBACFOLJMC*>* NPENBJCLKKH; // 0x10
	::System::Globalization::CultureInfo* FMLALBOICBB; // 0x18
	::System::Boolean _GDCJBIODLLF_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHAEKMBABHD__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHAEKMBABHD_DISPOSE_OFFSET))(this);
	}

	::System::Void OnCreate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHAEKMBABHD_ONCREATE_OFFSET))(this);
	}

	::System::Void DOAIDHKEFKC(::BDBACFOLJMC* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BDBACFOLJMC*))((::PBYTE)hIl2Cpp + MHAEKMBABHD_DOAIDHKEFKC_OFFSET))(this, HCKFGMGHFLF);
	}

	::System::Boolean CAGBBLLDBKI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MHAEKMBABHD_CAGBBLLDBKI_OFFSET))(this);
	}

	::System::Void CPEPFKIJEJO(::BDBACFOLJMC* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BDBACFOLJMC*))((::PBYTE)hIl2Cpp + MHAEKMBABHD_CPEPFKIJEJO_OFFSET))(this, HCKFGMGHFLF);
	}

	::System::Void IOLHPECINEK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHAEKMBABHD_IOLHPECINEK_OFFSET))(this);
	}

	::System::Boolean ADDMCLOHDMM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MHAEKMBABHD_ADDMCLOHDMM_OFFSET))(this);
	}

	::System::Globalization::CultureInfo* BNENNFPPHPP()
	{
		return ((::System::Globalization::CultureInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHAEKMBABHD_BNENNFPPHPP_OFFSET))(this);
	}

	::System::Void KHAALOODCHH(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MHAEKMBABHD_KHAALOODCHH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KBAAMKBAEOH(::MoleMole::LanguageType CMBHBJAPFNE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::LanguageType))((::PBYTE)hIl2Cpp + MHAEKMBABHD_KBAAMKBAEOH_OFFSET))(this, CMBHBJAPFNE);
	}

	::System::Void DNMKFAMDFGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHAEKMBABHD_DNMKFAMDFGD_OFFSET))(this);
	}

	::System::Void DOEEJAIGMKI(::MoleMole::LanguageType CMBHBJAPFNE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::LanguageType))((::PBYTE)hIl2Cpp + MHAEKMBABHD_DOEEJAIGMKI_OFFSET))(this, CMBHBJAPFNE);
	}
};
