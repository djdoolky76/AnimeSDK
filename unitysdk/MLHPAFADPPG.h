#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FIBCCOIBLAE.h"

class AGCKMICAFGH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define MLHPAFADPPG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D536200)
#define MLHPAFADPPG_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1D536530)
#define MLHPAFADPPG_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1D536950)
#define MLHPAFADPPG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D536490)
#define MLHPAFADPPG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D536410)
#define MLHPAFADPPG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D536720)
#define MLHPAFADPPG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D5361C0)
#define MLHPAFADPPG__CTOR_OFFSET UNITYSDK_OFFSET(0x1D5364E0)

inline static constexpr unsigned int MLHPAFADPPG_TypeDefinitionIndex = 14276;

class MLHPAFADPPG
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::Il2CppArray<::AGCKMICAFGH*>* LHGKCHCNPEH; // 0x30
	::FIBCCOIBLAE KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLHPAFADPPG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLHPAFADPPG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MLHPAFADPPG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLHPAFADPPG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLHPAFADPPG_HLAKNAIHFME_OFFSET))(this);
	}

	::AGCKMICAFGH* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::AGCKMICAFGH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MLHPAFADPPG_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::AGCKMICAFGH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::AGCKMICAFGH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MLHPAFADPPG_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::AGCKMICAFGH*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::AGCKMICAFGH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLHPAFADPPG_HEOCKCBIPIM_OFFSET))(this);
	}
};
