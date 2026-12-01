#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FCJHFOGNAJG.h"
#include "unitysdk/NFGKKPDJMBA.h"

class IPKBFOEGCCA_CIKCMCGMNBJ;
class MAGLBNHAGKJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IPKBFOEGCCA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x158BB080)
#define IPKBFOEGCCA_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x158BBAD0)
#define IPKBFOEGCCA_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x158BB290)
#define IPKBFOEGCCA_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x158BB900)
#define IPKBFOEGCCA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x158BBA30)
#define IPKBFOEGCCA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x158BB9A0)
#define IPKBFOEGCCA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x158BBD70)
#define IPKBFOEGCCA_NMFNHADGDKC_OFFSET UNITYSDK_OFFSET(0x158BBC90)
#define IPKBFOEGCCA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x158BB040)
#define IPKBFOEGCCA__CTOR_OFFSET UNITYSDK_OFFSET(0x158BBA80)

inline static constexpr unsigned int IPKBFOEGCCA_TypeDefinitionIndex = 18037;

class IPKBFOEGCCA
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::FCJHFOGNAJG KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*>* HEAIGPKBKDN; // 0x40
	::IPKBFOEGCCA_CIKCMCGMNBJ* JPMMACCKCCP; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x50
	::Il2CppArray<::MAGLBNHAGKJ*>* LHGKCHCNPEH; // 0x58
	::System::Int32 DCHDHOLBCAC; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPKBFOEGCCA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPKBFOEGCCA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IPKBFOEGCCA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + IPKBFOEGCCA_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPKBFOEGCCA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPKBFOEGCCA_HLAKNAIHFME_OFFSET))(this);
	}

	::MAGLBNHAGKJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MAGLBNHAGKJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IPKBFOEGCCA_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::MAGLBNHAGKJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::MAGLBNHAGKJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPKBFOEGCCA_HEOCKCBIPIM_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* NMFNHADGDKC(::System::Int32 CPEACADDCMN)
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IPKBFOEGCCA_NMFNHADGDKC_OFFSET))(this, CPEACADDCMN);
	}

	::MAGLBNHAGKJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MAGLBNHAGKJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IPKBFOEGCCA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
