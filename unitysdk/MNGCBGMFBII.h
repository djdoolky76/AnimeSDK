#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEDGMEGNFCG.h"

class EABOLJCOABN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }

#define MNGCBGMFBII_BIOHJNDDFFA_OFFSET UNITYSDK_OFFSET(0x14F82010)
#define MNGCBGMFBII_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x14F82030)
#define MNGCBGMFBII_FAJONHJHNOM_OFFSET UNITYSDK_OFFSET(0x14F821C0)
#define MNGCBGMFBII_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x14F81E10)
#define MNGCBGMFBII_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x14F820D0)
#define MNGCBGMFBII_IOBBJPPFDMN_OFFSET UNITYSDK_OFFSET(0x14F821A0)
#define MNGCBGMFBII_JNNJDFPPDPP_OFFSET UNITYSDK_OFFSET(0x14F821B0)
#define MNGCBGMFBII_MAIJMEKJHHI_OFFSET UNITYSDK_OFFSET(0x14F82020)
#define MNGCBGMFBII_OBHIAOIHDIF_OFFSET UNITYSDK_OFFSET(0x14F820C0)
#define MNGCBGMFBII_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x14F81EE0)
#define MNGCBGMFBII__CCTOR_OFFSET UNITYSDK_OFFSET(0x14F81E60)
#define MNGCBGMFBII__CTOR_OFFSET UNITYSDK_OFFSET(0x14F81F50)

inline static constexpr unsigned int MNGCBGMFBII_TypeDefinitionIndex = 72272;

class MNGCBGMFBII : public ::EEDGMEGNFCG
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x206; // 0x0
	::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::System::Int32>* _CECPLHOIHKE_k__BackingField; // 0x50
	::EABOLJCOABN* _DLFNLIKHFAP_k__BackingField; // 0x58
	::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::System::Int32>* _GPHDENEEKJA_k__BackingField; // 0x60

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MNGCBGMFBII__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNGCBGMFBII__CTOR_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNGCBGMFBII_GETCLASSID_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNGCBGMFBII_ONCLEAN_OFFSET))(this);
	}

	::System::Void BIOHJNDDFFA(::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::System::Int32>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + MNGCBGMFBII_BIOHJNDDFFA_OFFSET))(this, HNKPIJBBEMN);
	}

	::EABOLJCOABN* MAIJMEKJHHI()
	{
		return ((::EABOLJCOABN*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNGCBGMFBII_MAIJMEKJHHI_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNGCBGMFBII_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Void OBHIAOIHDIF(::EABOLJCOABN* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::EABOLJCOABN*))((::PBYTE)hIl2Cpp + MNGCBGMFBII_OBHIAOIHDIF_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::MNGCBGMFBII* GNKOMIEMKDG()
	{
		return ((::MNGCBGMFBII*(*)())((::PBYTE)hIl2Cpp + MNGCBGMFBII_GNKOMIEMKDG_OFFSET))();
	}

	::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::System::Int32>* IOBBJPPFDMN()
	{
		return ((::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNGCBGMFBII_IOBBJPPFDMN_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::System::Int32>* JNNJDFPPDPP()
	{
		return ((::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNGCBGMFBII_JNNJDFPPDPP_OFFSET))(this);
	}

	::System::Void FAJONHJHNOM(::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::System::Int32>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + MNGCBGMFBII_FAJONHJHNOM_OFFSET))(this, HNKPIJBBEMN);
	}
};
