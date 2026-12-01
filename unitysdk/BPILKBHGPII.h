#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HBPKBIDFCAE.h"
#include "unitysdk/NFGKKPDJMBA.h"

class CBKKKEDDLCB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define BPILKBHGPII_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1458D8C0)
#define BPILKBHGPII_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1458E020)
#define BPILKBHGPII_GDFDIIGNMHF_OFFSET UNITYSDK_OFFSET(0x1458E400)
#define BPILKBHGPII_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x1458DB50)
#define BPILKBHGPII_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1458DEE0)
#define BPILKBHGPII_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1458DF80)
#define BPILKBHGPII_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1458DAD0)
#define BPILKBHGPII_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1458E1E0)
#define BPILKBHGPII_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1458D880)
#define BPILKBHGPII__CTOR_OFFSET UNITYSDK_OFFSET(0x1458DFD0)

inline static constexpr unsigned int BPILKBHGPII_TypeDefinitionIndex = 9931;

class BPILKBHGPII
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::CBKKKEDDLCB*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::HBPKBIDFCAE KCEHKENCMFF; // 0x38
	::System::Int32 HNFJPGLBJHF; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x54

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPILKBHGPII__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPILKBHGPII_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BPILKBHGPII_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPILKBHGPII_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + BPILKBHGPII_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPILKBHGPII_HLAKNAIHFME_OFFSET))(this);
	}

	::CBKKKEDDLCB* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::CBKKKEDDLCB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BPILKBHGPII_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::CBKKKEDDLCB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CBKKKEDDLCB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BPILKBHGPII_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::CBKKKEDDLCB*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::CBKKKEDDLCB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPILKBHGPII_HEOCKCBIPIM_OFFSET))(this);
	}

	::System::Int32 GDFDIIGNMHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BPILKBHGPII_GDFDIIGNMHF_OFFSET))(this);
	}
};
