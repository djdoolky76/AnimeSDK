#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AFOAGJLCDFJ.h"

class DEMLCMDLDDG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define BHAEIEHFLMA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1932D490)
#define BHAEIEHFLMA_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1932D770)
#define BHAEIEHFLMA_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1932DB50)
#define BHAEIEHFLMA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1932D720)
#define BHAEIEHFLMA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1932D6A0)
#define BHAEIEHFLMA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1932D930)
#define BHAEIEHFLMA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1932D450)
#define BHAEIEHFLMA__CTOR_OFFSET UNITYSDK_OFFSET(0x1932D400)

inline static constexpr unsigned int BHAEIEHFLMA_TypeDefinitionIndex = 9470;

class BHAEIEHFLMA
{
public:
	::AFOAGJLCDFJ KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::DEMLCMDLDDG*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHAEIEHFLMA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHAEIEHFLMA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BHAEIEHFLMA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHAEIEHFLMA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHAEIEHFLMA_HLAKNAIHFME_OFFSET))(this);
	}

	::DEMLCMDLDDG* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::DEMLCMDLDDG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BHAEIEHFLMA_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::DEMLCMDLDDG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DEMLCMDLDDG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BHAEIEHFLMA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::DEMLCMDLDDG*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::DEMLCMDLDDG*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHAEIEHFLMA_HEOCKCBIPIM_OFFSET))(this);
	}
};
