#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KDNOABDILLG.h"

class KPMOHBHIDKF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define GMNIHDLPBDH_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16356470)
#define GMNIHDLPBDH_GDLGHLNFEIB_OFFSET UNITYSDK_OFFSET(0x163560B0)
#define GMNIHDLPBDH_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x163563D0)
#define GMNIHDLPBDH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x163562E0)
#define GMNIHDLPBDH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16356260)
#define GMNIHDLPBDH_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16356660)
#define GMNIHDLPBDH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16356070)
#define GMNIHDLPBDH__CTOR_OFFSET UNITYSDK_OFFSET(0x16356330)

inline static constexpr unsigned int GMNIHDLPBDH_TypeDefinitionIndex = 12611;

class GMNIHDLPBDH
{
public:
	::KDNOABDILLG KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::KPMOHBHIDKF*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMNIHDLPBDH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMNIHDLPBDH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void GDLGHLNFEIB(::KDNOABDILLG FGLPMHIMGAE)
	{
		return ((::System::Void(*)(::PVOID, ::KDNOABDILLG))((::PBYTE)hIl2Cpp + GMNIHDLPBDH_GDLGHLNFEIB_OFFSET))(this, FGLPMHIMGAE);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMNIHDLPBDH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMNIHDLPBDH_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::KPMOHBHIDKF*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::KPMOHBHIDKF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMNIHDLPBDH_HEOCKCBIPIM_OFFSET))(this);
	}

	::KPMOHBHIDKF* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::KPMOHBHIDKF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GMNIHDLPBDH_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::KPMOHBHIDKF* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KPMOHBHIDKF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GMNIHDLPBDH_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
