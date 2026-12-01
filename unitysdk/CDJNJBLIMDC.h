#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DDJDHGAICKD.h"
#include "unitysdk/NFGKKPDJMBA.h"

class EFIFLOMJJGC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CDJNJBLIMDC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1CF86A90)
#define CDJNJBLIMDC_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1CF87270)
#define CDJNJBLIMDC_GJGFNEDLJDN_OFFSET UNITYSDK_OFFSET(0x1CF871B0)
#define CDJNJBLIMDC_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x1CF86CA0)
#define CDJNJBLIMDC_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1CF871D0)
#define CDJNJBLIMDC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1CF87160)
#define CDJNJBLIMDC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1CF870B0)
#define CDJNJBLIMDC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1CF87460)
#define CDJNJBLIMDC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1CF86A50)
#define CDJNJBLIMDC_PMJMLEBONAI_OFFSET UNITYSDK_OFFSET(0x1CF86CB0)
#define CDJNJBLIMDC__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF869E0)

inline static constexpr unsigned int CDJNJBLIMDC_TypeDefinitionIndex = 15520;

class CDJNJBLIMDC
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::DDJDHGAICKD KCEHKENCMFF; // 0x28
	::Il2CppArray<::EFIFLOMJJGC*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::List_1<::System::Int32>* COOMGONJIEI; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDJNJBLIMDC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDJNJBLIMDC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CDJNJBLIMDC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + CDJNJBLIMDC_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDJNJBLIMDC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDJNJBLIMDC_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* GJGFNEDLJDN()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDJNJBLIMDC_GJGFNEDLJDN_OFFSET))(this);
	}

	::System::Void PMJMLEBONAI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDJNJBLIMDC_PMJMLEBONAI_OFFSET))(this);
	}

	::EFIFLOMJJGC* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::EFIFLOMJJGC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CDJNJBLIMDC_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::EFIFLOMJJGC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EFIFLOMJJGC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CDJNJBLIMDC_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::EFIFLOMJJGC*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::EFIFLOMJJGC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDJNJBLIMDC_HEOCKCBIPIM_OFFSET))(this);
	}
};
