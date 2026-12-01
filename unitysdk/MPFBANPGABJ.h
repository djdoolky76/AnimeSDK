#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/INAGPJKNKKH.h"

class CJMFHLIFMCA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MPFBANPGABJ_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x15D7D3F0)
#define MPFBANPGABJ_GDLGHLNFEIB_OFFSET UNITYSDK_OFFSET(0x15D7CC70)
#define MPFBANPGABJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x15D7CF10)
#define MPFBANPGABJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x15D7CE60)
#define MPFBANPGABJ_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x15D7D080)
#define MPFBANPGABJ_MDPOOMMDIHJ_OFFSET UNITYSDK_OFFSET(0x15D7D2E0)
#define MPFBANPGABJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x15D7CC30)
#define MPFBANPGABJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15D7CF90)

inline static constexpr unsigned int MPFBANPGABJ_TypeDefinitionIndex = 55951;

class MPFBANPGABJ
{
public:
	::INAGPJKNKKH KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int64>* LIBIBMJKNIP; // 0x38
	::Il2CppArray<::CJMFHLIFMCA*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Collections::Generic::List_1<::CJMFHLIFMCA*>* PLELHDFPJHN; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPFBANPGABJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPFBANPGABJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void GDLGHLNFEIB(::INAGPJKNKKH FGLPMHIMGAE)
	{
		return ((::System::Void(*)(::PVOID, ::INAGPJKNKKH))((::PBYTE)hIl2Cpp + MPFBANPGABJ_GDLGHLNFEIB_OFFSET))(this, FGLPMHIMGAE);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPFBANPGABJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPFBANPGABJ_HLAKNAIHFME_OFFSET))(this);
	}

	::CJMFHLIFMCA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CJMFHLIFMCA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MPFBANPGABJ_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::List_1<::CJMFHLIFMCA*>* MDPOOMMDIHJ()
	{
		return ((::System::Collections::Generic::List_1<::CJMFHLIFMCA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPFBANPGABJ_MDPOOMMDIHJ_OFFSET))(this);
	}

	::CJMFHLIFMCA* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::CJMFHLIFMCA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MPFBANPGABJ_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
