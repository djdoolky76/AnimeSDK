#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MHDECKEIJCK.h"
#include "unitysdk/NFGKKPDJMBA.h"

class EPMHCBHLLHI;
namespace Foundation { template <typename T1, typename T2, typename T3> class DoubleKeyDictionary_3; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define OHJMPDKCPPA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1EB419C0)
#define OHJMPDKCPPA_BDNFLDGJLOH_OFFSET UNITYSDK_OFFSET(0x1EB41BE0)
#define OHJMPDKCPPA_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1EB421C0)
#define OHJMPDKCPPA_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x1EB41BD0)
#define OHJMPDKCPPA_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1EB42120)
#define OHJMPDKCPPA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1EB42060)
#define OHJMPDKCPPA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1EB41FE0)
#define OHJMPDKCPPA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1EB42380)
#define OHJMPDKCPPA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1EB41980)
#define OHJMPDKCPPA__CTOR_OFFSET UNITYSDK_OFFSET(0x1EB420B0)

inline static constexpr unsigned int OHJMPDKCPPA_TypeDefinitionIndex = 14510;

class OHJMPDKCPPA
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::Il2CppArray<::EPMHCBHLLHI*>* LHGKCHCNPEH; // 0x30
	::MHDECKEIJCK KCEHKENCMFF; // 0x38
	::Foundation::DoubleKeyDictionary_3<::System::Int32, ::System::Int32, ::EPMHCBHLLHI*>* BIAMIAHNCLH; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHJMPDKCPPA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHJMPDKCPPA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OHJMPDKCPPA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + OHJMPDKCPPA_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHJMPDKCPPA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHJMPDKCPPA_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void BDNFLDGJLOH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHJMPDKCPPA_BDNFLDGJLOH_OFFSET))(this);
	}

	::EPMHCBHLLHI* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::EPMHCBHLLHI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OHJMPDKCPPA_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::EPMHCBHLLHI* KEPAGLBPLBM(::System::Int32 DBCHKANCLNO, ::System::Int32 MBLKGIKIIOD)
	{
		return ((::EPMHCBHLLHI*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + OHJMPDKCPPA_KEPAGLBPLBM_OFFSET))(this, DBCHKANCLNO, MBLKGIKIIOD);
	}

	::System::Collections::Generic::IReadOnlyList_1<::EPMHCBHLLHI*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::EPMHCBHLLHI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHJMPDKCPPA_HEOCKCBIPIM_OFFSET))(this);
	}
};
