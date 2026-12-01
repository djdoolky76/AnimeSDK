#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HDDCILKMIFB.h"
#include "unitysdk/NFGKKPDJMBA.h"
#include "unitysdk/System/ValueTuple_2.h"

class ENFCHMFLPFJ;
class OLPKBDKIAEO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NOCJCGIMIMF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D258C70)
#define NOCJCGIMIMF_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1D259C50)
#define NOCJCGIMIMF_GLDDAKDCIIF_OFFSET UNITYSDK_OFFSET(0x1D259A80)
#define NOCJCGIMIMF_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x1D258F40)
#define NOCJCGIMIMF_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1D2594B0)
#define NOCJCGIMIMF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D259550)
#define NOCJCGIMIMF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D258E50)
#define NOCJCGIMIMF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D259650)
#define NOCJCGIMIMF_MPLFBGBJAKJ_OFFSET UNITYSDK_OFFSET(0x1D259B90)
#define NOCJCGIMIMF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D258C30)
#define NOCJCGIMIMF__CTOR_OFFSET UNITYSDK_OFFSET(0x1D2595A0)

inline static constexpr unsigned int NOCJCGIMIMF_TypeDefinitionIndex = 11002;

class NOCJCGIMIMF
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::OLPKBDKIAEO*>* CJBKDKHDGOA; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>* LHHFGGHNIKL; // 0x28
	::HDDCILKMIFB KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* LIBIBMJKNIP; // 0x48
	::Il2CppArray<::ENFCHMFLPFJ*>* LHGKCHCNPEH; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOCJCGIMIMF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NOCJCGIMIMF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NOCJCGIMIMF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOCJCGIMIMF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + NOCJCGIMIMF_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOCJCGIMIMF_HLAKNAIHFME_OFFSET))(this);
	}

	::ENFCHMFLPFJ* KEPAGLBPLBM(::System::Int32 CHFGNCBBFPF, ::System::Int32 OLGGAEHOCDD)
	{
		return ((::ENFCHMFLPFJ*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NOCJCGIMIMF_KEPAGLBPLBM_OFFSET))(this, CHFGNCBBFPF, OLGGAEHOCDD);
	}

	::System::Collections::Generic::List_1<::ENFCHMFLPFJ*>* GLDDAKDCIIF(::System::Int32 OKHALENOGJK)
	{
		return ((::System::Collections::Generic::List_1<::ENFCHMFLPFJ*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NOCJCGIMIMF_GLDDAKDCIIF_OFFSET))(this, OKHALENOGJK);
	}

	::System::Byte MPLFBGBJAKJ(::System::Int32 OKHALENOGJK)
	{
		return ((::System::Byte(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NOCJCGIMIMF_MPLFBGBJAKJ_OFFSET))(this, OKHALENOGJK);
	}

	::System::Collections::Generic::IReadOnlyList_1<::ENFCHMFLPFJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::ENFCHMFLPFJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NOCJCGIMIMF_HEOCKCBIPIM_OFFSET))(this);
	}

	::ENFCHMFLPFJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::ENFCHMFLPFJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NOCJCGIMIMF_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
