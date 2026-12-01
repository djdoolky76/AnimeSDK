#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KGJPBFOAIIA.h"

class EEONKHCODBK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define EJMFLHCGIHC_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x156B37E0)
#define EJMFLHCGIHC_GDLGHLNFEIB_OFFSET UNITYSDK_OFFSET(0x156B3360)
#define EJMFLHCGIHC_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x156B3720)
#define EJMFLHCGIHC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x156B3600)
#define EJMFLHCGIHC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x156B3550)
#define EJMFLHCGIHC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x156B39F0)
#define EJMFLHCGIHC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x156B3320)
#define EJMFLHCGIHC__CTOR_OFFSET UNITYSDK_OFFSET(0x156B3680)

inline static constexpr unsigned int EJMFLHCGIHC_TypeDefinitionIndex = 73201;

class EJMFLHCGIHC
{
public:
	::KGJPBFOAIIA KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::EEONKHCODBK*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJMFLHCGIHC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJMFLHCGIHC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void GDLGHLNFEIB(::KGJPBFOAIIA FGLPMHIMGAE)
	{
		return ((::System::Void(*)(::PVOID, ::KGJPBFOAIIA))((::PBYTE)hIl2Cpp + EJMFLHCGIHC_GDLGHLNFEIB_OFFSET))(this, FGLPMHIMGAE);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJMFLHCGIHC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJMFLHCGIHC_HLAKNAIHFME_OFFSET))(this);
	}

	::Il2CppArray<::EEONKHCODBK*>* HEOCKCBIPIM()
	{
		return ((::Il2CppArray<::EEONKHCODBK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJMFLHCGIHC_HEOCKCBIPIM_OFFSET))(this);
	}

	::EEONKHCODBK* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EEONKHCODBK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EJMFLHCGIHC_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::EEONKHCODBK* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::EEONKHCODBK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EJMFLHCGIHC_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
