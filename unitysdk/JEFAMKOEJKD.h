#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BNBIMNHHEJJ.h"

class HPABMHIGJKF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define JEFAMKOEJKD_BPAGFGKFFHE_OFFSET UNITYSDK_OFFSET(0x1781FAC0)
#define JEFAMKOEJKD_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1781F8F0)
#define JEFAMKOEJKD_GDLGHLNFEIB_OFFSET UNITYSDK_OFFSET(0x1781F5D0)
#define JEFAMKOEJKD_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1781FD40)
#define JEFAMKOEJKD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1781F800)
#define JEFAMKOEJKD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1781F780)
#define JEFAMKOEJKD_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1781FB10)
#define JEFAMKOEJKD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1781F590)
#define JEFAMKOEJKD__CTOR_OFFSET UNITYSDK_OFFSET(0x1781F850)

inline static constexpr unsigned int JEFAMKOEJKD_TypeDefinitionIndex = 14914;

class JEFAMKOEJKD
{
public:
	::Il2CppArray<::HPABMHIGJKF*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::BNBIMNHHEJJ KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEFAMKOEJKD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JEFAMKOEJKD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void GDLGHLNFEIB(::BNBIMNHHEJJ FGLPMHIMGAE)
	{
		return ((::System::Void(*)(::PVOID, ::BNBIMNHHEJJ))((::PBYTE)hIl2Cpp + JEFAMKOEJKD_GDLGHLNFEIB_OFFSET))(this, FGLPMHIMGAE);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEFAMKOEJKD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEFAMKOEJKD_HLAKNAIHFME_OFFSET))(this);
	}

	::HPABMHIGJKF* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::HPABMHIGJKF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JEFAMKOEJKD_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Void BPAGFGKFFHE(::System::Int32 NPEBDKCKMOI, ::System::String* NEMKIJAJPDC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + JEFAMKOEJKD_BPAGFGKFFHE_OFFSET))(this, NPEBDKCKMOI, NEMKIJAJPDC);
	}

	::HPABMHIGJKF* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HPABMHIGJKF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JEFAMKOEJKD_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::HPABMHIGJKF*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::HPABMHIGJKF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JEFAMKOEJKD_HEOCKCBIPIM_OFFSET))(this);
	}
};
