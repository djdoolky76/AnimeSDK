#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDJCFMPMCB.h"

class KKEBMIFKBFL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define ADMNOJLFPJF_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1457F6D0)
#define ADMNOJLFPJF_GDLGHLNFEIB_OFFSET UNITYSDK_OFFSET(0x1457EDF0)
#define ADMNOJLFPJF_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1457F890)
#define ADMNOJLFPJF_HFHFABPPEGK_OFFSET UNITYSDK_OFFSET(0x1457F120)
#define ADMNOJLFPJF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1457F030)
#define ADMNOJLFPJF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1457EFA0)
#define ADMNOJLFPJF_KHPNIBGJHMH_OFFSET UNITYSDK_OFFSET(0x1457F270)
#define ADMNOJLFPJF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1457EDB0)
#define ADMNOJLFPJF__CTOR_OFFSET UNITYSDK_OFFSET(0x1457F080)

inline static constexpr unsigned int ADMNOJLFPJF_TypeDefinitionIndex = 15100;

class ADMNOJLFPJF
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::NCDJCFMPMCB KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::KKEBMIFKBFL*>* LHGKCHCNPEH; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>* LFHODNKHFHE; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADMNOJLFPJF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADMNOJLFPJF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void GDLGHLNFEIB(::NCDJCFMPMCB FGLPMHIMGAE)
	{
		return ((::System::Void(*)(::PVOID, ::NCDJCFMPMCB))((::PBYTE)hIl2Cpp + ADMNOJLFPJF_GDLGHLNFEIB_OFFSET))(this, FGLPMHIMGAE);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADMNOJLFPJF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADMNOJLFPJF_HLAKNAIHFME_OFFSET))(this);
	}

	::KKEBMIFKBFL* HFHFABPPEGK(::System::Int32 PMEPFBCOPAD, ::System::Int32 KNLDDGELLCL)
	{
		return ((::KKEBMIFKBFL*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + ADMNOJLFPJF_HFHFABPPEGK_OFFSET))(this, PMEPFBCOPAD, KNLDDGELLCL);
	}

	::KKEBMIFKBFL* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::KKEBMIFKBFL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ADMNOJLFPJF_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Void KHPNIBGJHMH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADMNOJLFPJF_KHPNIBGJHMH_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::KKEBMIFKBFL*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::KKEBMIFKBFL*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADMNOJLFPJF_HEOCKCBIPIM_OFFSET))(this);
	}
};
