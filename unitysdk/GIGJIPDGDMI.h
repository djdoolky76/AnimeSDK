#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DBNEKKJFDIE.h"
#include "unitysdk/NFGKKPDJMBA.h"

class BHOCNAANAMG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GIGJIPDGDMI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16C1EE00)
#define GIGJIPDGDMI_DJEHPNEHENB_OFFSET UNITYSDK_OFFSET(0x16C1FB70)
#define GIGJIPDGDMI_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x16C1F010)
#define GIGJIPDGDMI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16C1F6D0)
#define GIGJIPDGDMI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16C1F640)
#define GIGJIPDGDMI_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16C1F8E0)
#define GIGJIPDGDMI_KLKHKMDFFFK_OFFSET UNITYSDK_OFFSET(0x16C1F140)
#define GIGJIPDGDMI_LFLNFCDIGFE_OFFSET UNITYSDK_OFFSET(0x16C1F770)
#define GIGJIPDGDMI_LGLBAGDGEGE_OFFSET UNITYSDK_OFFSET(0x16C1F990)
#define GIGJIPDGDMI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16C1EDC0)
#define GIGJIPDGDMI__CTOR_OFFSET UNITYSDK_OFFSET(0x16C1F720)

inline static constexpr unsigned int GIGJIPDGDMI_TypeDefinitionIndex = 11332;

class GIGJIPDGDMI
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::BHOCNAANAMG*>*>* JLMPIDOLFCB; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::Il2CppArray<::BHOCNAANAMG*>* LHGKCHCNPEH; // 0x38
	::DBNEKKJFDIE KCEHKENCMFF; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*>* IFFDMHEEHFA; // 0x58
	::System::Int32 DCHDHOLBCAC; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIGJIPDGDMI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GIGJIPDGDMI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GIGJIPDGDMI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + GIGJIPDGDMI_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIGJIPDGDMI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIGJIPDGDMI_HLAKNAIHFME_OFFSET))(this);
	}

	::BHOCNAANAMG* LFLNFCDIGFE(::System::Int32 BIOCAHKFBAA)
	{
		return ((::BHOCNAANAMG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GIGJIPDGDMI_LFLNFCDIGFE_OFFSET))(this, BIOCAHKFBAA);
	}

	::BHOCNAANAMG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::BHOCNAANAMG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GIGJIPDGDMI_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Int32 LGLBAGDGEGE(::System::Int32 PCFDCCAFEGO, ::System::Int32 MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + GIGJIPDGDMI_LGLBAGDGEGE_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}

	::System::Void KLKHKMDFFFK(::System::Int32 EGJGIPBIHBP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GIGJIPDGDMI_KLKHKMDFFFK_OFFSET))(this, EGJGIPBIHBP);
	}

	::System::Collections::Generic::List_1<::BHOCNAANAMG*>* DJEHPNEHENB(::System::Int32 CGCNECKLAHH)
	{
		return ((::System::Collections::Generic::List_1<::BHOCNAANAMG*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GIGJIPDGDMI_DJEHPNEHENB_OFFSET))(this, CGCNECKLAHH);
	}
};
